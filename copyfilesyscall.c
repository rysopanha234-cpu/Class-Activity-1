#include <unistd.h>
#include <fcntl.h>
#include <stdio.h>

int main() {
    int src, dest;
    char buffer[1024];
    ssize_t bytes;

    src = open("result.txt", O_RDONLY);
    if (src < 0) {
        perror("open source");
        return 1;
    }

    dest = open("copyresult.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (dest < 0) {
        perror("open destination");
        close(src);
        return 1;
    }

    while ((bytes = read(src, buffer, sizeof(buffer))) > 0) {
        write(dest, buffer, bytes);
    }

    close(src);
    close(dest);

    printf("File copied successfully.\n");
    return 0;
}
