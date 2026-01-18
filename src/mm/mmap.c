// SPDX-License-Identifier: BSD-3-Clause

#include <sys/mman.h>
#include <errno.h>
#include <internal/syscall.h>

void *mmap(void *addr, size_t length, int prot, int flags, int fd, off_t offset)
{
	/* TODO: Implement mmap(). */
	long return_value = syscall(__NR_mmap, addr, length, prot, flags, fd, offset);
	if (return_value >= 0)
		return (void *)return_value;
	errno = -return_value;
	return MAP_FAILED;
}

void *mremap(void *old_address, size_t old_size, size_t new_size, int flags)
{
	/* TODO: Implement mremap(). */
	long return_value = syscall(__NR_mremap, old_address, old_size, new_size, flags, NULL);
	if (return_value >= 0)
		return (void *)return_value;
	errno = -return_value;
	return MAP_FAILED;
}

int munmap(void *addr, size_t length)
{
	/* TODO: Implement munmap(). */
	long return_value = syscall(__NR_munmap, addr, length);
	if (return_value >= 0)
		return 0;
	errno = -return_value;
	return -1;
}
