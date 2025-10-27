#ifndef MINI_LIBC_TIME_H
#define MINI_LIBC_TIME_H
#ifdef __cplusplus
extern "C" {
#endif

struct timespec {
    long sec;
    long nanosec;
};
int nanosleep(const struct timespec *request, const struct timespec *remaining);
unsigned int sleep(unsigned int seconds);
#ifdef __cplusplus
}
#endif

#endif
