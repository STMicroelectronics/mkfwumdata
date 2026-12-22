/* SPDX-License-Identifier: GPL-2.0+ */
/*
 * mkfwumdata includes <uuid/uuid.h> (libuuid layout); in the Android tree the
 * UUID library is libext2_uuid, which exports <uuid.h>.
 */
#include <uuid.h>
