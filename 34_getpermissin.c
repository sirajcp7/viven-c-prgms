#include <sys/stat.h>
#include <stdio.h>

int main() {
    struct stat st;
    stat("file.txt", &st);
    printf("Permissions: %o\n", st.st_mode & 0777);
    return 0;
}

