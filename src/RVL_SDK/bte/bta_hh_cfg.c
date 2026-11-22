/* bta_hh_cfg.c: the BTA HID host configuration (a data-only file of the Bluetooth stack) */
#include "bta_hh_int.h"

tBTA_HH_SPT_TOD p_devt_list[] = {
    { 0x20, 0x01 }, { 0x10, 0x02 }, { 0x01, 0x03 }, { 0x31, 0x02 }
};

const tBTA_HH_CFG bta_hh_cfg = {
    4, p_devt_list, 0x400
};

tBTA_HH_CFG *p_bta_hh_cfg = (tBTA_HH_CFG *)&bta_hh_cfg;
