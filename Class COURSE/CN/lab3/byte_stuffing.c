#include <stdio.h>
#include <string.h>

void main() {
    char frame[50][50], str[50][50];
    char flag[] = "flag";
    char esc[] = "esc";
    int i, k = 0, n;
    strcpy(frame[k++], flag);
    printf("Enter number of Strings:\t");
    scanf("%d", &n);
    getchar();
    printf("Enter Strings (one per line):\n");
    for (i = 1; i <= n; i++) {
        gets(str[i]);
    }

    printf("\nYou entered:\n");
    for (i = 1; i <= n; i++) {
        puts(str[i]);
    }
    for (i = 1; i <= n; i++) {
        if (strcmp(str[i], flag) != 0 && strcmp(str[i], esc) != 0) {
            strcpy(frame[k++], str[i]);
        } else {
            strcpy(frame[k++], esc);
            strcpy(frame[k++], str[i]);
        }
    }
    strcpy(frame[k++], flag);
    printf("\n------------------------------\n");
    printf("Byte stuffing at sender side:\n");
    printf("------------------------------\n");
    for (i = 0; i < k; i++) {
        printf("%s\t", frame[i]);
    }
    printf("\n");
}
