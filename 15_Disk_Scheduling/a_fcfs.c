#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int requests[] = {98, 183, 37, 122, 14, 124, 65, 67};
    int head = 53;
    int movement = 0;

    for (int i = 0; i < 8; i++) {
        movement += abs(requests[i] - head);
        head = requests[i];
    }

    printf("FCFS total head movement: %d\n", movement);
    return 0;
}
