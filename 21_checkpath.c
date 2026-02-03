#include <sys/stat.h>
#include <stdio.h>

int main() {
    struct stat st;
    stat("path", &st);

    if (S_ISDIR(st.st_mode)) printf("Directory\n");
    else printf("File\n");

    return 0;
}

