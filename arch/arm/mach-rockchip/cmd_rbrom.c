// SPDX-License-Identifier: GPL-2.0+

#include <command.h>
#include <asm/arch-rockchip/boot_mode.h>

static int do_rbrom(struct cmd_tbl *cmdtp, int flag, int argc,
		    char *const argv[])
{
	rockchip_reset_to_dnl_mode();

	return CMD_RET_FAILURE;
}

U_BOOT_CMD(
	rbrom, 1, 0, do_rbrom,
	"reset to BootROM download (MaskROM) mode",
	""
);
