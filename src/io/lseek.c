// SPDX-License-Identifier: BSD-3-Clause

#include <unistd.h>
#include <internal/syscall.h>
#include <errno.h>

off_t lseek(int fd, off_t offset, int whence)
{
	/* TODO: Implement lseek(). */
	int return_value = syscall(__NR_lseek, fd, offset, whence);
	if (return_value >= 0)
		return return_value;
	errno = -return_value;
	return -1;
}
