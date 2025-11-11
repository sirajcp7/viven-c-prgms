#include <stdio.h>

void main() {
int num, remainder;
printf("Enter a number: ");
scanf("%d", &num);
remainder = num % 3;
printf("Remainder when %d is divided by 3 = %d\n", num, remainder);
}

