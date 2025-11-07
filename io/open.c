// SPDX-License-Identifier: BSD-3-Clause

#include <fcntl.h>
#include <internal/syscall.h>
#include <stdarg.h>
#include <errno.h>

int open(const char *filename, int flags, ...)
{
	/* TODO: Implement open system call. */
	int ret = syscall(__NR_open, filename, flags, 0);
	if (ret < 0) {
		errno = -ret;
		ret = -1;
	}
	return ret;
}
