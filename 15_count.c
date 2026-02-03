#include <stdio.h>

int main() {
    FILE *fp = fopen("data.txt", "r");
    int count = 0;
    char ch;

    while ((ch = fgetc(fp)) != EOF)
        if (ch == '\n') count++;

    fclose(fp);
    printf("Lines: %d\n", count);
    return 0;
}

