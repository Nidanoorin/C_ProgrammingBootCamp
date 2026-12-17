#include <stdio.h>
int main() {
    int Marks;

    scanf("%d", &Marks);

    if (Marks >= 90) {
        printf("A");
    }
    else if (Marks >= 75) {
        printf("B");
    }
    else if (Marks >= 60) {
        printf("C");
    }
    else if (Marks >= 40) {
        printf("D");
    }
    else {
        printf("F");
    }

    return 0;
}