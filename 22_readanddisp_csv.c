#include <stdio.h>

int main() {
    FILE *fp = fopen("data.csv", "r");
    char line[200];

    while (fgets(line, sizeof(line), fp))
        printf("%s", line);

    fclose(fp);
    return 0;
}

