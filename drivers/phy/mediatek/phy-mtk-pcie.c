// SPDX-License-Identifier: GPL-2.0
/*
 * MediaTek PCIe PHY driver, based on the Linux one
 *
 * Copyright (c) 2022 MediaTek Inc.
 */

#include <dm.h>
#include <dm/device_compat.h>
#include <generic-phy.h>

/*
 * The PHY needs no setup besides its power domain, which the driver model
 * switches on when the device probes. Linux also applies optional efuse
 * calibration data ("nvmem-cells"); that is not implemented here.
 */
struct mtk_pcie_phy {
	void __iomem *sif_base;
};

static const struct phy_ops mtk_pcie_phy_ops = {
};

static int mtk_pcie_phy_probe(struct udevice *dev)
{
	struct mtk_pcie_phy *pcie_phy = dev_get_priv(dev);

	pcie_phy->sif_base = dev_remap_addr_name(dev, "sif");
	if (!pcie_phy->sif_base) {
		dev_err(dev, "failed to map phy-sif base\n");
		return -ENOENT;
	}

	return 0;
}

static const struct udevice_id mtk_pcie_phy_ids[] = {
	{ .compatible = "mediatek,mt8195-pcie-phy" },
	{ }
};

U_BOOT_DRIVER(mtk_pcie_phy) = {
	.name		= "mtk-pcie-phy",
	.id		= UCLASS_PHY,
	.of_match	= mtk_pcie_phy_ids,
	.ops		= &mtk_pcie_phy_ops,
	.probe		= mtk_pcie_phy_probe,
	.priv_auto	= sizeof(struct mtk_pcie_phy),
};
