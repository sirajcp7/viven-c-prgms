#include <sys/stat.h>
#include <stdio.h>
#include <time.h>

int main() {
    struct stat st;
    stat("file.txt", &st);
    printf("Last Modified: %s", ctime(&st.st_mtime));
    return 0;
}

