#include <unistd.h>
#include <time.h>
#include <internal/syscall.h>
#include <errno.h>

int nanosleep(const struct timespec *req, struct timespec *rem)
{
    int return_value = syscall(__NR_nanosleep, req, rem);
    if (return_value >= 0)
        return return_value;
    errno = -return_value;
    return -1;
}
