/* Wii SDK: 0x802D2DF0 to 0x802D33D0. From the Super Mario Galaxy decomp (SMGCommunity/Petari, CC0), updated to this
   game's SDK (Feb 2009): WUDHidHostCallback (fn_802D2DF0) reaches WUD.c's handle tables and _work through accessor
   functions, moves only Nintendo RVL-CNT standard devices when fn_802CC9D0() is set, and its cases are in the ROM's order. */
/* data the game's other units name by address */
#define _wcb lbl_804AA480
/* names this game's symbols.txt has for WUD.c's functions */
#define WUDiGetDevInfo fn_802D1110
#define WUDiRemoveDevice fn_802D0F90
#define WUDiMoveTopSmpDevInfoPtr fn_802D11F0
#define WUDiMoveBottomSmpDevInfoPtr fn_802D1310
#define WUDiMoveTopOfDisconnectedSmpDevice fn_802D1430
#define WUDiMoveTopStdDevInfoPtr fn_802D15A0
#define WUDiMoveBottomStdDevInfoPtr fn_802D16C0
#define WUDiMoveTopOfDisconnectedStdDevice fn_802D17E0
#include "revolution.h"
#include "revolution/bte.h"
#include "revolution/os/OSInterrupt.h"
#include "revolution/wud.h"
#include <cstring>

#define DEBUGPrint WUD_DEBUGPrint

// TODO(kiwi) Is this from BTA?
#define WUD_HH_CUSTOM_EVT 15

typedef struct WUD_HH_EVT15 {
    u16 status0;    // at 0x0
    u16 status1;    // at 0x2
    u16 linkedNum;  // at 0x4

    struct {
        UINT8 handle;      // at 0x0
        UINT16 queueSize;  // at 0x2
        UINT16 notAckNum;  // at 0x4
    } devices[];           // at 0x6
} WUD_HH_EVT15;

/* WUD.c's accessors (this SDK reaches its tables through them) */
WUDDevInfo* fn_802D2C30(void);                   /* &_work */
void fn_802D2D70(u8 handle, BD_ADDR_PTR addr);   /* _dev_handle_to_bda[handle] = addr */
BD_ADDR_PTR fn_802D2D90(u8 handle);              /* _dev_handle_to_bda[handle] */
void fn_802D2DB0(u8 handle, u16 size);           /* _dev_handle_queue_size[handle] = size */
void fn_802D2DD0(u8 handle, u16 num);            /* _dev_handle_notack_num[handle] = num */
BOOL fn_802CC9D0(void);

