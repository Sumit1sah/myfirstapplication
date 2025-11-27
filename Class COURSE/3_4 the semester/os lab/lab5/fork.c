#include <stdio.h>
#include <stdlib.h>

// Structure to represent a process
typedef struct Process {
    int id;             // Process ID
    int arrival_time;   // Arrival time of the process
    int burst_time;     // Burst time of the process
    struct Process* next; // Pointer to the next process in the linked list
} Process;

// Function to create a new process
Process* createProcess(int id, int arrival_time, int burst_time) {
    Process* newProcess = (Process*)malloc(sizeof(Process));
    newProcess->id = id;
    newProcess->arrival_time = arrival_time;
    newProcess->burst_time = burst_time;
    newProcess->next = NULL;
    return newProcess;
}

// Function to insert a process into the linked list (sorted by arrival time)
void insertProcess(Process** head, Process* newProcess) {
    if (*head == NULL || (*head)->arrival_time > newProcess->arrival_time) {
        newProcess->next = *head;
        *head = newProcess;
    } else {
        Process* current = *head;
        while (current->next != NULL && current->next->arrival_time <= newProcess->arrival_time) {
            current = current->next;
        }
        newProcess->next = current->next;
        current->next = newProcess;
    }
}

// Function to print the schedule and calculate waiting time and turnaround time
void printSchedule(Process* head) {
    Process* current = head;
    int current_time = 0;
    int total_waiting_time = 0;
    int total_turnaround_time = 0;
    int process_count = 0;

    printf("Process ID\tArrival Time\tBurst Time\tWaiting Time\tTurnaround Time\n");

    while (current != NULL) {
        // Calculate waiting time
        int waiting_time = current_time - current->arrival_time;
        if (waiting_time < 0) {
            waiting_time = 0;
            current_time = current->arrival_time;
        }

        // Calculate turnaround time
        int turnaround_time = waiting_time + current->burst_time;

        // Update totals
        total_waiting_time += waiting_time;
        total_turnaround_time += turnaround_time;
        process_count++;

        // Print process details
        printf("%d\t\t%d\t\t%d\t\t%d\t\t%d\n",
               current->id, current->arrival_time, current->burst_time, waiting_time, turnaround_time);

        // Update current time
        current_time += current->burst_time;

        // Move to the next process
        current = current->next;
    }

    // Calculate and print average waiting time and turnaround time
    float avg_waiting_time = (float)total_waiting_time / process_count;
    float avg_turnaround_time = (float)total_turnaround_time / process_count;

    printf("\nAverage Waiting Time: %.2f\n", avg_waiting_time);
    printf("Average Turnaround Time: %.2f\n", avg_turnaround_time);
}

// Main function
int main() {
    Process* head = NULL;

    // Example processes
    insertProcess(&head, createProcess(1, 0, 5));
    insertProcess(&head, createProcess(2, 1, 3));
    insertProcess(&head, createProcess(3, 2, 8));
    insertProcess(&head, createProcess(4, 3, 6));

    // Print the schedule
    printSchedule(head);

    // Free the allocated memory
    Process* current = head;
    while (current != NULL) {
        Process* temp = current;
        current = current->next;
        free(temp);
    }

    return 0;
}