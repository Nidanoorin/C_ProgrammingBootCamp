#include <stdio.h>

int main() {
    int t;
    int salary;
    float GrossSalary, HRA, DA;
    scanf("%d", &t);
    while (t--) {
        scanf("%d", &salary);

        if (salary < 1500) {
            HRA = 0.1 * salary;
            DA = 0.9 * salary;
        }
        else {
            HRA = 500;
            DA = 0.98 * salary;
        }

        GrossSalary = salary + HRA + DA;

        printf("%.2f\n", GrossSalary);
    }

    return 0;
}
