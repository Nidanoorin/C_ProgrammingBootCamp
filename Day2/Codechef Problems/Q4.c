#include <stdio.h>


int main(){
    int N,count=0;

    scanf("%d",&N);

    if(N==0){
        count=1;
    }
    else{
        while(N>0){
            count++;
            N=N/10;
        }
    }

    if(count==1){
        printf("1");
    }
    else if(count==2){
        printf("2");
    }
    else if(count==3){
        printf("3");
    }
    else{
        printf("More than 3 digits");
    }

    return 0;
}
/*
int main(){
    int N;
    printf("Enter a number");
    scanf("%d",&N);

    if(N<=9){
        printf("1");
    }
    else if(N<=99){
        printf("2");
    }
    else if(N<=999){
        printf("3");
    }
    else{
        printf("More than 3 digits");
    }

    return 0;
}
*/
/*

    switch(count){
        case 1:
            printf("1");
            break;

        case 2:
            printf("2");
            break;

        case 3:
            printf("3");
            break;

        default:
            printf("More than 3 digits");
    }

    return 0;
}
*/