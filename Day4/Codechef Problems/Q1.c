#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    while(T--) {
        int N, K;
        scanf("%d %d", &N, &K);

        int arr[100000];
        int count = 0;

        for(int i = 0; i < N; i++) {
            scanf("%d", &arr[i]);

            if(arr[i] > K) {
                count++;
            }
        }

        printf("%d\n", count);
    }

    return 0;
}