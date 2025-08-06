#include <stdio.h>

int main() {
    int a[5] = {3, 7, 10, 5, 8};
    int even = 0;

    for (int i = 0; i < 5; i++)
        if (a[i] % 2 == 0) {
            printf("%d\n", a[i]);
            even = 1;
        }

    if (even == 0)
        printf("Array does not contain even numbers\n");

    return 0;
}
