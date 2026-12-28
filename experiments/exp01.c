#include <stdio.h>

int main() {
    int simple_interest;
    int principle_amount;
    int number_of_years;
    int rate_of_interest;

    printf("Value of principle amount is \n");
    scanf("%d", &principle_amount);
    printf("Value of number of years is \n");
    scanf("%d", &number_of_years);
    printf("Value of rate_of_interest is \n");
    scanf("%d", &rate_of_interest);

    simple_interest = (principle_amount * number_of_years * rate_of_interest) / 100;
    printf("Simple interest is %d", simple_interest);
    return 0;
}
