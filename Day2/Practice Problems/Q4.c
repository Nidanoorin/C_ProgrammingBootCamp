#include <stdio.h>
int main() {
    int A, B;
    char operator;
    scanf("%d %d %c", &A, &B, &operator);

    switch (operator) {
        case '+':
            printf("%d", A + B);
            break;
        case '-':
            printf("%d", A - B);
            break;
        case '*':
            printf("%d", A * B);
            break;
        case '/':
            if (B == 0) {
                printf("Error");//also possible if user enter b value as 0
            }
            else {
                printf("%d", A / B);
            }
            break;

        default:
            printf("Error");
    }

    return 0;
}