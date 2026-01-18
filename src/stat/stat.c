// SPDX-License-Identifier: BSD-3-Clause

#include <sys/stat.h>
#include <internal/syscall.h>
#include <fcntl.h>
#include <errno.h>

int stat(const char *restrict path, struct stat *restrict buf)
{
	/* TODO: Implement stat(). */
	int return_value = syscall(__NR_stat, path, buf);
	if (return_value >= 0)
		return return_value;
	errno = -return_value;
	return -1;
}
