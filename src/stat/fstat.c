// SPDX-License-Identifier: BSD-3-Clause

#include <sys/stat.h>
#include <internal/syscall.h>
#include <errno.h>

int fstat(int fd, struct stat *st)
{
	/* TODO: Implement fstat(). */
	int return_value = syscall(__NR_fstat, fd, st);
	if (return_value >= 0)
		return return_value;
	errno = -return_value;
	return -1;
}
