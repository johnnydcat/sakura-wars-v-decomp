/* bta_sys_cfg.c: the BTA system manager's configuration (a data-only file of the Bluetooth stack) */
#include "bta_sys_int.h"

const tBTA_SYS_CFG bta_sys_cfg = {
    0x4, 2, 1, 0
};

tBTA_SYS_CFG *p_bta_sys_cfg = (tBTA_SYS_CFG *)&bta_sys_cfg;
