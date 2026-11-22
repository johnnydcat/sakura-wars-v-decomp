/* bta_dm_cfg.c: the BTA device manager's configuration tables (a data-only file of the Bluetooth stack; its .sbss2
   object bta_dm_pm_cfg, all zero, is the 8 bytes at 0x80575CA8, still inside the split of auto/text_8009CC28.c). */
#include "bta_dm_int.h"

const tBTA_DM_CFG bta_dm_cfg = {
    { 0x40, 0x02, 0x04 }, 0xF, 0x2000, 5000
};

const tBTA_DM_RM bta_dm_rm_cfg[] = {
    { 0x00, 0x02, 0x01 }, { 0x0E, 0x01, 0x02 }, { 0x0E, 0x02, 0x02 }, { 0x12, 0xFF, 0x01 }
};
tBTA_DM_RM *p_bta_dm_rm_cfg = (tBTA_DM_RM *)&bta_dm_rm_cfg;

const tBTA_DM_COMPRESS bta_dm_compress_cfg[] = {
    { 0x00, 0x05, 0x00 }, { 0x0A, 0xFF, 0x01 }, { 0x08, 0xFF, 0x01 }, { 0x06, 0xFF, 0x01 }, { 0x07, 0xFF, 0x01 }, { 0x12, 0xFF, 0x02 }
};
tBTA_DM_COMPRESS *p_bta_dm_compress_cfg = (tBTA_DM_COMPRESS *)&bta_dm_compress_cfg;

extern const tBTA_DM_PM_CFG lbl_80575CA8[]; /* bta_dm_pm_cfg */
const tBTA_DM_PM_SPEC bta_dm_pm_spec[] = {
    {
        0x03,
        {
            { { 0x02, 5000 }, { 0x00, 0 } },
            { { 0x10, 0 }, { 0x00, 0 } },
            { { 0x00, 0 }, { 0x00, 0 } },
            { { 0x00, 0 }, { 0x00, 0 } },
            { { 0x00, 0 }, { 0x00, 0 } },
            { { 0x02, 5000 }, { 0x00, 0 } },
            { { 0x00, 0 }, { 0x00, 0 } },
            { { 0x00, 0 }, { 0x00, 0 } },
            { { 0x08, 5000 }, { 0x00, 0 } },
        }
    }
};
const tBTM_PM_PWR_MD bta_dm_pm_md[] = {
    { 0x190, 0xC8, 4, 4, 2 },
    { 0x320, 0x190, 0, 0, 3 }
};

tBTA_DM_PM_CFG *p_bta_dm_pm_cfg = (tBTA_DM_PM_CFG *)&lbl_80575CA8;
tBTA_DM_PM_SPEC *p_bta_dm_pm_spec = (tBTA_DM_PM_SPEC *)&bta_dm_pm_spec;
tBTM_PM_PWR_MD *p_bta_dm_pm_md = (tBTM_PM_PWR_MD *)&bta_dm_pm_md;
