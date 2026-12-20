#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while(t--) {
        int x, count = 0;

        scanf("%d", &x);

        if(x % 5 != 0) {
            printf("-1\n");
        }
        else {
            count = x / 10;

            if(x % 10 != 0) {
                count++;
            }

            printf("%d\n", count);
        }
    }

    return 0;
}