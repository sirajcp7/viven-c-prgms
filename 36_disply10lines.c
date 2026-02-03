#include <stdio.h>

int main() {
    FILE *fp = fopen("log.txt", "r");
    char line[200];
    int count = 0;

    while (fgets(line, 200, fp) && count < 10) {
        printf("%s", line);
        count++;
    }
    fclose(fp);
    return 0;
}

