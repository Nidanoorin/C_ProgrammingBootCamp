#include <stdio.h>
int isEven(int num) {
    if (num % 2 == 0) {
        return 1;
    }
    else {
        return 0;
    }
}

int main() {
    int num;
    scanf("%d", &num);
    int result = isEven(num);
    if (result == 1) {
       printf("%d is Even", num);
    }
    else {
       printf("%d is Odd", num);
    }

    return 0;
}