#### u-boot patching: 21 total patches; 21 applied; 0 with problems

| Status | Patch  | Diffstat Summary | Files patched | Author / Subject |
| :---:    | :---   | :---   | :---   | :---  |
| ✅  | `0010-arm-mediatek-mt8195-get-DRAM-size-from-TF-A-boot-argument` | `(+45/-1)[2M]` | 79f9e9abc188f127186cb59e6f9b623930e1a6c6 `init.c`, `misc.h` | `Ricardo Pardini` _arm: mediatek: mt8195: get DRAM size from TF-A boot argument_ |
| ✅  | `0020-board-mediatek-mt8195-add-generic-board-dir-with-default-environment` | `(+49/-0)[3M, 3A]` | 8129750f2fa8a602f12844f4d5ae9acd4bcf1583 `mt8195.env`, `mt8195.c`, `Makefile`, `Kconfig`, `MAINTAINERS`, `mt8195.config` | `Ricardo Pardini` _board: mediatek: mt8195: add generic board dir with default environment_ |
| ✅  | `0030-tools-mtk_image-add-UFS-support` | `(+102/-2)[2M]` | d6deadbd1dcd4c5a6f278bffffe1b3094433d61d `mtk_image.c`, `mtk_image.h` | `Ricardo Pardini` _tools: mtk_image: add UFS support_ |
| ✅  | `0040-power-pmic-mtk-pwrap-match-any-of-the-PMIC-compatibles` | `(+3/-4)[1M]` | 5d296c4368c81a74f642344c67fe638e4f7f1c1d `mtk-pwrap.c` | `Ricardo Pardini` _power: pmic: mtk-pwrap: match any of the PMIC compatibles_ |
| ✅  | `0050-clk-mediatek-mt8195-add-pericfg_ao-clock-gates` | `(+35/-0)[1M]` | e57c906f9183cfc624513d21a3fe3e9df8785c5c `clk-mt8195.c` | `Ricardo Pardini` _clk: mediatek: mt8195: add pericfg_ao clock gates_ |
| ✅  | `0060-power-domain-mediatek-add-MT8195-power-domain-driver` | `(+694/-0)[1M, 1A]` | bd4d68047b332bce06604bb2a66c3ffdc5a77a31 `mt8195-power-domain.c`, `Makefile` | `Ricardo Pardini` _power: domain: mediatek: add MT8195 power domain driver_ |
| ✅  | `0070-configs-mt8195-enable-power-domains` | `(+1/-0)[1M]` | abd22f8336eac93b676e93938695deaa0299d62d `mt8195.config` | `Ricardo Pardini` _configs: mt8195: enable power domains_ |
| ✅  | `0080-net-dwc_eth_qos_mtk-add-mt8195-support` | `(+9/-0)[2M]` | 2c19fc5b484979c5dc038b9c38dbc81b739e477b `dwc_eth_qos_mtk.c`, `dwc_eth_qos.c` | `Ricardo Pardini` _net: dwc_eth_qos_mtk: add mt8195 support_ |
| ✅  | `0090-ufs-add-ufs_get_serial-to-read-the-device-serial-number` | `(+70/-0)[2M]` | 0a052b00bc5f46f947819f06bc760c5b384867cb `ufs-uclass.c`, `ufs.h` | `Ricardo Pardini` _ufs: add ufs_get_serial() to read the device serial number_ |
| ✅  | `0100-board-mediatek-mt8195-serial-and-stable-MAC-from-UFS-serial` | `(+35/-0)[1M]` | f2cc60eae71da450bd2abb0d787e2732f58b2f2d `mt8195.c` | `Ricardo Pardini` _board: mediatek: mt8195: serial# and stable MAC from UFS serial_ |
| ✅  | `0110-pci-mediatek-gen3-enable-all-clocks-with-the-bulk-API` | `(+10/-41)[1M]` | 25bcbfe1123b5d891e7bf3e936193fa8a5704c3c `pcie_mediatek_gen3.c` | `Ricardo Pardini` _pci: mediatek: gen3: enable all clocks with the bulk API_ |
| ✅  | `0120-phy-mediatek-add-MT8195-PCIe-PHY-driver` | `(+58/-0)[2M, 1A]` | 6c1a305159e6c29cd994dbcd09eb5485bce4846b `phy-mtk-pcie.c`, `Kconfig`, `Makefile` | `Ricardo Pardini` _phy: mediatek: add MT8195 PCIe PHY driver_ |
| ✅  | `0130-arm-mediatek-mt8195-map-the-PCIe-windows-as-MMIO` | `(+1/-1)[1M]` | b627c6689d11f705e38900f2bd94115225064ded `Kconfig` | `Ricardo Pardini` _arm: mediatek: mt8195: map the PCIe windows as MMIO_ |
| ✅  | `0140-board-mediatek-mt8195-undo-Linux-PCIe-IOMMU-routing` | `(+28/-0)[1M]` | 99959cc3ec2f0fc02577bbb0018e5850a5acb0d9 `mt8195.c` | `Ricardo Pardini` _board: mediatek: mt8195: undo Linux PCIe IOMMU routing_ |
| ✅  | `1001-fdt_fixup_ethernet-add-logs` | `(+59/-15)[2M]` | 14b4f9daf53c80f228bc9f152ef00a7b1f4c3031 `fdt_support.c`, `image-fdt.c` | `Ricardo Pardini` _fdt_fixup_ethernet: add logs_ |
| ✅  | `cmd-fileenv-read-string-from-file-into-env` | `(+52/-0)[2M, 1A]` | ee2e21a592d115cc4e8221839146e7247ccffbc4 `fileenv.c`, `Kconfig`, `Makefile` | `Ricardo Pardini` _cmd: fileenv: read string from file into env_ |
| ✅  | `general-fix-btrfs-zstd-decompression` | `(+72/-4)[1M]` | 667a0edf4b7e3e03ed2c54ac5b45adbdc474db68 `compression.c` | `Igor Velkov` _fs: btrfs: fix zstd decompression for BTRFS extents_ |
| ✅  | `pxe-over-http-v0` | `(+126/-5)[2M]` | 20bd23251e635fffdffabafe0f91a944ec3dc14d `pxe.c`, `Kconfig` | `Ricardo Pardini` _pxe: support fetching PXE/extlinux files over HTTP(S)_ |
| ✅  | `pxe-over-http-v0` | `(+25/-10)[1M]` | 6632464ac1bbd963c3b2522bd1028f2758ee3c95 `bootmeth_pxe.c` | `Ricardo Pardini` _bootstd: extlinux-pxe: fetch files over HTTP(S) when URL-based_ |
| ✅  | `pxe-over-http-v0` | `(+56/-1)[2M]` | 84b154b2b7a537f05ec8684d854ed14ddcfeb7bb `pxe.rst`, `pxelinux.rst` | `Ricardo Pardini` _doc: pxe: document booting over HTTP(S)_ |
| ✅  | `pxe-over-http-v0` | `(+43/-5)[2M]` | 4cd617fb68d6bf6efa6e20cfeb2c0205c3c82cff `pxe.c`, `bootmeth_pxe.c` | `Ricardo Pardini` _DEBUG: pxe-http: trace boot path (DO NOT UPSTREAM)_ |


