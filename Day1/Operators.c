#include <stdio.h>
int main(){
    //Arithematic Operator +,-,*,/,%
    int a =18;
    int b =23;
    printf("Sum of %d and %d is %d ",a,b,a+b);
    printf("\nDifference of %d and %d is %d",a,b,b-a);
    printf("\nProduct of %d and %d is %d",a,b,a*b);
    printf("\nDivision of %d and  %d is %d",a,b,a/b);
    printf("\nMod of %d and %d is %d",a,b,a%b);

    //Assignment operator(=,+=,-=,*=,/=,%=)
    int c = 20; 
    printf("\n%d",c);
    c+=20;//c=c+10 can be written
    printf("\n%d",c);

    //Comparision operators(>,<,>=,<=,==,!=)
    int m=10;
    int n=20;
    int res = m>n;//0(False)
    printf("\n%d",res);
    printf("\n%d",m>n);
    printf("\n%d",m<n);//1(True)
    printf("\n%d",m>=n);
    printf("\n%d",m<=n);
    printf("\n%d",m==n);
    printf("\n%d",m!=n);
    //logical operators (&&,||,!)
    int n1=20;
    int n2=40;
    int n3=30;
    int res1=n1>n2 && n2<n3;//20>40 && 40<30
    printf("\n%d",res1);
    int ress=n1>n2 || n2<n3;
    printf("\n%d",ress);
    res1=!n1;//0
    printf("\n%d",res1);
    res1=!0;//1
    printf("\n%d",res1);
    //Bitwise operators (&,|,^,>>=rightshift,<<=leftshift)^=XOR(0,1 or 1,0)
    int num1=5;//0101
    int num2=3;//0011
    res1=num1&num2;
    printf("\n%d",res1);
    res1=num1|num2;
    printf("\n%d",res1);
    res1=num1^num2;
    printf("\n%d",res1);
    res1=num1<<1;
    printf("\n%d",res1);
    res1=num1>>1;
    printf("\n%d",res1);

}