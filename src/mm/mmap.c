// SPDX-License-Identifier: BSD-3-Clause

#include <sys/mman.h>
#include <errno.h>
#include <internal/syscall.h>

void *mmap(void *addr, size_t length, int prot, int flags, int fd, off_t offset)
{
	/* TODO: Implement mmap(). */
	long resret = syscall(__NR_mmap, (long)addr, length, prot, flags, fd, offset);
	if (resret < 0) {
		errno = - resret;
		return MAP_FAILED;
	}
	return (void *)resret;
}

void *mremap(void *old_address, size_t old_size, size_t new_size, int flags)
{
	/* TODO: Implement mremap(). */
	long resret = syscall(__NR_mremap, (long)old_address, old_size, new_size, flags);
	if (resret < 0) {
		errno = - resret;
		return MAP_FAILED;
	}
	return (void *)resret;
}

int munmap(void *addr, size_t length)
{
	/* TODO: Implement munmap(). */
	long resret = syscall(__NR_munmap, (long)addr, length);
	if (resret < 0) {
		errno = - resret;
		return -1;
	}
	return 0;
}
