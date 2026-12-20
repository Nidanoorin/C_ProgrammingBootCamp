#include <stdio.h>
int gcd(int a, int b) {
    if (b == 0) {
        return a;
    }
    return gcd(b, a % b);
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    printf("GCD = %d", gcd(a, b));

    return 0;
}



/*#include <stdio.h>
int minimum(int a, int b) {
    if (a < b) {
        return a;
    }
    else {
        return b;
    }
}

int gcd(int a, int b, int i) {

    // Base case
    if (i == 1) {
        return 1;
    }

    // Check common divisor
    if (a % i == 0 && b % i == 0) {
        return i;
    }

    // Recursive call
    return gcd(a, b, i - 1);
}

int main() {
    int num1, num2;

    scanf("%d %d", &num1, &num2);

    int ans = gcd(num1, num2, minimum(num1, num2));

    printf("GCD of %d and %d is %d", num1, num2, ans);

    return 0;
}*/
