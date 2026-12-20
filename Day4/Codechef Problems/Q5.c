#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while(t--) {
        int a[4];
        float speed1, speed2;

        for(int i = 0; i < 4; i++) {
            scanf("%d", &a[i]);
        }

        speed1 = (float)a[0] / a[1];
        speed2 = (float)a[2] / a[3];

        if(speed1 > speed2) {
            printf("ALICE\n");
        }
        else if(speed1 < speed2) {
            printf("BOB\n");
        }
        else {
            printf("EQUAL\n");
        }
    }

    return 0;
}