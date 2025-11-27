#include <stdio.h>
#include <string.h>

void main() {
    char stuffedFrame[50][50], unstuffed[50][50];
    char flag[] = "flag";
    char esc[] = "esc";
    int n, i, j = 0;

    printf("Enter number of frame elements (including flag, esc, etc.): ");
    scanf("%d", &n);
    getchar();
    printf("Enter stuffed frame data (each word one by one):\n");
    for (i = 0; i < n; i++) {
        gets(stuffedFrame[i]);
    }
    for (i = 1; i < n - 1; i++) {  
        if (strcmp(stuffedFrame[i], esc) == 0) {
            i++;
            strcpy(unstuffed[j++], stuffedFrame[i]);
        } else {
            strcpy(unstuffed[j++], stuffedFrame[i]);
        }
    }
    printf("\n------------------------------\n");
    printf("Byte unstuffing at receiver side:\n");
    printf("------------------------------\n");

    for (i = 0; i < j; i++) {
        printf("%s\t", unstuffed[i]);
    }
    printf("\n");
}
