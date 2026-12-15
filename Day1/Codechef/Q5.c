#include <stdio.h>

int main() {
    int t;
    int A, B, C;
    scanf("%d", &t);
    while (t--) {
        scanf("%d %d %d", &A, &B, &C);

        if (A + B + C == 180) {
            printf("YES\n");
        }
        else {
            printf("NO\n");
        }
    }

    return 0;
}
