#include <stdio.h>

int factorial(int N) {
    int count = 0;

    while(N >= 5) {
        N = N / 5;
        count = count + N;
    }

    return count;
}

int main() {
    int T, N;
    scanf("%d", &T);

    while(T--) {
        scanf("%d", &N);
        printf("%d\n", factorial(N));
    }

    return 0;
}