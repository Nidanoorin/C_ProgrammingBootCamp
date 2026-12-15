#include <stdio.h>
int main(){
    printf("Hello\n");
    printf("World\n");
    //FormatSpecifiers
    int a=20;
    float b=23.46;
    double c=24.345678986;
    char ch='N';
    char name[]="Nida";

    printf("%d\n",a);
    printf("%f\n",b);
    printf("%.2f\n",b);
    printf("%lf\n",c);
    printf("%c\n",ch);
    printf("%s\n",name);
    printf("My name is %s\n",name);
    printf("%d \n %f \n %lf \n %c \n %s \n", a,b,c,ch,name);
}