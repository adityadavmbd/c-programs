#include <stdio.h>

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int *p = arr;

    printf("Initial pointer:\n");
    printf("p points to arr[0], value = %d, address = %p\n\n", *p, (void *)p);

    p++;
    printf("After p++:\n");
    printf("value = %d, address = %p\n\n", *p, (void *)p);

    p = p + 2;
    printf("After p = p + 2:\n");
    printf("value = %d, address = %p\n\n", *p, (void *)p);

    p--;
    printf("After p--:\n");
    printf("value = %d, address = %p\n\n", *p, (void *)p);

    p = p - 2;
    printf("After p = p - 2:\n");
    printf("value = %d, address = %p\n\n", *p, (void *)p);

    int *start = &arr[0];
    int *end = &arr[4];
    printf("Difference between &arr[4] and &arr[0] = %ld elements\n\n", (long)(end - start));

    p = arr;
    printf("Accessing array using *(p + i):\n");
    for (int i = 0; i < 5; i++) {
        printf("*(p + %d) = %d\n", i, *(p + i));
    }
    return 0;
}
