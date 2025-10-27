#include <time.h>
#include <errno.h>
#include <internal/syscall.h>
unsigned int sleep(unsigned int seconds) {
    struct timespec req;
    req.sec = seconds;
    req.nanosec = 0;
    struct timespec rem;
    rem.nanosec = 0;
    rem.sec = 0;
    while (nanosleep(&req, &rem) == -1 && errno == EINTR) {
        req = rem;
    }
    return rem.sec;
}
