#include <stdio.h>

int main() {
    FILE *fp = fopen("sample.txt", "r");
    if (fp) {
        printf("File exists\n");
        fclose(fp);
    } else {
        printf("File does not exist\n");
    }
    return 0;
}

