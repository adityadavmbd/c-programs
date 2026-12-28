// Break and Continue 
#include <stdio.h>
int main() {
    for (int i = 1; i <= 10; i++) {
        if (i == 5) {
            printf("Skipping %d (continue)\n", i);
            continue;
        }
        if (i == 8) {
            printf("Stopping at %d (break)\n", i);
            break;
        }
        printf("i = %d\n", i);
    }

    printf("Loop finished.\n");
    return 0;
}