#include <stdio.h>

long long factorial(int num){
    long long fact = 1;

    for(int i = 1; i <= num; i++){
        fact = fact * i;
    }

    return fact;
}

int main(){
    int t;
    scanf("%d", &t);

    while(t--){
        int num;
        scanf("%d", &num);

        long long result = factorial(num);

        printf("%lld\n", result);
    }

    return 0;
}
