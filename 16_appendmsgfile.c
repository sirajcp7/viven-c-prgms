#include <stdio.h>

int main() {
    FILE *fp = fopen("message.txt", "a");
    fprintf(fp, "Goodbye!");
    fclose(fp);
    return 0;
}

