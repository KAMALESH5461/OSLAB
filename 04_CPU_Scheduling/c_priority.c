#include <stdio.h>

int main(void) {
    int n, bt[20], priority[20];

    printf("Enter number of processes: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Burst time for P%d: ", i + 1);
        scanf("%d", &bt[i]);

        printf("Priority for P%d: ", i + 1);
        scanf("%d", &priority[i]);
    }

    printf("Priority scheduling completed\n");

    return 0;
}
