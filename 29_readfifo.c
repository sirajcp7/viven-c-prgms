#include <stdio.h>

int main() {
    FILE *fp = fopen("myfifo", "r");
    char buf[100];
    fgets(buf, 100, fp);
    printf("%s\n", buf);
    fclose(fp);
    return 0;
}

