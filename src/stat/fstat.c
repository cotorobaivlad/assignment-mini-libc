// SPDX-License-Identifier: BSD-3-Clause

#include <sys/stat.h>
#include <internal/syscall.h>
#include <errno.h>

int fstat(int fd, struct stat *st)
{
	/* TODO: Implement fstat(). */
	long resRet = syscall(__NR_fstat, fd, st);
	if (resRet < 0) {
		errno = -resRet;
		return -1;
	}
	return 0;
}
