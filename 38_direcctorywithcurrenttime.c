#include <time.h>
#include <sys/stat.h>

int main() {
    char name[20];
    time_t t = time(NULL);
    strftime(name, 20, "%Y-%m-%d", localtime(&t));
    mkdir(name, 0755);
    return 0;
}

