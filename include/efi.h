/* SPDX-License-Identifier: GPL-2.0+ */
/*
 * Minimal replacement of the U-Boot efi.h: only what fwu_mdata.h needs.
 */
#ifndef _MKFWUMDATA_EFI_H
#define _MKFWUMDATA_EFI_H

#include <stdbool.h>
#include <stdint.h>

typedef struct {
	uint8_t b[16];
} efi_guid_t __attribute__((aligned(4)));

#endif
