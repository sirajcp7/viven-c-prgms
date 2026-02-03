#include <sys/stat.h>
#include <stdio.h>

int main() {
    mkdir("../Backup", 0755);
    printf("Directory created\n");
    return 0;
}

