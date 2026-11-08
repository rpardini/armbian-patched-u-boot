// SPDX-License-Identifier: GPL-2.0
/*
 * Common board code for MT8195/MT8395 (Genio 1200) based boards
 */

#include <env.h>
#include <init.h>
#include <asm/io.h>
#include <dm/ofnode.h>
#include <linux/bitops.h>
#include <ufs.h>
#include <u-boot/sha256.h>

#define PERICFG_IOMMU_1		0x714
#define PERICFG_IOMMU_PCIE	GENMASK(19, 16)	/* PCIe1, PCIe0 */

/*
 * Linux routes PCIe DMA through the infra IOMMU by setting per-port bits in
 * pericfg_ao, which survive a warm reboot. U-Boot has no IOMMU driver, so
 * clear them; otherwise PCIe devices (eg. an xHCI) cannot do DMA.
 */
static void mt8195_pcie_iommu_bypass(void)
{
	ofnode node;
	fdt_addr_t base;

	node = ofnode_by_compatible(ofnode_null(), "mediatek,mt8195-pericfg_ao");
	if (!ofnode_valid(node))
		return;

	base = ofnode_get_addr(node);
	if (base == FDT_ADDR_T_NONE)
		return;

	clrbits_le32(base + PERICFG_IOMMU_1, PERICFG_IOMMU_PCIE);
}

/*
 * Without other unique storage, use the UFS serial number as serial# (also
 * passed to the OS) and derive a stable, locally administered MAC address
 * from it. Values already in the environment take precedence.
 */
static void mt8195_setup_serial_and_ethaddr(void)
{
	u8 hash[SHA256_SUM_LEN];
	const char *serial;
	char buf[256];
	u8 mac[6];

	serial = env_get("serial#");
	if (!serial) {
		if (!IS_ENABLED(CONFIG_UFS) || ufs_get_serial(0, buf, sizeof(buf)))
			return;
		env_set("serial#", buf);
		serial = buf;
	}

	if (!IS_ENABLED(CONFIG_DM_ETH) || !IS_ENABLED(CONFIG_SHA256) ||
	    env_get("ethaddr"))
		return;

	sha256_csum_wd((const u8 *)serial, strlen(serial), hash, CHUNKSZ_SHA256);
	memcpy(mac, hash, sizeof(mac));
	mac[0] &= 0xfe;	/* unicast */
	mac[0] |= 0x02;	/* locally administered */
	eth_env_set_enetaddr("ethaddr", mac);
}

int board_late_init(void)
{
	/*
	 * Boards share this generic board directory and default environment,
	 * so set the devicetree filename the OS should use (eg. for extlinux
	 * or EFI boot) from the per-board defconfig, unless already set.
	 */
	if (CONFIG_DEFAULT_FDT_FILE[0] && !env_get("fdtfile"))
		env_set("fdtfile", CONFIG_DEFAULT_FDT_FILE);

	mt8195_pcie_iommu_bypass();
	mt8195_setup_serial_and_ethaddr();

	return 0;
}
