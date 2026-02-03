#include <stdio.h>

int main() {
    FILE *fp = fopen("binary.bin", "rb");
    unsigned char ch;

    while (fread(&ch, 1, 1, fp))
        printf("%02X ", ch);

    fclose(fp);
    return 0;
}

