#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>
#include <sys/wait.h>

int main(void) {
    int fd[2];
    char message[] = "Hello from child process";
    char buffer[100];

    if (pipe(fd) == -1) {
        perror("pipe");
        return 1;
    }

    pid_t pid = fork();

    if (pid == -1) {
        perror("fork");
        return 1;
    }

    if (pid == 0) {
        close(fd[0]);
        write(fd[1], message, strlen(message) + 1);
        close(fd[1]);
        exit(0);
    }

    close(fd[1]);
    wait(NULL);
    read(fd[0], buffer, sizeof(buffer));
    close(fd[0]);

    printf("Parent received: %s\n", buffer);

    return 0;
}
