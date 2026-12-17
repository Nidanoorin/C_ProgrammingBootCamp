#include <stdio.h>

int main(){
    int t,num,sum;
    scanf("%d",&t);

    while(t--){
        scanf("%d",&num);

        sum=0;//for every test sum starts from 0

        while(num){
            sum=sum+(num%10);//reaminder
            num=num/10;//removes the last digit(rightmost digit) 
        }

        printf("%d\n",sum);
    }

    return 0;
}
