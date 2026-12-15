#include <stdio.h>
int main(){
    char name[20];
    int age;
    float marks;
    printf("Enter User Name-->");
    scanf("%s", &name);
    printf("Enter User age-->");
    scanf("%d", &age);
    printf("Enter Marks scored-->");
    scanf("%f",&marks);
    printf("Welcome %s . Age %d . scored %f marks",name,age,marks);
}