#include <stdio.h>
#include <pthread.h>
#include <unistd.h>
#include <limits.h>

#define ARRAY_SIZE 5

int arr[ARRAY_SIZE] = {5, 10, 15, 20, 25};
double average_result;
int max_result;
double ratio_result;
pthread_mutex_t lock;

void *compute_average(void *pipe_write_fd) {
    double sum = 0;
    for (int i = 0; i < ARRAY_SIZE; i++) {
        sum += arr[i];
    }
    pthread_mutex_lock(&lock);
    average_result = sum / ARRAY_SIZE;
    pthread_mutex_unlock(&lock);
    write(*(int *)pipe_write_fd, &average_result, sizeof(double));
    return NULL;
}

void *compute_maximum(void *pipe_write_fd) {
    int max_value = arr[0];
    for (int i = 1; i < ARRAY_SIZE; i++) {
        if (arr[i] > max_value) {
            max_value = arr[i];
        }
    }
    pthread_mutex_lock(&lock);
    max_result = max_value;
    pthread_mutex_unlock(&lock);
    write(*(int *)pipe_write_fd, &max_result, sizeof(int));
    return NULL;
}

void *compute_ratio(void *pipe_read_fd) {
    double local_average;
    int local_max;

    read(*(int *)pipe_read_fd, &local_average, sizeof(double));
    read(*(int *)pipe_read_fd, &local_max, sizeof(int));

    pthread_mutex_lock(&lock);
    if (local_average != 0) {
        ratio_result = local_max / local_average;
    } else {
        ratio_result = 0; // Handle divide-by-zero
    }
    pthread_mutex_unlock(&lock);
    return NULL;
}

int main() {
    pthread_t thread1, thread2, thread3;
    int pipe_fds[2];

    if (pipe(pipe_fds) == -1) {
        perror("Error creating pipe");
        return 1;
    }

    pthread_mutex_init(&lock, NULL);

    pthread_create(&thread1, NULL, compute_average, &pipe_fds[1]);
    pthread_create(&thread2, NULL, compute_maximum, &pipe_fds[1]);

    pthread_join(thread1, NULL);
    pthread_join(thread2, NULL);

    pthread_create(&thread3, NULL, compute_ratio, &pipe_fds[0]);
    pthread_join(thread3, NULL);

    printf("Average: %.2lf\n", average_result);
    printf("Maximum: %d\n", max_result);
    printf("Max/Average Ratio: %.2lf\n", ratio_result);

    pthread_mutex_destroy(&lock);
    close(pipe_fds[0]);
    close(pipe_fds[1]);

    return 0;
}