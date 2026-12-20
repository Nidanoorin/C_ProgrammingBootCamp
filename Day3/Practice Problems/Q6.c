#include <stdio.h>
int sumOfDigits(int n) {
    if (n == 0) {
        return 0;
    }
    return (n % 10) + sumOfDigits(n / 10);
}

int main() {
    int N;
    scanf("%d", &N);
    printf("Sum of digits = %d", sumOfDigits(N));

    return 0;
}