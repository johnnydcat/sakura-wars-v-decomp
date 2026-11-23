/* Functions from 0x8024985C to 0x80249904, a part of text_80249700.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8024985C: first parameter of criProcess8026E334 */
/* pointee structs (pointer analysis, s58) */

typedef void Ret80247EFC;

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
struct SJ_OBJ *obj;
if(type==5) {
obj=*slot;
if(obj) {
SJ_Destroy(obj);
*slot=0;
}
}
}

  ;

void AXRNA_EntryErrFunc(void);

void AXRNA_Init(void);

void AXRNA_Finish(void);

s32 AXRNA_Create(s32 *arg0, s32 arg1, s32 arg2);

M2C_UNK AXRNA_Destroy(s32 arg0);

void AXRNA_SetTransSw(s32 arg0,s32 arg1);

Ret80247EFC AXRNA_SetPlaySw();

s32 AXRNA_GetNumData(u8 *arg0);

s32 AXRNA_GetNumRoom(u8 *arg0);

void AXRNA_ExecServer(void);

void AXRNA_SetNumChan(void *arg0, s32 arg1);

void AXRNA_SetSfreq(void *arg0,s32 arg1);

void AXRNA_SetOutVol(void *arg0, s32 arg1);

void AXRNA_SetOutPan(void *arg0, s32 arg1, s32 arg2);

void AXRNA_SetBitPerSmpl(void *arg0, s32 arg1);

s32 AXRNA_SetStmHdInfo(void);

s32 AXRNA_DiscardData(void);

void ADXRNA_Init(void) {
    void AXRNA_Init(void);
    AXRNA_Init();
}

void ADXRNA_Finish(void) {
    void AXRNA_Finish(void);
    AXRNA_Finish();
}

void ADXRNA_EntryErrFunc(void) {
    AXRNA_EntryErrFunc();
}

void ADXRNA_Create(void) {
    M2C_UNK AXRNA_Create();
    AXRNA_Create();
}

void ADXRNA_Destroy(s32 arg0) {
    Ret80247EFC AXRNA_SetPlaySw();
    void AXRNA_SetTransSw(s32, s32);
    M2C_UNK AXRNA_Destroy(s32);

    AXRNA_SetPlaySw(arg0, 0);
    AXRNA_SetTransSw(arg0, 0);
    AXRNA_Destroy(arg0);
}

void ADXRNA_SetTransSw(void) {
    void AXRNA_SetTransSw();
    AXRNA_SetTransSw();
}

void ADXRNA_SetPlaySw(void) {
    Ret80247EFC AXRNA_SetPlaySw();
    AXRNA_SetPlaySw();
}

void ADXRNA_GetNumData(void) {
    M2C_UNK AXRNA_GetNumData();
    AXRNA_GetNumData();
}

void ADXRNA_GetNumRoom(void) {
    M2C_UNK AXRNA_GetNumRoom();
    AXRNA_GetNumRoom();
}

void ADXRNA_ExecServer(void) {
    void AXRNA_ExecServer(void);
    AXRNA_ExecServer();
}

void ADXRNA_SetNumChan(void) {
    void AXRNA_SetNumChan();
    AXRNA_SetNumChan();
}

void ADXRNA_SetSfreq(void) {
    void AXRNA_SetSfreq();
    AXRNA_SetSfreq();
}

void ADXRNA_SetOutVol(s32 arg0, s32 arg1) {
    void AXRNA_SetOutVol();
    AXRNA_SetOutVol(arg0, arg1);
}

void ADXRNA_SetOutPan(void) {
    void AXRNA_SetOutPan();
    AXRNA_SetOutPan();
}

void ADXRNA_SetBitPerSmpl(void) {
    void AXRNA_SetBitPerSmpl();
    AXRNA_SetBitPerSmpl();
}

s32 ADXRNA_DiscardData(s32 arg0, s32 arg1) {
    s32 AXRNA_DiscardData();
    return AXRNA_DiscardData(arg0, arg1);
}

void ADXRNA_SetTotalNumSmpl(void) {

}

s32 ADXRNA_SetStmHdInfo(void) {
    M2C_UNK AXRNA_SetStmHdInfo();
    AXRNA_SetStmHdInfo();
    return 0;
}

