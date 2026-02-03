#include <unistd.h>
#include <stdio.h>

int main() {
    if (access("data.txt", R_OK) == 0)
        printf("Readable\n");
    else
        printf("Not readable\n");
    return 0;
}

