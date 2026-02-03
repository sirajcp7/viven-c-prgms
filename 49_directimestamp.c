#include <time.h>
#include <sys/stat.h>

int main() {
    char name[30];
    time_t t = time(NULL);
    strftime(name, 30, "%Y-%m-%d-%H-%M-%S", localtime(&t));
    mkdir(name, 0755);
    return 0;
}

