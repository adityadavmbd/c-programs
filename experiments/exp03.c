#include <stdio.h>

int main() {
    int a;
    int b;
    int c;

    printf("Value of a and b are \n");
    scanf("%d %d", &a, &b);

    c = b;
    b = a;
    a = c;

    printf("Value of a and b are %d %d\n", a, b);
    return 0;
}
