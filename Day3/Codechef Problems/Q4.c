#include <stdio.h>

int gcd(int a, int b) {
    while(b != 0) {
        int remainder = a % b;
        a = b;
        b = remainder;
    }

    return a;
}

int main() {
    int T;
    scanf("%d", &T);

    while(T--) {
        int N;
        scanf("%d", &N);

        int num, result;
        scanf("%d", &result);

        for(int i = 1; i < N; i++) {
            scanf("%d", &num);
            result = gcd(result, num);
        }

        printf("%d\n", result);
    }

    return 0;
}