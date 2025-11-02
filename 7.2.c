#include <stdio.h>

// Structure to represent a complex number
struct Complex {
    float real;
    float imag;
};

int main() {
    struct Complex num;

    printf("Enter the real part: ");
    scanf("%f", &num.real);

    printf("Enter the imaginary part: ");
    scanf("%f", &num.imag);

    if (num.imag >= 0)
        printf("The complex number is: %.2f + %.2fi\n", num.real, num.imag);
    else
        printf("The complex number is: %.2f - %.2fi\n", num.real, -num.imag);

    return 0;
}
