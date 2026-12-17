#include <stdio.h>
int main() {
    int N, original, digit, count = 0, sum = 0, power;
    scanf("%d", &N);
    original = N;
    while (N > 0) {//we should count the digits
        count++;
        N = N / 10;
    }
    N = original;
    while (N > 0) {//sum of amstrong
        digit = N % 10;
        power = 1;
        for (int i = 1; i <= count; i++) {
            power = power * digit;
        }
        sum = sum + power;
        N = N / 10;
    }
    if (sum == original)
        printf("YES");
    else
        printf("NO");

    return 0;
}