/* SPDX-License-Identifier: GPL-2.0+ */
#ifndef _UFS_H
#define _UFS_H

#include <linux/types.h>

struct udevice;

/**
 * ufs_probe() - initialize all devices in the UFS uclass
 *
 * Return: 0 if Ok, -ve on error
 */
int ufs_probe(void);

/**
 * ufs_probe_dev() - initialize a particular device in the UFS uclass
 *
 * @index: index in the uclass sequence
 *
 * Return: 0 if successfully probed, -ve on error
 */
int ufs_probe_dev(int index);

/**
 * ufs_get_serial() - get the serial number of a UFS device
 *
 * The serial number is returned as printable ASCII, or hex-encoded if the
 * device reports non-printable characters.
 *
 * @index: index in the uclass sequence
 * @buf: buffer for the NUL-terminated serial number
 * @size: size of @buf
 *
 * Return: 0 if Ok, -ve on error
 */
int ufs_get_serial(int index, char *buf, size_t size);

#define UFS_RPMB_CID_SIZE	16
#define UFS_RPMB_NUM_REGIONS	4

int ufs_rpmb_route_frames(struct udevice *scsi_dev, unsigned int region,
			  void *req, unsigned long reqlen, void *rsp,
			  unsigned long rsplen);

int ufs_rpmb_get_region_info(struct udevice *scsi_dev, unsigned int region,
			     u8 *size_mult, u8 *rel_wr, u8 *cid);

#endif
