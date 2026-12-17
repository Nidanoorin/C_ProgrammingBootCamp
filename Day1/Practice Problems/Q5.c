#include <stdio.h>
int main() {
    int Year;
    scanf("%d", &Year);
    if (Year % 400 == 0 || (Year % 4 == 0 && Year % 100 != 0)) {
        printf("YES");
    }
    else {
        printf("NO");
    }

    return 0;
}