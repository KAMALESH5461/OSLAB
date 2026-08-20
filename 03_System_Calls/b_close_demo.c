#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main(void) {
    int fd = open("sample.txt", O_CREAT | O_RDONLY, 0644);

    if (fd < 0) {
        perror("open");
        return 1;
    }

    printf("File opened successfully\n");
    close(fd);
    printf("File closed successfully\n");

    return 0;
}
