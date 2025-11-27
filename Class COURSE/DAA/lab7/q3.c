#include <stdio.h>
#include <stdlib.h>

#define MAX 50


struct SYMBOL {
    char alphabet;
    int freq;
    int left, right; 
};


void findTwoMin(struct SYMBOL s[], int n, int *min1, int *min2) {
    int i;
    *min1 = -1;
    *min2 = -1;

    for (i = 0; i < n; i++) {
        if (s[i].freq == 0) continue; 
        if (*min1 == -1 || s[i].freq < s[*min1].freq) {
            *min2 = *min1;
            *min1 = i;
        } else if (*min2 == -1 || s[i].freq < s[*min2].freq) {
            *min2 = i;
        }
    }
}

void inorder(struct SYMBOL s[], int index) {
    if (index == -1)
        return;

    inorder(s, s[index].left);
    if (s[index].alphabet != '#')
        printf("%c ", s[index].alphabet);
    inorder(s, s[index].right);
}

int main() {
    struct SYMBOL s[MAX];
    int n, i, total, min1, min2;
    
    printf("Enter the number of distinct alphabets: ");
    scanf("%d", &n);

    printf("Enter the alphabets: ");
    for (i = 0; i < n; i++)
        scanf(" %c", &s[i].alphabet);

    printf("Enter its frequencies: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &s[i].freq);
        s[i].left = s[i].right = -1;
    }

    total = n;
    while (1) {
        findTwoMin(s, total, &min1, &min2);

        if (min2 == -1) 
            break;

        s[total].alphabet = '#'; 
        s[total].freq = s[min1].freq + s[min2].freq;
        s[total].left = min1;
        s[total].right = min2;
        s[min1].freq = 0;
        s[min2].freq = 0;

        total++;
    }

    printf("In-order traversal of the tree (Huffman): ");
    inorder(s, total - 1);  

    return 0;
}
