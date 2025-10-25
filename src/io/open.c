// SPDX-License-Identifier: BSD-3-Clause

#include <fcntl.h>
#include <internal/syscall.h>
#include <stdarg.h>
#include <errno.h>

int open(const char *filename, int flags, ...) {
	/* TODO: Implement open system call. */
	mode_t mod = 0;
	if (flags & O_CREAT) {
		va_list lista;
		va_start(lista, flags);
		mod = va_arg(lista, mode_t);
		va_end(lista);
	}
	
	long valRetur =  syscall(__NR_open, filename, flags, mod);
	if (valRetur < 0) {
		errno = -valRetur;
		return -1;
	}

	return valRetur;
}
