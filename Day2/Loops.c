//While Loop
#include <stdio.h>
int main(){
    int n=1;
    while (n<=10){
        printf("%d\n",n);
        n=n+1;
    }
}
//increment/decremant operators(unary operator)(++/--)
//1.pre/post increment(++a:first change then use/a++:first use then change)
//2.pre/post decrement
int main(){
    int a=10;
    int c=++a;
    print("%d",c);
    return 0;
}

int main(){
    int a = 10;
    printf("%d\n",a);//10
    printf("%d\n",++a);//11
    printf("%d\n",a);//11
    printf("%d\n",a++);//11(12)
    printf("%d\n",a);//12
    printf("%d\n",--a);//11
    printf("%d\n",a);//11
    printf("%d\n",a--);//11(10)
    printf("%d\n",a);//10
    printf("%d\n",a++ + ++a + ++a + a++); //the updated value will be taken for next operations
}
//For loop
int main(){
    for (int n=1;n<=10;n++){
        printf("%d",n);
    }
}

int main(){
    for (int n=2;n<=20;n+=2){
        printf("%d\n",n);
    }
}

//jumping statements
int main(){
    //(break-exit the loop ,continue-skip that iteration)
    for (int i=1;i<=10;i++){
        if(i==5){
            continue;
        }
        if (i==8){
            break;
        }
        printf("%d\n",i);
    }
}

int main(){
    int num;

    printf("Enter any number:");
    scanf("%d",&num);

    for (int i=1;i<=num;i++){
        for (int j=1;j<=i;j++){
            printf("*");
        }
        printf("\n");
    }

    return 0;
}

int main(){
    for (int i=4;i>=1;i--){
        for (int j=1;j<=i;j++){
            printf("*");
        }
        printf("\n");
    }
}
