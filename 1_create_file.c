#include <stdio.h>

int main() {
    FILE *fp = fopen("hello.txt", "w");
    if (fp == NULL) {
        printf("File creation failed\n");
        return 1;
    }
    fprintf(fp, "Hello, World!");
    fclose(fp);
    printf("File created \n");
    return 0;
}

