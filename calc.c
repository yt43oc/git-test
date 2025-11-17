#include <stdio.h>

int main() {
    int a = 5;
    int b = 3;

    printf("=== Simple Calculator ===\n");
    printf("a = %d, b = %d\n", a, b);

    int sum = a + b;
    int diff = a - b;

    printf("sum = %d\n", sum);
    printf("diff = %d\n", diff);
    printf("calculation finished.\n");

    return 0;
}
