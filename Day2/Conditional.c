#include <stdio.h>

int main(){
    int marks;
    printf("Enter the marks:");
    scanf("%d",&marks);
    if (marks>=90 && marks<=100){
        printf("Grade A\n");
    }else if (marks>=70 && marks<90){
        printf("Grade B\n");
    }else if (marks>=55 && marks<70){
        printf("Grade C\n");
    }else {
        printf("Grade D");
    }
}

int main(){
    int num;
    printf("Enter a number:");
    scanf("%d",&num);
    if (num>0){
        printf("Positive Number");
    }else if (num<0){
        printf("Negative Number");
    }else{
        printf("Number is 0");
    }
}

int main(){
    int P,R,T;
    float SI;
    printf("Enter Principle, Rate and Time: ");
    /*printf("Enter Principal: ");
    scanf("%d", &P);

    printf("Enter Rate: ");
    scanf("%d", &R);

    printf("Enter Time: ");
    scanf("%d", &T);*/
    scanf("%d %d %d",&P,&R,&T);
    SI=(P*R*T)/100.0;
    printf("\nSimple Interest: %.2f", SI);
}

int main(){
    int Celsius;
    float Fahrenheit;
    printf("Enter Celsius Value:");
    scanf("%d",&Celsius);
    Fahrenheit = (Celsius *(9/5.0))+32;
    printf("\n Fahrenheit Value is %.2f",Fahrenheit);
}

//2.Switch Statement
int main(){
    int num =4;
    printf("Enter a number:");
    scanf("%d",&num);
    switch(num){
        case 1:
        printf("\nMonday");
        break;
        case 2:
        printf("\nTuesday");
        break;
        case 3:
        printf("\nWednesday");
        break;
        case 4:
        printf("\nThursday");
        break;
        case 5:
        printf("\nFriday");
        break;
        case 6:
        printf("\nSaturday");
        break;
        case 7:
        printf("\nSunday");
        break;
        default:
        printf("not a valid number");
    }
}