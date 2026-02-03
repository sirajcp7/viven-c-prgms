#include <sys/stat.h>
#include <stdio.h>

int main() {
    struct stat st;
    if (stat("Test", &st) == 0 && S_ISDIR(st.st_mode))
        printf("Directory exists\n");
    else
        printf("Directory does not exist\n");
    return 0;
}

