/* SPDX-License-Identifier: GPL-2.0 WITH Linux-syscall-note */
#ifndef _UAPI_LINUX_TIME_TYPES_H
#define _UAPI_LINUX_TIME_TYPES_H

/*
 * struct __kernel_timespec, the y2038 clean timespec that every syscall added
 * after 4.14 takes, is defined in linux/time.h since "time: Add new y2038 safe
 * __kernel_timespec". This header is kept for the code that includes it.
 */
#include <linux/time.h>

#endif /* _UAPI_LINUX_TIME_TYPES_H */
