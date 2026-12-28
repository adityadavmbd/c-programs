#include <stdio.h>

int main() {
    char str[10] = "Language";
    int count = 0;

    while (str[count] != '\0') {
        count++;
    }

    printf("%d", count);
    return 0;
}
