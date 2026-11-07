/* SPDX-License-Identifier: GPL-2.0 */
/*
 * Copyright (C) 2018 MediaTek Inc.
 */

#ifndef __MEDIATEK_MISC_H_
#define __MEDIATEK_MISC_H_

#define VER_BASE		0x08000000
#define VER_SIZE		0x10

#define APHW_CODE		0x00
#define APHW_SUBCODE		0x04
#define APHW_VER		0x08
#define APSW_VER		0x0c

/*
 * Boot argument passed by (vendor) TF-A BL2 to BL33, at a fixed location in
 * DRAM, after libdram has initialized and sized the memory. This is not the
 * legacy preloader boot argument (see mt7623/preloader.h); only the magic
 * value happens to be the same.
 */
#define MTK_TFA_BOOT_ARG_LOCATION	0x40000100
#define MTK_TFA_BOOT_ARG_MAGIC		0x504c504c

#ifndef __ASSEMBLY__
#include <linux/types.h>

struct mtk_tfa_boot_arg {
	u32 magic_number;
	u64 dram_size;
};

#define MTK_TFA_BOOT_ARG \
	((struct mtk_tfa_boot_arg *)MTK_TFA_BOOT_ARG_LOCATION)
#endif

#endif /* __MEDIATEK_MISC_H_ */
