#include <unistd.h>
#include <time.h>

unsigned int sleep(unsigned int seconds)
{
    struct timespec req, rem;
    req.tv_sec = seconds;
    req.tv_nsec = 0;
    int return_value = nanosleep(&req, &rem);
    if (return_value == -1)
        return rem.tv_sec;
    return 0;
}
