#include <dirent.h>
#include <sys/stat.h>
#include <stdio.h>

int main() {
    DIR *d = opendir(".");
    struct dirent *dir;
    struct stat st;
    long max = 0;

    while ((dir = readdir(d))) {
        stat(dir->d_name, &st);
        if (S_ISREG(st.st_mode) && st.st_size > max)
            max = st.st_size;
    }
    closedir(d);
    printf("Largest size: %ld\n", max);
    return 0;
}

