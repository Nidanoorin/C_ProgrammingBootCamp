#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while(t--) {
        int a[3];

        for(int i = 0; i < 3; i++) {
            scanf("%d", &a[i]);
        }

        if(a[0] >= a[1] && a[0] <= a[2] || a[0] <= a[1] && a[0] >= a[2]) {
            printf("%d\n", a[0]);
        }
        else if(a[1] >= a[0] && a[1] <= a[2] || a[1] <= a[0] && a[1] >= a[2]) {
            printf("%d\n", a[1]);
        }
        else {
            printf("%d\n", a[2]);
        }
    }

    return 0;
}