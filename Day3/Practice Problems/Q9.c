#include <stdio.h>
int findMax(int x, int y) {
    if (x > y) {
        return x;
    }
    else {
        return y;
    }
}

int main() {
    int x, y;
    scanf("%d %d", &x, &y);
    printf("Maximum = %d", findMax(x, y));

    return 0;
}