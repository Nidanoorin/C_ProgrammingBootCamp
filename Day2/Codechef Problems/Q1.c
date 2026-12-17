#include <stdio.h>

int main(){
    int t,num,LD,FD;
    scanf("%d",&t);

    while (t--){
        scanf("%d",&num);

        LD=num%10;

        while (num){
            FD=num%10;
            num=num/10;
        }

        int sum=FD+LD;
        printf("%d\n",sum);
    }

    return 0;
}
