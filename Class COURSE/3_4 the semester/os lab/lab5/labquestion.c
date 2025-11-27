#include <stdio.h>

struct Process { int pid, at, bt, rt, ct, tat, wt; };

void rr(struct Process p[], int n, int q) {
    int time = 0, done = 0;
    while (done < n) {
        for (int i = 0; i < n; i++) {
            if (p[i].rt > 0 && p[i].at <= time) {
                int exe = (p[i].rt > q) ? q : p[i].rt;
                time += exe;
                p[i].rt -= exe;
                if (p[i].rt == 0) {
                    done++;
                    p[i].ct = time;
                    p[i].tat = p[i].ct - p[i].at;
                    p[i].wt = p[i].tat - p[i].bt;
                }
            }
        }
    }
}

int main() {
    int n = 3, q = 2;
    struct Process p[] = {{1,0,6}, {2,1,4}, {3,2,2}};
    rr(p, n, q);
    printf("PID CT TAT WT\n");
    for (int i = 0; i < n; i++)
        printf("%d %d %d %d\n", p[i].pid, p[i].ct, p[i].tat, p[i].wt);
    return 0;
}