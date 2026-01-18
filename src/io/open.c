// SPDX-License-Identifier: BSD-3-Clause

#include <fcntl.h>
#include <internal/syscall.h>
#include <stdarg.h>
#include <errno.h>

int open(const char *filename, int flags, ...)
{
	/* TODO: Implement open system call. */
	if (flags & O_CREAT)
	{
		va_list args;
		va_start(args, flags);
		va_end(args);
	}
	int return_value = syscall(__NR_open, filename, flags);
	if (return_value >= 0)
		return return_value;
	errno = -return_value;
	return -1;
}
