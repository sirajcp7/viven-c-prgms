#include <sys/stat.h>

int main() {
    chmod("file.txt", 0444);
    return 0;
}

