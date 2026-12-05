
#include <stdio.h>

int main() {
    int n = 5, sum = 0, i = 0;

    while (i < n) {
        sum = sum + i;
        i++;
    }

    printf("Sum = %d\n", sum);

    return 0;
}
