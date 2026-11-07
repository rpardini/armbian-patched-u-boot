// SPDX-License-Identifier: GPL-2.0
/*
 * Common board code for MT8195/MT8395 (Genio 1200) based boards
 */

#include <env.h>
#include <init.h>

int board_late_init(void)
{
	/*
	 * Boards share this generic board directory and default environment,
	 * so set the devicetree filename the OS should use (eg. for extlinux
	 * or EFI boot) from the per-board defconfig, unless already set.
	 */
	if (CONFIG_DEFAULT_FDT_FILE[0] && !env_get("fdtfile"))
		env_set("fdtfile", CONFIG_DEFAULT_FDT_FILE);

	return 0;
}
