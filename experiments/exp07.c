#include <stdio.h>

int main() {
    int M1, M2, M3, M4, M5, percentage;

    printf("Marks of M1, M2, M3, M4, M5 are \n");
    scanf("%d %d %d %d %d", &M1, &M2, &M3, &M4, &M5);

    percentage = (M1 + M2 + M3 + M4 + M5) / 5;
    printf("Percentage is %d\n", percentage);

    if (percentage > 95)
        printf("Distinction");
    else if (percentage > 90)
        printf("First");
    else if (percentage > 85)
        printf("Second");
    else if (percentage > 50)
        printf("Pass");
    else
        printf("Fail");
    return 0;
}
