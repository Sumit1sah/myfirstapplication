#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

struct Complex addComplex(struct Complex c1, struct Complex c2) {
    struct Complex result;
    result.real = c1.real + c2.real;
    result.imag = c1.imag + c2.imag;
    return result;
}

void multiplyComplex(struct Complex *c1, struct Complex *c2, struct Complex *result) {
    (*result).real = (*c1).real * (*c2).real - (*c1).imag * (*c2).imag;
    (*result).imag = (*c1).real * (*c2).imag + (*c1).imag * (*c2).real;
}

int main() {
    struct Complex num1, num2, result;
    int choice;

    printf("Enter complex number 1 (real and imaginary parts): ");
    scanf("%f %f", &num1.real, &num1.imag);
    printf("Enter complex number 2 (real and imaginary parts): ");
    scanf("%f %f", &num2.real, &num2.imag);

    printf("MENU\n");
    printf("1. Addition\n");
    printf("2. Multiplication\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            result = addComplex(num1, num2);
            printf("Sum = %.2f + %.2fi\n", result.real, result.imag);
            break;
        case 2:
            multiplyComplex(&num1, &num2, &result);
            printf("Product = %.2f + %.2fi\n", result.real, result.imag);
            break;
        default:
            printf("Invalid choice\n");
    }

return 0;
}