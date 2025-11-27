#include <stdio.h>
#include <string.h>

int main() {
    int i = 0, count = 0;
    char stuffedBits[100], unstuffedBits[100];
    int j = 0;
    printf("Enter Stuffed Data Bits: ");
    scanf("%s", stuffedBits);
    while (stuffedBits[i] != '\0') {
        if (stuffedBits[i] == '1') {
            count++;
        } else {
            count = 0;
        }
        unstuffedBits[j++] = stuffedBits[i++];
        if (count == 5) {
            if (stuffedBits[i] == '0') {
                i++;
            }
            count = 0;
        }
    }
    unstuffedBits[j] = '\0';
    printf("Data Bits After Bit Unstuffing: %s\n", unstuffedBits);
    return 0;
}
