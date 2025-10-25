// SPDX-License-Identifier: BSD-3-Clause

#include <unistd.h>
#include <internal/syscall.h>
#include <errno.h>

int ftruncate(int fd, off_t length)
{
	/* TODO: Implement ftruncate(). */
	long valRetur = syscall(__NR_ftruncate, fd, length);
	if (valRetur < 0) {
		errno = -valRetur;
		return -1;
	}
	return 0;
}
