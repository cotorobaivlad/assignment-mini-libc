// SPDX-License-Identifier: BSD-3-Clause

#include <unistd.h>
#include <internal/syscall.h>
#include <stdarg.h>
#include <errno.h>

int close(int fd)
{
	/* TODO: Implement close(). */
	long valRetur = syscall(__NR_close, fd);
	if (valRetur < 0) {
		errno = -valRetur;
		return -1;
	}
	return 0;
}
