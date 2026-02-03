#include <stdio.h>

int main() {
    FILE *fp = tmpfile();
    fprintf(fp, "Temporary data");
    fclose(fp);
    return 0;
}

