#include <unistd.h>

int main() {
    const char *msg = "Hello from Linux system call!\n";
    write(1, msg, 31);
    return 0;
}
