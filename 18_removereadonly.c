#include <stdio.h>
#include <sys/stat.h>

int main() {
    const char *filename = "file.txt";

    
    if (chmod(filename, S_IRUSR | S_IWUSR | S_IRGRP | S_IROTH) == 0) {
        printf("Read-only permission removed successfully.\n");
    } else {
        perror("chmod failed");
    }

    return 0;
}

