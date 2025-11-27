#include <stdio.h>
#include <stdlib.h>


struct Node {
    int coeff;
    int power;
    struct Node* next;
};


struct Node* createNode(int coeff, int power) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->coeff = coeff;
    newNode->power = power;
    newNode->next = NULL;
    return newNode;
}


void insertNode(struct Node** poly, int coeff, int power) {
    struct Node* newNode = createNode(coeff, power);
    if (*poly == NULL) {
        *poly = newNode;
    } else {
        struct Node* temp = *poly;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
}


void displayPolynomial(struct Node* poly) {
    struct Node* temp = poly;
    while (temp != NULL) {
        printf("%dx^%d", temp->coeff, temp->power);
        temp = temp->next;
        if (temp != NULL)
            printf(" + ");
    }
    printf("\n");
}


struct Node* addPolynomials(struct Node* poly1, struct Node* poly2) {
    struct Node* sum = NULL;
    while (poly1 != NULL && poly2 != NULL) {
        if (poly1->power > poly2->power) {
            insertNode(&sum, poly1->coeff, poly1->power);
            poly1 = poly1->next;
        } else if (poly1->power < poly2->power) {
            insertNode(&sum, poly2->coeff, poly2->power);
            poly2 = poly2->next;
        } else {
            insertNode(&sum, poly1->coeff + poly2->coeff, poly1->power);
            poly1 = poly1->next;
            poly2 = poly2->next;
        }
    }

    
    while (poly1 != NULL) {
        insertNode(&sum, poly1->coeff, poly1->power);
        poly1 = poly1->next;
    }

    while (poly2 != NULL) {
        insertNode(&sum, poly2->coeff, poly2->power);
        poly2 = poly2->next;
    }

    return sum;
}

int main() {
    struct Node* poly1 = NULL;
    struct Node* poly2 = NULL;
    int maxPower, coeff;

    
    printf("Polynomial-1:\n");
    printf("Enter the Maximum power of x: ");
    scanf("%d", &maxPower);
    for (int i = maxPower; i >= 0; i--) {
        printf("Enter the coefficient of degree %d: ", i);
        scanf("%d", &coeff);
        insertNode(&poly1, coeff, i);
    }
    printf("Polynomial-2:\n");
    printf("Enter the Maximum power of x: ");
    scanf("%d", &maxPower);
    for (int i = maxPower; i >= 0; i--) {
        printf("Enter the coefficient of degree %d: ", i);
        scanf("%d", &coeff);
        insertNode(&poly2, coeff, i);
    }
    struct Node* sum = addPolynomials(poly1, poly2);
    printf("Sum: ");
    displayPolynomial(sum);
    return 0;
}