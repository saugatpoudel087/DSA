#include <stdio.h>

int power(int n) {
    if (n == 0) {
        return 1;
    } else {
        return 2 * power(n - 1);
    }
}

int main() {
    int n;

    printf("Enter exponent: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Invalid input\n");
    } else {
        printf("Power = %d\n", power(n));
    }

    return 0;
}
