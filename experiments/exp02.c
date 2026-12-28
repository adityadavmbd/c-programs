#include <stdio.h>

int main() {
    int fahrenheit;
    int celsius;

    printf("Value of fahrenheit is \n");
    scanf("%d", &fahrenheit);

    celsius = ((fahrenheit - 32) * 5) / 9;
    printf("Value of celsius is %d", celsius);
    return 0;
}
