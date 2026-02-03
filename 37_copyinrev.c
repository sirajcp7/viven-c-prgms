#include <stdio.h>

int main() {
    FILE *in = fopen("input.txt", "r");
    FILE *out = fopen("output.txt", "w");
    fseek(in, 0, SEEK_END);
    long size = ftell(in);

    for (long i = size - 1; i >= 0; i--) {
        fseek(in, i, SEEK_SET);
        fputc(fgetc(in), out);
    }
    fclose(in);
    fclose(out);
    return 0;
}

