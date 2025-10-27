#include <unistd.h>
#include <internal/syscall.h>
#include <errno.h>
#include <stdio.h>

#define MY_STDOUT (1)
#define MY_EOF (-1)

int puts(const char *str) {
    size_t len = 0;
    while (str[len] != '\0') {
        len++;
    }
    long valReturn = syscall(__NR_write, MY_STDOUT, str, len);
    if (valReturn < 0) {
        errno = -valReturn;
        return MY_EOF;
    }
    valReturn = syscall(__NR_write, MY_STDOUT, "\n", 1);
    if (valReturn < 0) {
        errno = -valReturn;
        return MY_EOF;
    }
    return 0;
}
