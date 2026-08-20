#include <stdio.h>
#include <unistd.h>
#include <semaphore.h>
#include <sys/wait.h>
#include <sys/mman.h>

int main(void) {
    sem_t *sem = mmap(NULL, sizeof(sem_t),
                      PROT_READ | PROT_WRITE,
                      MAP_SHARED | MAP_ANONYMOUS,
                      -1, 0);

    sem_init(sem, 1, 1);

    if (fork() == 0) {
        sem_wait(sem);
        printf("Child entered critical section\n");
        sleep(1);
        printf("Child left critical section\n");
        sem_post(sem);
        return 0;
    }

    sem_wait(sem);
    printf("Parent entered critical section\n");
    sleep(1);
    printf("Parent left critical section\n");
    sem_post(sem);

    wait(NULL);
    sem_destroy(sem);

    return 0;
}
