#include <sys/stat.h>
#include <stdio.h>

int main() {
    struct stat st;
    stat("path", &st);

    if (S_ISREG(st.st_mode)) printf("Regular File\n");
    else if (S_ISDIR(st.st_mode)) printf("Directory\n");
    else if (S_ISLNK(st.st_mode)) printf("Symbolic Link\n");
    else printf("Other\n");

    return 0;
}

