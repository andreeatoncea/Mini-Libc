#include <internal/syscall.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <errno.h>

int puts(const char *s)
{
    int return_value = syscall(1, 1, s, strlen(s));
    if (return_value >= 0)
    {
        errno = -return_value;
        int return_value2 = syscall(1, 1, "\n", 1);
        if (return_value2 >= 0)
            return 0;
        else
        {
            errno = -return_value2;
            return -1;
        }
    }
    errno = -return_value;
    return -1;
}

