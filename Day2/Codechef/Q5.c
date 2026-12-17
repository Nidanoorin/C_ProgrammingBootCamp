#include <stdio.h>

int main() {
    int t;
    long long N,K;//the number of students might be large

    scanf("%d",&t);

    while(t--) {
        scanf("%lld %lld",&N,&K);//lld is format operator for long long datatype

        if(K==0) {
            printf("0 %lld\n",N);
        }
        else {
            printf("%lld %lld\n",N/K,N%K);//N/K gives no.of chocolates for each student and N%K gives no.of chocolates left
        }
    }

    return 0;
}