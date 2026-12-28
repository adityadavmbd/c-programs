// Swap using pointer
#include <stdio.h>
int main() {
    int x = 10, y = 20;
    int *p = &x, *q = &y;
    int temp;
    printf("Before swap: x = %d, y = %d\n", x, y);
    temp = *p;
    *p = *q;
    *q = temp;
    printf("After swap:  x = %d, y = %d\n", x, y);
    return 0;
}
