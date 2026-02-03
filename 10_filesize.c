#include <stdio.h>

int main() {
    FILE *fp = fopen("file.txt", "r");
    long size;

    if (!fp) {
        printf("File not found\n");
        return 1;
    }

    fseek(fp, 0, SEEK_END);
    size = ftell(fp);
    fclose(fp);

    printf("File size: %ld bytes\n", size);
    return 0;
}