void fn_802D2DF0(tBTA_HH_EVT event, tBTA_HH* pData) {
    WUDCB* p = &_wcb;
    WUDDevInfo* pInfo;
    tBTA_HH_CONN* pConn;
    tBTA_HH_CBDATA* pCbData;
    WUD_HH_EVT15* pEvt15;
    int i;

    switch (event) {
    case BTA_HH_ENABLE_EVT: {
        DEBUGPrint("BTA_HH_ENABLE_EVT\n");

        p->hhFlags |= 1;
        break;
    }

    case BTA_HH_DISABLE_EVT: {
        DEBUGPrint("BTA_HH_DISABLE_EVT\n");
        break;
    }

    case BTA_HH_OPEN_EVT: {
        pConn = &pData->conn;

        DEBUGPrint("BTA_HH_OPEN_EVT\n");

        DEBUGPrint("handle: %d, addr: %02x:%02x:%02x:%02x:%02x:%02x\n", pConn->handle, pConn->bda[0], pConn->bda[1], pConn->bda[2], pConn->bda[3],
                   pConn->bda[4], pConn->bda[5]);

        if (pConn->status == BTA_HH_OK) {
            pInfo = fn_802D2C30();

            if (WUD_BDCMP(pInfo->devAddr, pConn->bda) != 0) {
                pInfo = WUDiGetDevInfo(pConn->bda);
            }

            switch (pInfo->status) {
            case 12: {
                p->syncState = WUD_STATE_SYNC_REGISTER_DEVICE;
                break;
            }

            case 2: {
                p->syncState = WUD_STATE_SYNC_COMPLETE;
                break;
            }
            }

            pInfo->status = 8;
            pInfo->devHandle = pConn->handle;
            p->connectedNum++;

            pInfo = WUDiGetDevInfo(pConn->bda);
            if (pInfo == NULL) {
                pInfo = fn_802D2C30();
            }

            fn_802D2D70(pConn->handle, pInfo->devAddr);
            fn_802D2DB0(pConn->handle, 0);
            fn_802D2DD0(pConn->handle, 0);

            if (pInfo->sync_type == 3 || pInfo->sync_type == 1) {
                WUDiMoveTopSmpDevInfoPtr(pInfo);
            } else if (!fn_802CC9D0() || (fn_802CC9D0() && memcmp(pInfo->conf.devName, "Nintendo RVL-CNT", 16) == 0)) {
                WUDiMoveTopStdDevInfoPtr(pInfo);
            }

            WUDSetSniffMode(pInfo->devAddr, 8);

            if (p->hidConnCB != NULL) {
                p->hidConnCB(pInfo, TRUE);
            }
        } else {
            DEBUGPrint("error code: %d\n", pConn->status);

            if (p->syncState != 0) {
                pInfo = fn_802D2C30();
                if (!memcmp(pConn->bda, pInfo->devAddr, 6)) {
                    if (pInfo->status == 2) {
                        if (WUDiGetDevInfo(pConn->bda) && pConn->status == 12) {
                            WUDiRemoveDevice(pConn->bda);
                            p->linkedNum--;
                        }

                        p->syncState = 255;
                    }
                }
            } else {
                if (WUDiGetDevInfo(pConn->bda) && pConn->status == 12) {
                    pInfo = WUDiGetDevInfo(pConn->bda);
                    if (pInfo != NULL) {
                        if (pInfo->sync_type == 3 || pInfo->sync_type == 1) {
                            WUDiMoveBottomSmpDevInfoPtr(pInfo);
                        } else {
                            WUDiMoveBottomStdDevInfoPtr(pInfo);
                        }
                    }

                    WUDiRemoveDevice(pConn->bda);
                    p->linkedNum--;
                }
            }
        }
    }

    break;
    case BTA_HH_CLOSE_EVT: {
        pCbData = &pData->dev_status;

        DEBUGPrint("BTA_HH_CLOSE_EVT\n");

        p->connectedNum--;

        DEBUGPrint("device handle : %d   status = %d\n", pCbData->handle, pCbData->status);

        pInfo = WUDiGetDevInfo(fn_802D2D90(pCbData->handle));
        if (pInfo != NULL) {
            if (pInfo->sync_type == 3 || pInfo->sync_type == 1) {
                WUDiMoveTopOfDisconnectedSmpDevice(pInfo);
            } else if (!fn_802CC9D0() || (fn_802CC9D0() && memcmp(pInfo->conf.devName, "Nintendo RVL-CNT", 16) == 0)) {
                WUDiMoveTopOfDisconnectedStdDevice(pInfo);
            }
        }

        fn_802D2D70(pCbData->handle, NULL);
        fn_802D2DB0(pCbData->handle, 0);
        fn_802D2DD0(pCbData->handle, 0);

        if (p->hidConnCB != NULL) {
            p->hidConnCB(pInfo, FALSE);
        }
        break;
    }

    case BTA_HH_ADD_DEV_EVT: {
        pConn = &pData->dev_info;

        DEBUGPrint("BTA_HH_ADD_DEV_EVT\n");

        // clang-format off
        DEBUGPrint("result: %d, handle: %d, addr: %02x:%02x:%02x:%02x:%02x:%02x\n",
                   pConn->status, pConn->handle,
                   pConn->bda[0], pConn->bda[1], pConn->bda[2],
                   pConn->bda[3], pConn->bda[4], pConn->bda[5]);
        // clang-format on

        pInfo = WUDiGetDevInfo(pConn->bda);
        pInfo->devHandle = pConn->handle;
        fn_802D2D70(pConn->handle, pInfo->devAddr);
        fn_802D2DB0(pConn->handle, 0);
        fn_802D2DD0(pConn->handle, 0);
        break;
    }

    case BTA_HH_RMV_DEV_EVT: {
        pConn = &pData->dev_info;

        DEBUGPrint("BTA_HH_RMV_DEV_EVT\n");

        // clang-format off
        DEBUGPrint("result: %d, handle: %d, addr: %02x:%02x:%02x:%02x:%02x:%02x\n",
            pConn->status, pConn->handle,
            pConn->bda[0], pConn->bda[1], pConn->bda[2],
            pConn->bda[3], pConn->bda[4], pConn->bda[5]);
        // clang-format on
        break;
    }

    case WUD_HH_CUSTOM_EVT: {
        pEvt15 = (WUD_HH_EVT15*)pData;

        p->bufferStatus0 = pEvt15->status0;
        p->bufferStatus1 = pEvt15->status1;

        if (p->linkedNum < pEvt15->linkedNum) {
            OSReport("WARNING: link num count is modified.\n");
            p->linkedNum = pEvt15->linkedNum;
        }

        for (i = 0; i < pEvt15->linkedNum; i++) {
            if (pEvt15->devices[i].handle < WUD_MAX_DEV_ENTRY) {
                fn_802D2DB0(pEvt15->devices[i].handle, pEvt15->devices[i].queueSize);

                fn_802D2DD0(pEvt15->devices[i].handle, pEvt15->devices[i].notAckNum);
            }
        }

        break;
    }

    case BTA_HH_SET_RPT_EVT: {
        DEBUGPrint("BTA_HH_SET_RPT_EVT\n");
        break;
    }
    case BTA_HH_GET_RPT_EVT: {
        DEBUGPrint("BTA_HH_GET_RPT_EVT\n");
        break;
    }

    case BTA_HH_SET_PROTO_EVT: {
        DEBUGPrint("BTA_HH_SET_PROTO_EVT\n");
        break;
    }
    case BTA_HH_GET_PROTO_EVT: {
        DEBUGPrint("BTA_HH_GET_PROTO_EVT\n");
        break;
    }

    case BTA_HH_SET_IDLE_EVT: {
        DEBUGPrint("BTA_HH_SET_IDLE_EVT\n");
        break;
    }
    case BTA_HH_GET_IDLE_EVT: {
        DEBUGPrint("BTA_HH_GET_IDLE_EVT\n");
        break;
    }

    case BTA_HH_GET_DSCP_EVT: {
        DEBUGPrint("BTA_HH_GET_DCSP_EVT\n");
        break;
    }

    case BTA_HH_VC_UNPLUG_EVT: {
        DEBUGPrint("BTA_HH_VS_UNPLUG_EVT\n");
        break;
    }
    }
}

void bta_hh_co_data(UINT8 handle, UINT8* pReport, UINT16 len, tBTA_HH_PROTO_MODE mode, UINT8 subClass, UINT8 appId) {
#pragma unused(mode)
#pragma unused(subClass)

    WUDCB* p = &_wcb;

    if (appId == 3) {
        if (p->hidRecvCB != NULL) {
            p->hidRecvCB(handle, pReport, len);
        }
    } else {
        DEBUGPrint("Invalid app_id [%d]\n", appId);
    }
}

void bta_hh_co_open(UINT8 handle, UINT8 subClass, UINT16 attrMask, UINT8 appId) {
#pragma unused(handle)
#pragma unused(subClass)
#pragma unused(attrMask)
#pragma unused(appId)

    DEBUGPrint("bta_hh_co_open()\n");
}

void bta_hh_co_close(UINT8 handle, UINT8 appId) {
#pragma unused(handle)
#pragma unused(appId)

    DEBUGPrint("bta_hh_co_close()\n");
}

BOOLEAN
bta_dm_co_get_compress_memory(tBTA_SYS_ID id, UINT8** ppMemory, UINT32* memorySize) {
#pragma unused(id)
#pragma unused(ppMemory)
#pragma unused(memorySize)

    return FALSE;
}
