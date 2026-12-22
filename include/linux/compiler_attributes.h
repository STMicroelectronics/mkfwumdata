/* SPDX-License-Identifier: GPL-2.0+ */
/*
 * Minimal replacement of the Linux/U-Boot linux/compiler_attributes.h
 */
#ifndef _MKFWUMDATA_COMPILER_ATTRIBUTES_H
#define _MKFWUMDATA_COMPILER_ATTRIBUTES_H

#ifndef __packed
#define __packed __attribute__((__packed__))
#endif

#endif
