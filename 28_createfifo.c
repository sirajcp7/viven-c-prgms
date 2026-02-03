#include <sys/stat.h>

int main() {
    mkfifo("myfifo", 0666);
    return 0;
}

