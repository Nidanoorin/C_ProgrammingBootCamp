#include <stdio.h>
void swap(int a, int b) {
    int c;
    c = a;
    a = b;
    b = c;
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    swap(&a, &b);
    printf("After swap: a = %d, b = %d", a, b);

    return 0;
}