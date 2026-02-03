#include <dirent.h>
#include <stdio.h>

int main() {
    DIR *d = opendir("Temp");
    struct dirent *dir;
    char path[300];

    while ((dir = readdir(d)) != NULL) {
        if (dir->d_name[0] == '.') continue;
        sprintf(path, "Temp/%s", dir->d_name);
        remove(path);
    }
    closedir(d);
    printf("Files deleted\n");
    return 0;
}

