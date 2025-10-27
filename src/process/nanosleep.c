#include <time.h>
#include <errno.h>
#include <internal/syscall.h>
int nanosleep(const struct timespec *request, const struct timespec *remaining) {
    long resRet = syscall(__NR_nanosleep, request, remaining);
    if (resRet < 0) {
        errno = -resRet;
        return -1;
    }
    return 0;
}
