
#include <stdio.h>
#include <math.h>

int main() {
    float A, B, C;

    printf("Enter the value of A: ");
    scanf("%f", &A);

    printf("Enter the value of B: ");
    scanf("%f", &B);

    C = sqrt(pow(A, 2) + pow(B, 2));

    printf("Result = %.2f", C);

    return 0;
}
