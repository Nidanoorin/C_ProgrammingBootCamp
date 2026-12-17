#include <stdio.h>
int main() {
    float C, F;
    scanf("%f", &C);
    F = (C * 9 / 5.0) + 32;//5.0 becuase we want result as float
    printf("%.2f", F);

    return 0;
}