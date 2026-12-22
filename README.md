# mkfwumdata #

This module is an extract of the `mkfwumdata` tool from U-Boot sources
(`tools/mkfwumdata.c`, `include/fwu_mdata.h`, `doc/mkfwumdata.1`), used to generate
the PSA FWU metadata (version 2) expected by TF-A BL2.
It is part of the STMicroelectronics delivery for Android.

Sources are unmodified; the `include/` directory contains minimal replacements of
the U-Boot headers required by the tool (`generated/autoconf.h`, `u-boot/crc.h`,
`linux/compiler_attributes.h`, `efi.h`, `uuid/uuid.h`).

Build (Android host tool): `m mkfwumdata`

Usage example (see `device/stm/stm32mp2/build/tasks/fwumeta.mk`):

    mkfwumdata -g -i 1 -b 2 -v 2 \
        <fwumeta type GUID>,<FIP type GUID>,<fip-a GUID>,<fip-b GUID> fwumeta.img
