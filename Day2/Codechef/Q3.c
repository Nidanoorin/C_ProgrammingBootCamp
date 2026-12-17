#include <stdio.h>

int main(){
    int t,num,rev,digit;
    scanf("%d",&t);

    while(t--){
        scanf("%d",&num);

        rev=0;

        while(num){
            digit=num%10;//take the remainder
            rev=rev*10+digit;//use remainder here
            num=num/10;//removes the last digit
        }

        printf("%d\n",rev);
    }

    return 0;
}
