// SPDX-License-Identifier: BSD-3-Clause

#include <unistd.h>
#include <internal/syscall.h>
#include <errno.h>

int ftruncate(int fd, off_t length)
{
	/* TODO: Implement ftruncate(). */
	int return_value = syscall(__NR_ftruncate, fd, length);
	if (return_value >= 0)
		return return_value;
	errno = -return_value;
	return -1;
}
