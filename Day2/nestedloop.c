//Increase Right angle 
#include <stdio.h>
int main() {
    int num;
    scanf("%d", &num);

    for(int i=1; i<=num; i++) {
        for(int j=1; j<=i; j++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}

//Decrease
#include <stdio.h>
int main() {
    int num;
    scanf("%d", &num);

    for(int i=num; i>=1; i--) {
        for(int j=1; j<=i; j++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}

//same number
#include <stdio.h>
int main() {
    int num;
    scanf("%d", &num);

    for(int i=1; i<=num; i++) {
        for(int j=1; j<=num; j++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}

//spaces
#include <stdio.h>
int main() {
    int num;
    scanf("%d", &num);

    for(int i=1; i<=num; i++) {
        for(int j=1; j<=i; j++) {
            printf("* ");//focus
        }
        printf("\n");
    }
    return 0;
}

//Number-Increase
#include <stdio.h>
int main() {
    int num;
    scanf("%d", &num);

    for(int i=1; i<=num; i++) {
        for(int j=1; j<=i; j++) {
            printf("%d", j);
        }
        printf("\n");
    }
    return 0;
}

//Reverse
#include <stdio.h>
int main() {
    int num;
    scanf("%d", &num);

    for(int i=1; i<=num; i++) {
        for(int j=num; j>=num-i+1; j--) {
            printf("%d", j);
        }
        printf("\n");
    }
    return 0;
}

//Pyramid
#include <stdio.h>
int main() {
    int num;
    scanf("%d", &num);

    for(int i=1; i<=num; i++) {
        for(int j=1; j<=num-i; j++) {
            printf(" ");
        }
        for(int j=1; j<=2*i-1; j++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}