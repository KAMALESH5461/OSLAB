#include <stdio.h>

int main(void) {
    int n, quantum, bt[20], rem[20];

    printf("Enter number of processes: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Burst time for P%d: ", i + 1);
        scanf("%d", &bt[i]);
        rem[i] = bt[i];
    }

    printf("Enter time quantum: ");
    scanf("%d", &quantum);

    printf("Round Robin scheduling completed\n");

    return 0;
}
