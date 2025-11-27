#include <stdio.h>

#define MAX 100

typedef struct {
    int id, arrival_time, burst_time, waiting_time, turnaround_time;
    float response_ratio;
} Process;

void sortByArrival(Process p[], int n) {
    Process temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (p[j].arrival_time > p[j + 1].arrival_time) {
                temp = p[j];
                p[j] = p[j + 1];
                p[j + 1] = temp;
            }
        }
    }
}

int main() {
    int n, completed = 0, time = 0;
    float avg_waiting_time = 0, avg_turnaround_time = 0;

    printf("Enter the number of processes: ");
    scanf("%d", &n);

    Process p[MAX];

    for (int i = 0; i < n; i++) {
        p[i].id = i + 1;
        printf("Enter arrival time and burst time for process P%d: ", p[i].id);
        scanf("%d %d", &p[i].arrival_time, &p[i].burst_time);
    }

    sortByArrival(p, n);

    int isCompleted[MAX] = {0};

    printf("\nProcess Execution Order:\n");

    while (completed < n) {
        int index = -1;
        float max_response_ratio = -1.0;

        for (int i = 0; i < n; i++) {
            if (!isCompleted[i] && p[i].arrival_time <= time) {
                int waiting_time = time - p[i].arrival_time;
                float response_ratio = (waiting_time + p[i].burst_time) / (float)p[i].burst_time;

                if (response_ratio > max_response_ratio) {
                    max_response_ratio = response_ratio;
                    index = i;
                }
            }
        }

        if (index == -1) {
            time++;
        } else {
            time += p[index].burst_time;
            p[index].waiting_time = time - p[index].arrival_time - p[index].burst_time;
            p[index].turnaround_time = p[index].waiting_time + p[index].burst_time;
            isCompleted[index] = 1;
            completed++;

            avg_waiting_time += p[index].waiting_time;
            avg_turnaround_time += p[index].turnaround_time;

            printf("P%d ", p[index].id);
        }
    }

    avg_waiting_time /= n;
    avg_turnaround_time /= n;

    printf("\n\nProcess\tArrival Time\tBurst Time\tWaiting Time\tTurnaround Time\n");
    for (int i = 0; i < n; i++) {
        printf("P%d\t%d\t\t%d\t\t%d\t\t%d\n", p[i].id, p[i].arrival_time, p[i].burst_time, p[i].waiting_time, p[i].turnaround_time);
    }

    printf("\nAverage Waiting Time: %.2f", avg_waiting_time);
    printf("\nAverage Turnaround Time: %.2f\n", avg_turnaround_time);

    return 0;
}
