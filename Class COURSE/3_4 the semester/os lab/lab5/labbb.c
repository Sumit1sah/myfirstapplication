#include <stdio.h>
struct Process {
    int id, at, bt, ct, tat, wt;
};
int main() {
    int n, completed = 0, time = 0;
    printf("Enter number of processes: ");
    scanf("%d", &n);

    struct Process p[n];
    printf("Enter Arrival Time and Burst Time:\n");
    for (int i = 0; i < n; i++) {
        p[i].id = i + 1;
        scanf("%d %d", &p[i].at, &p[i].bt);
        p[i].ct = 0;
    }

    while (completed < n) {
        int idx = -1;
        float max_rr = -1;

        for (int i = 0; i < n; i++) {
            if (!p[i].ct && p[i].at <= time) {
                float rr = 1 + (float)(time - p[i].at) / p[i].bt;
                if (rr > max_rr) max_rr = rr, idx = i;
            }
        }

        if (idx == -1) time++;
        else {
            p[idx].ct = time + p[idx].bt;
            p[idx].tat = p[idx].ct - p[idx].at;
            p[idx].wt = p[idx].tat - p[idx].bt;
            time = p[idx].ct;
            completed++;
        }
    }

    printf("\nID\tAT\tBT\tCT\tTAT\tWT\n");
    for (int i = 0; i < n; i++)
        printf("%d\t%d\t%d\t%d\t%d\t%d\n", p[i].id, p[i].at, p[i].bt, p[i].ct, p[i].tat, p[i].wt);

    return 0;
}