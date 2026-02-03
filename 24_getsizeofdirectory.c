#include <dirent.h>
#include <sys/stat.h>
#include <stdio.h>
#include <string.h>
#include <errno.h>

int main() {
    DIR *d = opendir("./viven");
    if (!d) {
        perror("opendir failed");
        return 1;
    }

    struct dirent *dir;
    struct stat st;
    long size = 0;
    char path[300];

    while ((dir = readdir(d)) != NULL) {
        if (dir->d_name[0] == '.') continue;

        snprintf(path, sizeof(path), "viven/%s", dir->d_name);

        if (stat(path, &st) == 0) {
            size += st.st_size;
        } else {
            fprintf(stderr, "stat failed for %s: %s\n", path, strerror(errno));
        }
    }

    closedir(d);
    printf("Size: %ld bytes\n", size);
    return 0;
}

