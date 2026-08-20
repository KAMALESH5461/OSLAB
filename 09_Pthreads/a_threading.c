#include <stdio.h>
#include <pthread.h>

void *worker(void *arg) {
    int id = *(int *)arg;
    printf("Thread %d is executing\n", id);
    return NULL;
}

int main(void) {
    pthread_t threads[2];
    int ids[2] = {1, 2};

    pthread_create(&threads[0], NULL, worker, &ids[0]);
    pthread_create(&threads[1], NULL, worker, &ids[1]);

    pthread_join(threads[0], NULL);
    pthread_join(threads[1], NULL);

    printf("All threads completed\n");
    return 0;
}
