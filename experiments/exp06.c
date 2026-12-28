#include <stdio.h>

int main() {
    int Basic_Salary, Net_Salary;
    int DA, HRA, PF, Tax, Gross_Salary;

    printf("Basic Salary is \n");
    scanf("%d", &Basic_Salary);

    DA = (80 * Basic_Salary) / 100;
    HRA = (20 * Basic_Salary) / 100;
    PF = (10 * Basic_Salary) / 100;
    Tax = (12 * Basic_Salary) / 100;

    Gross_Salary = Basic_Salary + DA + HRA;
    Net_Salary = Gross_Salary - PF - Tax;

    printf("Gross Salary is %d\n", Gross_Salary);
    printf("Net Salary is %d", Net_Salary);
    return 0;
}
