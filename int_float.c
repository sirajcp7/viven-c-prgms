#include <stdio.h>

int main() {
    float a = 10 + 45.0 * 23 - 45 + (4 * 21.0);
    int b = 10 / 45 * 23 % 45 / (45 % 4 * 21);

    printf("%f\n", a);
    printf("%d\n", b);

    return 0;
}

