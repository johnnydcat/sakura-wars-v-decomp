/* Functions from 0x802BFA30 to 0x802C7420, a part of text_802BE5A0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S_WpadCount0AB0_802BFA30: first parameter of WpadCount0AB0 */
#define S_WpadCount0AB0_802BFA30_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S_WpadCount0AB0_802BFA30 { S_WpadCount0AB0_802BFA30_MEMBERS } S_WpadCount0AB0_802BFA30;
/* S_WpadPeek0AB0_802BFA30: first parameter of WpadPeek0AB0 */
#define S_WpadPeek0AB0_802BFA30_MEMBERS \
    u8 p0[0x4]; \
    u8 *f4;
typedef struct S_WpadPeek0AB0_802BFA30 { S_WpadPeek0AB0_802BFA30_MEMBERS } S_WpadPeek0AB0_802BFA30;
/* S_WpadPop0AB0_802BFA30: first parameter of WpadPop0AB0 */
#define S_WpadPop0AB0_802BFA30_MEMBERS \
    u8 p0[0x4]; \
    u8 *f4; \
    s32 f8;
typedef struct S_WpadPop0AB0_802BFA30 { S_WpadPop0AB0_802BFA30_MEMBERS } S_WpadPop0AB0_802BFA30;
/* S802BFF50: first parameter of __wpadIsControllerDataChanged */
#define S802BFF50_MEMBERS \
    u8 p0[0x8B8]; \
    u32 f8B8; \
    u8 p8BC[0x6]; \
    u8 f8C2; \
    u8 p8C3[0x2D]; \
    u64 f8F0;
typedef struct S802BFF50 { S802BFF50_MEMBERS } S802BFF50;
/* S802C25B0: first parameter of __wpadRetrieveChannel, __wpadConnectionCallback */
#define S802C25B0_MEMBERS \
    u8 p0[0x56]; \
    u8 f56;
typedef struct S802C25B0 { S802C25B0_MEMBERS } S802C25B0;
/* S802C6E80: first parameter of WPADiSendWriteDataCmd, WPADiSendReadData */
#define S802C6E80_MEMBERS \
    u8 f0; \
    s8 f1; \
    u8 p2[0x2]; \
    void *f4; \
    s32 f8;
typedef struct S802C6E80 { S802C6E80_MEMBERS } S802C6E80;
/* S802C73B0: first parameter of WPADiClearQueue, WudPush6E80 */
#define S802C73B0_MEMBERS \
    u8 f0; \
    u8 f1; \
    u8 p2[0x2]; \
    void *f4; \
    s32 f8;
typedef struct S802C73B0 { S802C73B0_MEMBERS } S802C73B0;
/* S802BFC60_p: pointer type inferred from use (tinf): __wpadSendDataSub:p */
#define S802BFC60_p_MEMBERS \
    u8 p0[0x850]; \
    s32 f850; \
    u8 p854[0x48]; \
    s32 f89C; \
    u8 p8A0[0x1C]; \
    s32 f8BC; \
    u8 f8C0; \
    u8 p8C1[0x2]; \
    u8 f8C3; \
    u8 p8C4[0xB]; \
    u8 f8CF; \
    u8 p8D0[0x4]; \
    u32 f8D4; \
    u8 p8D8[0x30]; \
    s64 f908; \
    u8 f910; \
    u8 p911[0x63]; \
    s32 f974; \
    s32 f978; \
    s32 f97C; \
    u16 f980; \
    u8 p982[0x5]; \
    u8 f987;
typedef struct S802BFC60_p { S802BFC60_p_MEMBERS } S802BFC60_p;
/* S802BFC60_p1: pointer type inferred from use (tinf): __wpadSendDataSub:arg1 */
#define S802BFC60_p1_MEMBERS \
    u32 f0; \
    u8 p4[0x16]; \
    u16 f1A; \
    s32 f1C; \
    u16 f20; \
    u8 p22[0x2]; \
    s32 f24; \
    s32 f28; \
    s32 f2C;
typedef struct S802BFC60_p1 { S802BFC60_p1_MEMBERS } S802BFC60_p1;
/* S802BFE40_p: pointer type inferred from use (tinf): __wpadCalcRadioQuality:p */
#define S802BFE40_p_MEMBERS \
    u8 p0[0x984]; \
    u16 f984;
typedef struct S802BFE40_p { S802BFE40_p_MEMBERS } S802BFE40_p;
/* S802BFF50_p1: pointer type inferred from use (tinf): __wpadIsControllerDataChanged:current, __wpadCalcRecalibration:arg1, __wpadCalcControllerData:buf */
#define S802BFF50_p1_MEMBERS \
    u16 f0; \
    u8 p2[0x27]; \
    s8 f29; \
    u16 f2A; \
    s16 f2C; \
    s16 f2E; \
    s8 f30; \
    s8 f31; \
    s16 f32; \
    u8 f34; \
    u8 f35; \
    u16 f36; \
    u8 p38[0xC]; \
    u16 f44; \
    u8 f46;
typedef struct S802BFF50_p1 { S802BFF50_p1_MEMBERS } S802BFF50_p1;
/* S802C0850_p: pointer type inferred from use (tinf): __wpadCalcRecalibration:p */
#define S802C0850_p_MEMBERS \
    u8 p0[0x8B8]; \
    s32 f8B8; \
    u8 p8BC[0x56]; \
    u16 f912;
typedef struct S802C0850_p { S802C0850_p_MEMBERS } S802C0850_p;
/* S802C0850_q: pointer type inferred from use (tinf): __wpadCalcRecalibration:q */
#define S802C0850_q_MEMBERS \
    u8 p0[0x911]; \
    u8 f911; \
    u16 f912;
typedef struct S802C0850_q { S802C0850_q_MEMBERS } S802C0850_q;
/* S802C0AB0_p: pointer type inferred from use (tinf): __wpadManageHandler:p */
#define S802C0AB0_p_MEMBERS \
    u8 p0[0x840]; \
    s32 f840; \
    u8 p844[0x94]; \
    s32 f8D8;
typedef struct S802C0AB0_p { S802C0AB0_p_MEMBERS } S802C0AB0_p;
/* S802C0AB0_q: pointer type inferred from use (tinf): __wpadManageHandler:q */
#define S802C0AB0_q_MEMBERS \
    u8 p0[0x8BC]; \
    s32 f8BC;
typedef struct S802C0AB0_q { S802C0AB0_q_MEMBERS } S802C0AB0_q;
/* S802C0AB0_timer: pointer type inferred from use (tinf): __wpadManageHandler:timer */
#define S802C0AB0_timer_MEMBERS \
    u8 p0[0x992]; \
    s16 f992;
typedef struct S802C0AB0_timer { S802C0AB0_timer_MEMBERS } S802C0AB0_timer;
/* S802C14B0_p: pointer type inferred from use (tinf): __wpadClearControlBlock:p */
#define S802C14B0_p_MEMBERS \
    u8 p0[0x38]; \
    s32 f38; \
    s32 f3C; \
    u8 p40[0x89]; \
    s8 fC9; \
    u8 pCA[0x5F]; \
    s8 f129; \
    u8 p12A[0x36]; \
    u8 f160; \
    u8 f161; \
    u8 p162[0x2]; \
    void *f164; \
    s32 f168; \
    u8 p16C[0x480]; \
    u8 f5EC; \
    u8 f5ED; \
    u8 p5EE[0x2]; \
    void *f5F0; \
    s32 f5F4; \
    u8 p5F8[0x258]; \
    s32 f850; \
    u8 p854[0x48]; \
    s32 f89C; \
    s32 f8A0; \
    u8 p8A4[0x4]; \
    s32 f8A8; \
    s32 f8AC; \
    s32 f8B0; \
    s32 f8B4; \
    s32 f8B8; \
    s32 f8BC; \
    u8 f8C0; \
    u8 f8C1; \
    u8 f8C2; \
    s8 f8C3; \
    u32 f8C4; \
    u8 f8C8; \
    u8 f8C9; \
    u8 f8CA; \
    u8 f8CB; \
    u8 f8CC; \
    u8 f8CD; \
    u8 f8CE; \
    u8 f8CF; \
    u8 p8D0[0x4]; \
    s32 f8D4; \
    s32 f8D8; \
    s32 f8DC; \
    s32 f8E0; \
    u8 p8E4[0xC]; \
    u64 f8F0; \
    u16 f8F8; \
    u16 f8FA; \
    u16 f8FC; \
    u16 f8FE; \
    u16 f900; \
    u16 f902; \
    u8 p904[0x4]; \
    u64 f908; \
    u8 f910; \
    u8 f911; \
    u16 f912; \
    u8 p914[0x60]; \
    s32 f974; \
    s32 f978; \
    s32 f97C; \
    u16 f980; \
    u8 f982; \
    u8 f983; \
    u16 f984; \
    u8 f986; \
    u8 p987[0x1]; \
    s32 f988; \
    u8 f98C; \
    u8 p98D[0x1]; \
    u8 f98E; \
    u8 f98F; \
    u8 f990; \
    u8 f991; \
    u16 f992;
typedef struct S802C14B0_p { S802C14B0_p_MEMBERS } S802C14B0_p;
/* S802C1AF0_p: pointer type inferred from use (tinf): __wpadSetupConnectionCallback:p */
#define S802C1AF0_p_MEMBERS \
    u8 p0[0x8BC]; \
    s32 f8BC; \
    u8 p8C0[0x3]; \
    u8 f8C3; \
    u8 p8C4[0x18]; \
    s32 f8DC;
typedef struct S802C1AF0_p { S802C1AF0_p_MEMBERS } S802C1AF0_p;
/* S802C1BC0_p: pointer type inferred from use (tinf): __wpadAbortConnectionCallback:p */
#define S802C1BC0_p_MEMBERS \
    u8 p0[0x160]; \
    u8 f160; \
    u8 f161; \
    u8 p162[0x2]; \
    void *f164; \
    s32 f168;
typedef struct S802C1BC0_p { S802C1BC0_p_MEMBERS } S802C1BC0_p;
/* S802C1CB0_p: pointer type inferred from use (tinf): __wpadInitConnectionCallback:p */
#define S802C1CB0_p_MEMBERS \
    u8 p0[0x8BC]; \
    s32 f8BC; \
    u8 p8C0[0x20]; \
    s32 f8E0;
typedef struct S802C1CB0_p { S802C1CB0_p_MEMBERS } S802C1CB0_p;
/* S802C26D0_p: pointer type inferred from use (tinf): __wpadConnectionCallback:p */
#define S802C26D0_p_MEMBERS \
    u8 p0[0x164]; \
    u8 *f164; \
    s32 f168; \
    u8 p16C[0x740]; \
    void *f8AC; \
    u8 p8B0[0x4]; \
    u32 f8B4; \
    s32 f8B8; \
    s32 f8BC; \
    u8 p8C0[0x18]; \
    s32 f8D8;
typedef struct S802C26D0_p { S802C26D0_p_MEMBERS } S802C26D0_p;
/* S802C2BE0_p: pointer type inferred from use (tinf): WPADGetAccGravityUnit:p */
#define S802C2BE0_p_MEMBERS \
    u8 p0[0x874]; \
    s16 f874; \
    s16 f876; \
    s16 f878; \
    s16 f87A; \
    s16 f87C; \
    s16 f87E; \
    u8 p880[0xE]; \
    s16 f88E; \
    s16 f890; \
    s16 f892; \
    s16 f894; \
    s16 f896; \
    s16 f898;
typedef struct S802C2BE0_p { S802C2BE0_p_MEMBERS } S802C2BE0_p;
/* S802C2CF0_p2: pointer type inferred from use (tinf): WPADDisconnect:p2 */
#define S802C2CF0_p2_MEMBERS \
    u8 p0[0x8BC]; \
    s32 f8BC; \
    u8 p8C0[0xC6]; \
    u8 f986;
typedef struct S802C2CF0_p2 { S802C2CF0_p2_MEMBERS } S802C2CF0_p2;
/* S802C3010_p: pointer type inferred from use (tinf): WPADSetDataFormat:p */
#define S802C3010_p_MEMBERS \
    u8 p0[0x8B8]; \
    u32 f8B8; \
    s32 f8BC; \
    u8 p8C0[0x1C]; \
    s32 f8DC;
typedef struct S802C3010_p { S802C3010_p_MEMBERS } S802C3010_p;
/* S802C30D0_p: pointer type inferred from use (tinf): __wpadInfoCallback:p */
#define S802C30D0_p_MEMBERS \
    u8 p0[0x988]; \
    void *f988; \
    u8 f98C;
typedef struct S802C30D0_p { S802C30D0_p_MEMBERS } S802C30D0_p;
/* S802C3130_p: first parameter of pointer type inferred from use (tinf): WPADGetInfoAsync:p, pointer type inferred from use (tinf): WPADControlLed:p, pointer type inferred from use (tinf): WPADSendStreamData:p */
#define S802C3130_p_MEMBERS \
    u8 p0[0x164]; \
    u8 *f164; \
    s32 f168; \
    u8 p16C[0x750]; \
    s32 f8BC; \
    u8 p8C0[0x1C]; \
    s32 f8DC;
typedef struct S802C3130_p { S802C3130_p_MEMBERS } S802C3130_p;
/* S802C3350_p: pointer type inferred from use (tinf): WPADControlMotor:p */
#define S802C3350_p_MEMBERS \
    u8 p0[0x8BC]; \
    s32 f8BC; \
    u8 p8C0[0x10]; \
    s32 f8D0; \
    s32 f8D4;
typedef struct S802C3350_p { S802C3350_p_MEMBERS } S802C3350_p;
/* S802C3830_state: pointer type inferred from use (tinf): WPADSetAutoSamplingBuf:state */
#define S802C3830_state_MEMBERS \
    u8 p0[0x8AC]; \
    void *f8AC; \
    s32 f8B0; \
    u32 f8B4; \
    u32 f8B8; \
    s32 f8BC;
typedef struct S802C3830_state { S802C3830_state_MEMBERS } S802C3830_state;
/* S802C39E0_p: pointer type inferred from use (tinf): WPADiExcludeButton:p */
#define S802C39E0_p_MEMBERS \
    u8 p0[0x8B8]; \
    u32 f8B8;
typedef struct S802C39E0_p { S802C39E0_p_MEMBERS } S802C39E0_p;
/* S802C39E0_q: pointer type inferred from use (tinf): WPADiExcludeButton:q */
#define S802C39E0_q_MEMBERS \
    u8 p0[0xA0]; \
    u16 fA0; \
    u8 pA2[0x28]; \
    u16 fCA;
typedef struct S802C39E0_q { S802C39E0_q_MEMBERS } S802C39E0_q;
/* S802C3B00_p: pointer type inferred from use (tinf): WPADiCopyOut:p */
#define S802C3B00_p_MEMBERS \
    u8 p0[0x8AC]; \
    void *f8AC; \
    u32 f8B0; \
    u32 f8B4; \
    u32 f8B8; \
    u8 p8BC[0xC8]; \
    u16 f984;
typedef struct S802C3B00_p { S802C3B00_p_MEMBERS } S802C3B00_p;
/* S802C5460_p: pointer type inferred from use (tinf): WPADCanSendStreamData:p */
#define S802C5460_p_MEMBERS \
    u8 p0[0x8BC]; \
    s32 f8BC; \
    u8 p8C0[0x1C]; \
    s32 f8DC;
typedef struct S802C5460_p { S802C5460_p_MEMBERS } S802C5460_p;
/* S802C5790_p: pointer type inferred from use (tinf): WPADGetDpdFormat:p */
#define S802C5790_p_MEMBERS \
    u8 p0[0x838]; \
    s32 f838; \
    u8 p83C[0x8F]; \
    u8 f8CB;
typedef struct S802C5790_p { S802C5790_p_MEMBERS } S802C5790_p;
/* S802C68B0_p: pointer type inferred from use (tinf): WPADControlBLC:p */
#define S802C68B0_p_MEMBERS \
    u8 p0[0x168]; \
    s32 f168; \
    u8 p16C[0x750]; \
    s32 f8BC; \
    u8 p8C0[0x1C]; \
    s32 f8DC;
typedef struct S802C68B0_p { S802C68B0_p_MEMBERS } S802C68B0_p;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_804A7CE0 T_lbl_804A7CE0;
typedef struct T_fn_802BFF50_previous T_fn_802BFF50_previous;
typedef struct T_fn_802C2CF0_p1 T_fn_802C2CF0_p1;
typedef struct T_fn_802C0910_buf T_fn_802C0910_buf;
#define T_lbl_804A7CE0_MEMBERS \
    u8 p0[0x8A4]; \
    s32 f8A4;
struct T_lbl_804A7CE0 { T_lbl_804A7CE0_MEMBERS };
#define T_fn_802BFF50_previous_MEMBERS \
    u16 f0; \
    u8 p2[0x27]; \
    s8 f29; \
    u16 f2A; \
    s16 f2C; \
    s16 f2E; \
    s8 f30; \
    s8 f31; \
    s16 f32; \
    u8 f34; \
    u8 f35; \
    u8 p36[0xE]; \
    u16 f44; \
    u8 f46;
struct T_fn_802BFF50_previous { T_fn_802BFF50_previous_MEMBERS };
#define T_fn_802C2CF0_p1_MEMBERS \
    u8 p0[0x8BC]; \
    s32 f8BC;
struct T_fn_802C2CF0_p1 { T_fn_802C2CF0_p1_MEMBERS };
#define T_fn_802C0910_buf_MEMBERS \
    u16 f0; \
    u8 p2[0x27]; \
    s8 f29; \
    u16 f2A; \
    s16 f2C; \
    s16 f2E; \
    s8 f30; \
    s8 f31; \
    s16 f32; \
    u8 f34; \
    u8 f35; \
    u16 f36; \
    u8 p38[0xC]; \
    u16 f44; \
    u8 f46;
struct T_fn_802C0910_buf { T_fn_802C0910_buf_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802BFF50_previous_2 T_fn_802BFF50_previous_2;
typedef struct T_fn_802C0910_buf_2 T_fn_802C0910_buf_2;
#define T_fn_802BFF50_previous_2_MEMBERS \
    u8 p0[0x2C]; \
    u8 f2C; \
    u8 f2D; \
    u16 f2E; \
    s16 f30;
struct T_fn_802BFF50_previous_2 { T_fn_802BFF50_previous_2_MEMBERS };
#define T_fn_802C0910_buf_2_MEMBERS \
    u8 p0[0x2C]; \
    u8 f2C; \
    u8 f2D; \
    u16 f2E; \
    s16 f30;
struct T_fn_802C0910_buf_2 { T_fn_802C0910_buf_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802BFF50_previous_3 T_fn_802BFF50_previous_3;
typedef struct T_fn_802C0910_buf_3 T_fn_802C0910_buf_3;
#define T_fn_802BFF50_previous_3_MEMBERS \
    u8 p0[0x30]; \
    u16 f30;
struct T_fn_802BFF50_previous_3 { T_fn_802BFF50_previous_3_MEMBERS };
#define T_fn_802C0910_buf_3_MEMBERS \
    u8 p0[0x30]; \
    u16 f30;
struct T_fn_802C0910_buf_3 { T_fn_802C0910_buf_3_MEMBERS };
/* WPAD's .sdata, in definition order (moved from the data-only auto_data/sdata_8056F638.c): __WPADVersion, then the
   file's small variables (its short strings are literals) */
extern u8 lbl_80417498[];
char *__WPADVersion = (char *)lbl_80417498;
s32 _wpadOnReconnect = -1;
u16 _wpad_diff_count_threshold[4] = { 6, 4, 6, 0 };
u16 _wpad_hyst_count_threshold[4] = { 30, 30, 30, 0 };

u8 lbl_804A6CA0[48] = { 0 };
void *lbl_804A6CD0[4] = { 0 };
u8 lbl_804A6CE0[4096] = { 0 };
u8 lbl_804A7CE0[32] = { 0 };
u8 lbl_804A7D00[9984] = { 0 };

extern u16 _wpad_diff_count_threshold[4];
extern u16 _wpad_hyst_count_threshold[4];

typedef struct T_WpadFilterFF50_state {
    u8 pad0[0x8F8];
    u16 f8F8[3];
    u16 f8FE[1];
} T_WpadFilterFF50_state;
static inline s32 WpadFilterFF50(T_WpadFilterFF50_state *state,s32 index,s32 changed){
if(changed){
++(state->f8F8[index]);
if((state->f8F8[index])>_wpad_diff_count_threshold[index]){(state->f8F8[index])=0;(state->f8FE[index])=0;return 1;}
}else{
(state->f8FE[index])=((state->f8FE[index])+1)%_wpad_hyst_count_threshold[index];
if((state->f8FE[index])==_wpad_hyst_count_threshold[index]-1 && (state->f8F8[index])!=0)--(state->f8F8[index]);
}
return 0;
}

extern u8 lbl_80417600[];
extern u8 lbl_80570338[4];
extern u8 lbl_8057033C[4];
extern u8 lbl_80570374;
extern u8 lbl_80570376;
extern u8 lbl_80570384;
extern u16 lbl_80570336;
extern s32 lbl_80570368;
extern s32 lbl_80570380;
extern char *__WPADVersion;
extern void (*lbl_80570348)(void);
extern void (*lbl_8057034C)(void);
extern void (*lbl_80570350)(void);
extern void (*lbl_80570354)(void);
/* this file's .sbss (mwcc emits uninitialised globals in reverse definition order) */
u8 lbl_80570384;
s32 lbl_80570380;
u8 lbl_8057037E;
u8 lbl_8057037D;
u8 lbl_8057037C;
s32 lbl_80570378;
u8 lbl_80570377;
u8 lbl_80570376;
u8 lbl_80570375;
u8 lbl_80570374;
u8 lbl_80570370[4];
s32 lbl_8057036C;
s32 lbl_80570368;
s32 lbl_80570364;
s32 lbl_80570360;
s32 lbl_8057035C;
s32 lbl_80570358;
void (*lbl_80570354)(void);
void (*lbl_80570350)(void);
void (*lbl_8057034C)(void);
void (*lbl_80570348)(void);
s32 lbl_80570344;
s32 lbl_80570340;
u8 lbl_8057033C[4];
u8 lbl_80570338[4];
u16 lbl_80570336;
u8 lbl_80570334;
u16 lbl_80570332;
u8 lbl_80570330;

typedef struct WudWriteHeader { s32 address; u8 size; } WudWriteHeader;

typedef struct WudCommand7200 { u32 command; u8 data[22]; u16 length; s32 buffer; u16 size; u16 pad22; u32 address; u32 unk28; void (*callback)(s32,s32); } WudCommand7200;
typedef struct WudHdr { u16 event; u16 len; u16 offset; u16 layer; u8 data[1]; } WudHdr;

static inline s32 WudPush6E80(void *queue, WudCommand7200 copy) {
M2C_UNK memcpy(void*,void*,s32); M2C_UNK memset(void*,s32,s32);
s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
s32 level,inner; s8 count; s32 end,pos;
level=OSDisableInterrupts();inner=OSDisableInterrupts();
count=((S802C73B0 *)queue)->f1-((S802C73B0 *)queue)->f0;
if(count<0) count=count+((S802C73B0 *)queue)->f8;
OSRestoreInterrupts(inner);
if((u32)(((S802C73B0 *)queue)->f8-1)==(u32)count){OSRestoreInterrupts(level);return 0;}
memset((u8*)((S802C73B0 *)queue)->f4+(s8)((S802C73B0 *)queue)->f1*0x30,0,0x30);
memcpy((u8*)((S802C73B0 *)queue)->f4+(s8)((S802C73B0 *)queue)->f1*0x30,&copy,0x30);
pos=(s8)((S802C73B0 *)queue)->f1;end=((S802C73B0 *)queue)->f8-1;
((S802C73B0 *)queue)->f1=pos==end ? 0 : pos+1;
OSRestoreInterrupts(level);return 1;
}

extern void *lbl_804A6CD0[];
extern u8 lbl_8057037E;
static inline s8 WpadCount0AB0(u8 *q) {
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
s32 level=OSDisableInterrupts();s8 n=q[1]-q[0];if(n<0)n=n+((S_WpadCount0AB0_802BFA30 *)q)->f8;OSRestoreInterrupts(level);return n;
}
static inline s32 WpadPeek0AB0(u8 *q,WudCommand7200 *out) {
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);M2C_UNK memcpy(void*,void*,s32);
s32 level;if(WpadCount0AB0(q)==0)return 0;level=OSDisableInterrupts();memcpy(out,((S_WpadPeek0AB0_802BFA30 *)q)->f4+(s8)q[0]*0x30,0x30);OSRestoreInterrupts(level);return 1;
}
static inline void WpadPop0AB0(u8 *q) {
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);M2C_UNK memset(void*,s32,s32);
s32 level=OSDisableInterrupts();s32 pos,end;
if(WpadCount0AB0(q)==0){OSRestoreInterrupts(level);return;}
memset(((S_WpadPop0AB0_802BFA30 *)q)->f4+(s8)q[0]*0x30,0,0x30);
pos=(s8)q[0];end=((S_WpadPop0AB0_802BFA30 *)q)->f8-1;
q[0]=pos==end ? 0 : pos+1;
OSRestoreInterrupts(level);
}

static inline s8 WudQueueCount802C(u8 *p) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level = OSDisableInterrupts();
    s32 n = (s8)(p[0x161] - p[0x160]);
    if (n < 0) {
        n = (s8)(n + *(s32 *)(p + 0x168));
    }
    OSRestoreInterrupts(level);
    return n;
}
static inline void WudPoke802C(s32 chan) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    u16 _WUDGetQueuedSize(u32);
    u8 *q = lbl_804A6CD0[chan];
    s32 level = OSDisableInterrupts();
    s32 h = *(s32 *)(q + 0x8BC);
    u8 id = q[0x8C3];
    OSRestoreInterrupts(level);
    if (h != -1) {
        _WUDGetQueuedSize((s8)id);
    }
}
static inline u16 WudCredits802C(s32 chan) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    u16 _WUDGetNotAckedSize(u32);
    u8 *q = lbl_804A6CD0[chan];
    s32 level = OSDisableInterrupts();
    s32 h = *(s32 *)(q + 0x8BC);
    u8 id = q[0x8C3];
    OSRestoreInterrupts(level);
    if (h == -1) {
        return 0;
    }
    return _WUDGetNotAckedSize((s8)id);
}
extern u8 lbl_8057037D;
/* IR sensitivity register blocks 1 (9 bytes) and 2 (2 bytes), levels 1-5 */
static const u8 lbl_803D7B20[5 * 9] = {
    0x02, 0x00, 0x00, 0x71, 0x01, 0x00, 0x64, 0x00, 0xFE,
    0x02, 0x00, 0x00, 0x71, 0x01, 0x00, 0x96, 0x00, 0xB4,
    0x02, 0x00, 0x00, 0x71, 0x01, 0x00, 0xAA, 0x00, 0x64,
    0x02, 0x00, 0x00, 0x71, 0x01, 0x00, 0xC8, 0x00, 0x36,
    0x07, 0x00, 0x00, 0x71, 0x01, 0x00, 0x72, 0x00, 0x20
};
static const u8 lbl_803D7B50[5 * 2] = {
    0xFD, 0x05, 0xB3, 0x04, 0x63, 0x03, 0x35, 0x03, 0x1F, 0x03
};
static inline void WudPush802C(u8 *p, WudCommand7200 cmd) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);
    s32 level = OSDisableInterrupts();
    s32 pos, end;
    if ((u32)(*(s32 *)(p + 0x168) - 1) == (u32)WudQueueCount802C(p)) {
        OSRestoreInterrupts(level);
        return;
    }
    memset(*(u8 **)(p + 0x164) + (s8)p[0x161] * 0x30, 0, 0x30);
    memcpy(*(u8 **)(p + 0x164) + (s8)p[0x161] * 0x30, &cmd, 0x30);
    pos = (s8)p[0x161];
    end = *(s32 *)(p + 0x168) - 1;
    p[0x161] = pos == end ? 0 : pos + 1;
    OSRestoreInterrupts(level);
}
static inline void WudPushPtr802C(u8 *p, WudCommand7200 *cmd) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);
    s32 level = OSDisableInterrupts();
    s32 pos, end;
    if ((u32)(*(s32 *)(p + 0x168) - 1) == (u32)WudQueueCount802C(p)) {
        OSRestoreInterrupts(level);
        return;
    }
    memset(*(u8 **)(p + 0x164) + (s8)p[0x161] * 0x30, 0, 0x30);
    memcpy(*(u8 **)(p + 0x164) + (s8)p[0x161] * 0x30, cmd, 0x30);
    pos = (s8)p[0x161];
    end = *(s32 *)(p + 0x168) - 1;
    p[0x161] = pos == end ? 0 : pos + 1;
    OSRestoreInterrupts(level);
}
static inline void WudSimpleCmd802C(u8 *p, u32 command, u8 data, void (*callback)(s32, s32)) {
    WudCommand7200 cmd;
    cmd.command = command;
    cmd.data[0] = data;
    cmd.length = 1;
    cmd.callback = callback;
    WudPush802C(p, cmd);
}
static inline void WudSpeakerOnCmd802C(u8 *p, u8 data) {
    WudCommand7200 cmd;
    cmd.command = 0x13;
    cmd.callback = 0;
    cmd.length = p[0x994];
    cmd.data[0] = data;
    WudPush802C(p, cmd);
}
static inline void WudCmd1A802C(u8 *p, u8 data, void (*callback)(s32, s32)) {
    WudCommand7200 cmd;
    cmd.length = 1;
    cmd.data[0] = data;
    cmd.command = 0x1A;
    cmd.callback = callback;
    WudPush802C(p, cmd);
}
static inline void WudCmdL802C(u8 *p, u32 command, u8 data, void (*callback)(s32, s32)) {
    WudCommand7200 cmd;
    cmd.length = 1;
    cmd.data[0] = data;
    cmd.command = command;
    cmd.callback = callback;
    WudPush802C(p, cmd);
}
static inline s32 WudTryCmd802C(u8 *p, u32 command, u8 data, void (*callback)(s32, s32)) {
    WudCommand7200 cmd;
    cmd.length = 1;
    cmd.data[0] = data;
    cmd.command = command;
    cmd.callback = callback;
    return WudPush6E80(p + 0x160, cmd);
}
static inline s32 WudTryPush802C(u8 *p, WudCommand7200 cmd) {
    return WudPush6E80(p + 0x160, cmd);
}
static inline s32 WudTryWriteByte802C(u8 *p, u8 value, u32 address, void (*callback)(s32, s32)) {
    M2C_UNK memcpy(void*,void*,s32);
    u32 addr;
    u8 len;
    u8 v;
    WudCommand7200 cmd;
    v = value;
    addr = address;
    len = 1;
    cmd.command = 0x16;
    cmd.length = 0x15;
    cmd.callback = callback;
    memcpy(cmd.data, &addr, 4);
    memcpy(cmd.data + 4, &len, 1);
    memcpy(cmd.data + 5, &v, 1);
    return WudTryPush802C(p, cmd);
}
static inline void WudFinalCmd802C(u8 *p, void (*callback)(s32, s32)) {
    WudCommand7200 cmd;
    cmd.command = 0x15;
    cmd.data[0] = 0;
    cmd.length = 1;
    cmd.callback = callback;
    cmd.unk28 = 0;
    WudPush802C(p, cmd);
}

static inline void WudWriteRegV802C(u8 *p, void *data, u8 size, u32 address, void (*callback)(s32, s32)) {
    M2C_UNK memcpy(void*,void*,s32);
    u8 len = size;
    WudCommand7200 cmd;
    cmd.command = 0x16;
    cmd.length = 0x15;
    cmd.callback = callback;
    memcpy(cmd.data, &address, 4);
    memcpy(cmd.data + 4, &len, 1);
    memcpy(cmd.data + 5, data, size);
    WudPush802C(p, cmd);
}
static inline void WudWriteByte802C(u8 *p, u8 value, u32 address, void (*callback)(s32, s32)) {
    M2C_UNK memcpy(void*,void*,s32);
    WudCommand7200 copy;
    u32 addr;
    u8 len;
    u8 v;
    WudCommand7200 cmd;
    v = value;
    addr = address;
    len = 1;
    cmd.command = 0x16;
    cmd.length = 0x15;
    cmd.callback = callback;
    memcpy(cmd.data, &addr, 4);
    memcpy(cmd.data + 4, &len, 1);
    memcpy(cmd.data + 5, &v, 1);
    copy = cmd;
    WudPushPtr802C(p, &copy);
}

static volatile u16 __VIRegsBA380[59] : 0xCC002000;

s32 __VIResetRFIdle(void);

u8 lbl_80417498[136] = { 0x3C, 0x3C, 0x20, 0x52, 0x56, 0x4C, 0x5F, 0x53, 0x44, 0x4B, 0x20, 0x2D, 0x20, 0x57, 0x50, 0x41, 0x44, 0x20, 0x09, 0x72, 0x65, 0x6C, 0x65, 0x61, 0x73, 0x65, 0x20, 0x62, 0x75, 0x69, 0x6C, 0x64, 0x3A, 0x20, 0x4A, 0x75, 0x6E, 0x20, 0x32, 0x32, 0x20, 0x32, 0x30, 0x30, 0x39, 0x20, 0x31, 0x38, 0x3A, 0x33, 0x33, 0x3A, 0x32, 0x31, 0x20, 0x28, 0x30, 0x78, 0x34, 0x33, 0x30, 0x32, 0x5F, 0x31, 0x34, 0x35, 0x29, 0x20, 0x3E, 0x3E, 0x00, 0x00, 0x57, 0x42, 0x43, 0x52, 0x65, 0x61, 0x64, 0x44, 0x75, 0x6D, 0x6D, 0x79, 0x0A, 0x00, 0x00, 0x00, 0x57, 0x42, 0x43, 0x53, 0x65, 0x74, 0x5A, 0x45, 0x52, 0x4F, 0x50, 0x6F, 0x69, 0x6E, 0x74, 0x44, 0x75, 0x6D, 0x6D, 0x79, 0x0A, 0x00, 0x00, 0x00, 0x57, 0x42, 0x43, 0x47, 0x65, 0x74, 0x54, 0x47, 0x43, 0x57, 0x65, 0x69, 0x67, 0x68, 0x74, 0x44, 0x75, 0x6D, 0x6D, 0x79, 0x0A, 0x00, 0x00, 0x00 };

s32 __wpadNoAlloc(void) {
    return 0;
}

s32 __wpadNoFree(void) {
    return 0;
}

s32 WPADIsEnabledVSM(void) {
    extern s32 lbl_80570358;
    return lbl_80570358;
}

s32 WPADIsEnabledTRN(void) {
    extern s32 lbl_8057035C;
    return lbl_8057035C;
}

s32 WPADIsEnabledGTR(void) {
    extern s32 lbl_80570360;
    return lbl_80570360;
}

s32 WPADIsEnabledDRM(void) {
    extern s32 lbl_80570364;
    return lbl_80570364;
}

char lbl_80417520[40] = { 0x57, 0x61, 0x69, 0x74, 0x20, 0x66, 0x6F, 0x72, 0x20, 0x25, 0x64, 0x20, 0x6D, 0x73, 0x20, 0x75, 0x6E, 0x74, 0x69, 0x6C, 0x20, 0x73, 0x74, 0x61, 0x72, 0x74, 0x20, 0x72, 0x65, 0x63, 0x6F, 0x6E, 0x6E, 0x65, 0x63, 0x74, 0x21, 0x0A, 0x00, 0x00 };

static s32 OnShutdown(s32 arg0,s32 arg1) {
 M2C_UNK WUDGetStatus(void); M2C_UNK WUDRegisterAllocator(s32,s32);
 s32 WUDIsBusy(void); s32 WUDCancelSyncDevice(void);
 M2C_UNK OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(M2C_UNK);
 void WUDSetVisibility(s32,s32); void WUDSetDeviceHistory(s32,s32);
 void OSCancelAlarm(void *); s32 WUDSetHidRecvCallback(s32); void WUDShutdown(s32);
 void DEBUGPrint(s32,...);
 extern s32 __OSIsReturnToIdle;
 extern s32 lbl_80570340;
 extern s32 lbl_80570344;
 extern s32 _wpadOnReconnect;
 extern u8 lbl_80570375;
 extern u8 lbl_804A6CA0[48];
 extern char lbl_80417520[];
 s32 status,i,level;
 u32 mode;
 status=WUDGetStatus();
 if(arg0!=0 || status==0) return 1;
 if(status==4 || (u32)(status-1)<=1) return 0;
 if(WUDIsBusy()!=0) {WUDCancelSyncDevice();return 0;}
 mode=arg1-2;
 if(mode<=1) goto activate;
 {
 switch((u32)arg1) {
 case 0: WUDRegisterAllocator((s32)__wpadNoAlloc,(s32)__wpadNoFree);
 activate: mode=1;break;
 case 1: case 4: case 6: mode=0;break;
 case 5: mode=__OSIsReturnToIdle!=0;break;
 }
 }
 if(mode) {
 level=OSDisableInterrupts();
 if(lbl_80570375) OSRestoreInterrupts(level);
 else {
 lbl_80570375=1;
 WUDSetVisibility(0,0);
 for(i=0;i<4;i++) WUDSetDeviceHistory(i,0);
 OSCancelAlarm(lbl_804A6CA0);
 WUDSetHidRecvCallback(0);WUDShutdown(0);
 OSRestoreInterrupts(level);
 }
 } else {
 arg1=OSDisableInterrupts();
 if(lbl_80570340==0) OSRestoreInterrupts(arg1);
 else if(lbl_80570375) OSRestoreInterrupts(arg1);
 else {
 lbl_80570375=1;_wpadOnReconnect=1;
 DEBUGPrint((s32)lbl_80417520,lbl_80570344);
 OSRestoreInterrupts(arg1);
 }
 }
 return 0;
}

u32 lbl_80417548[4] = { (u32)OnShutdown, 127, 0, 0 };
char lbl_80417558[28] = { 0x68, 0x61, 0x6E, 0x64, 0x6C, 0x65, 0x20, 0x3D, 0x20, 0x25, 0x64, 0x2C, 0x20, 0x72, 0x65, 0x70, 0x69, 0x64, 0x20, 0x3D, 0x20, 0x25, 0x30, 0x32, 0x78, 0x0A, 0x00, 0x00 };

void __wpadSendDataSub(s32 arg0, void *arg1) {
    extern void *lbl_804A6CD0[];
    extern s32 lbl_80570378;
    extern char lbl_80417558[];
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    void DEBUGPrint(s32, ...);
    void *GKI_getbuf(u32);
    void BTA_HhSendData(u8, void *);
    M2C_UNK memcpy(void *, void *, s32);
    u64 __OSGetSystemTime(void);
    s32 level;
    u32 masked;
    u8 handle;
    S802BFC60_p *p;
    u32 type;
    u8 *data;
    u16 len;
    s32 saved;
    s64 now;
    s64 delay;
    WudHdr *buf;
    u8 *body;

    p = lbl_804A6CD0[arg0];
    type = ((S802BFC60_p1 *)arg1)->f0 & 0xFF;
    len = ((S802BFC60_p1 *)arg1)->f1A;
    data = (u8 *) arg1 + 4;
    level = OSDisableInterrupts();
    handle = p->f8C3;
    saved = p->f8BC;
    if ((s8) handle < 0) {
        OSRestoreInterrupts(level);
        return;
    }
    p->f8BC = -2;
    masked = p->f8D4 & lbl_80570378;
    if (type == 0x10) {
        p->f8BC = saved;
    } else if (type == 0x18) {
        p->f8BC = saved;
        p->f8CF = p->f8CF - 1;
    } else {
        switch ((s32) type) {
        case 0x16:
            break;
        case 0x17:
            p->f97C = 0;
            p->f978 = ((S802BFC60_p1 *)arg1)->f24;
            p->f980 = ((S802BFC60_p1 *)arg1)->f20;
            p->f974 = ((S802BFC60_p1 *)arg1)->f1C;
            break;
        case 0x15:
            p->f8BC = saved;
            p->f850 = ((S802BFC60_p1 *)arg1)->f28;
            p->f8C0 = 1;
            break;
        default:
            data[0] = data[0] | 2;
            break;
        }
        p->f89C = ((S802BFC60_p1 *)arg1)->f2C;
        p->f987 = type;
        now = (s64) __OSGetSystemTime();
        delay = (s64) ((*(u32 *) 0x800000F8 / 4) * 2);
        p->f908 = delay + now;
        p->f910 = 0;
    }
    OSRestoreInterrupts(level);
    DEBUGPrint((s32) lbl_80417558, (s8) handle, type);
    buf = GKI_getbuf((u8) (len + 0x12));
    buf->len = (u8) (len + 1);
    buf->offset = 0xA;
    body = &buf->data[buf->offset];
    body[0] = type;
    memcpy(body + 1, data, len);
    if (masked != 0) {
        body[1] = body[1] | 1;
    } else {
        body[1] = body[1] & ~1;
    }
    BTA_HhSendData(handle, buf);
}

void __wpadCalcRadioQuality(s32 arg0) {
extern void *lbl_804A6CD0[];
extern u16 lbl_80570332;
u8 *p=lbl_804A6CD0[arg0];
if(lbl_80570332==10) {
u16 old;
u16 sample;
u16 avg;
u16 value;
old=p[0x983]*9;
sample=(u32)(((S802BFE40_p *)p)->f984*100)>>1;
avg=old;
avg+=sample;
avg/=10;
value = avg > 100U ? 100 : avg;
p[0x983]=value;
((S802BFE40_p *)p)->f984=0;
{
u32 level=value;
if(p[0x8CD]) {
if(level>85U) { p[0x8CD]=0; p[0x8CE]=0; return; }
if(level>80U) {
u8 count=p[0x8CE]+1;
p[0x8CE]=count;
if(count>=20U) { p[0x8CD]=0; p[0x8CE]=0; }
}
} else {
if(level<75U) { p[0x8CD]=1; p[0x8CE]=0; return; }
if(level<80U) {
u8 count=p[0x8CE]+1;
p[0x8CE]=count;
if(count>=1U) { p[0x8CD]=1; p[0x8CE]=0; }
}
}
}
}
}

static inline u8 IsButtonChangedW(u16 curr, u16 prev) { return (u8)((curr != prev) ? 1 : 0); }
static inline u8 IsAnalogChangedW(s32 curr, s32 prev, s32 threshold) {
    s32 diff = ((curr - prev) < 0) ? prev - curr : curr - prev;
    return (u8)((diff > threshold) ? 1 : 0);
}
typedef struct T_fn_802BFF50_current {
    u8 pad0[0x2];
    s16 f2;
    s16 f4;
    s16 f6;
    s16 f8;
    s16 fA;
    u8 padC[0x4];
    s16 f10;
    s16 f12;
    u8 pad14[0x4];
    s16 f18;
    s16 f1A;
    u8 pad1C[0x4];
    s16 f20;
    s16 f22;
    u8 pad24[0x6];
    s16 f2A;
    s16 f2C;
    s16 f2E;
} T_fn_802BFF50_current;

typedef struct T_fn_802BFF50_previous_4 {
    u8 pad0[0x2];
    s16 f2;
    s16 f4;
    s16 f6;
    s16 f8;
    s16 fA;
    u8 padC[0x4];
    s16 f10;
    s16 f12;
    u8 pad14[0x4];
    s16 f18;
    s16 f1A;
    u8 pad1C[0x4];
    s16 f20;
    s16 f22;
    u8 pad24[0x6];
    s16 f2A;
    s16 f2C;
    s16 f2E;
} T_fn_802BFF50_previous_4;
s32 __wpadIsControllerDataChanged(void *state,void *current,void *previous){
s32 x,z,ax,f;
u32 y;
s32 leftScale,rightScale,triggerScale,i;
u8 changed;
changed=0;
if(((S802BFF50 *)state)->f8B8!=14 &&
(((T_fn_802C0910_buf *)current)->f29==0||((T_fn_802C0910_buf *)current)->f29==-7) &&
(((T_fn_802BFF50_previous *)previous)->f29==0||((T_fn_802BFF50_previous *)previous)->f29==-7)){
changed|=IsButtonChangedW(((T_fn_802C0910_buf *)current)->f0,((T_fn_802BFF50_previous *)previous)->f0);
changed|=WpadFilterFF50(state,0,IsAnalogChangedW(((T_fn_802BFF50_current *)current)->f2,((T_fn_802BFF50_previous_4 *)previous)->f2,12)|IsAnalogChangedW(((T_fn_802BFF50_current *)current)->f4,((T_fn_802BFF50_previous_4 *)previous)->f4,12)|IsAnalogChangedW(((T_fn_802BFF50_current *)current)->f6,((T_fn_802BFF50_previous_4 *)previous)->f6,12));
changed|=WpadFilterFF50(state,1,IsAnalogChangedW(((T_fn_802BFF50_current *)current)->f8,((T_fn_802BFF50_previous_4 *)previous)->f8,2)|IsAnalogChangedW(((T_fn_802BFF50_current *)current)->fA,((T_fn_802BFF50_previous_4 *)previous)->fA,2)|IsAnalogChangedW(((T_fn_802BFF50_current *)current)->f10,((T_fn_802BFF50_previous_4 *)previous)->f10,2)|IsAnalogChangedW(((T_fn_802BFF50_current *)current)->f12,((T_fn_802BFF50_previous_4 *)previous)->f12,2)
 |IsAnalogChangedW(((T_fn_802BFF50_current *)current)->f18,((T_fn_802BFF50_previous_4 *)previous)->f18,2)|IsAnalogChangedW(((T_fn_802BFF50_current *)current)->f1A,((T_fn_802BFF50_previous_4 *)previous)->f1A,2)|IsAnalogChangedW(((T_fn_802BFF50_current *)current)->f20,((T_fn_802BFF50_previous_4 *)previous)->f20,2)|IsAnalogChangedW(((T_fn_802BFF50_current *)current)->f22,((T_fn_802BFF50_previous_4 *)previous)->f22,2));
}
if(((T_fn_802C0910_buf *)current)->f29==0 && ((T_fn_802BFF50_previous *)previous)->f29==0){
switch(((S802BFF50 *)state)->f8B8){
case 3:case 4:case 5:
changed|=WpadFilterFF50(state,2,IsAnalogChangedW(((T_fn_802BFF50_current *)current)->f2A,((T_fn_802BFF50_previous_4 *)previous)->f2A,12)|IsAnalogChangedW(((T_fn_802BFF50_current *)current)->f2C,((T_fn_802BFF50_previous_4 *)previous)->f2C,12)|IsAnalogChangedW(((T_fn_802BFF50_current *)current)->f2E,((T_fn_802BFF50_previous_4 *)previous)->f2E,12));
changed|=IsAnalogChangedW(((T_fn_802C0910_buf *)current)->f30,((T_fn_802BFF50_previous *)previous)->f30,1);
changed|=IsAnalogChangedW(((T_fn_802C0910_buf *)current)->f31,((T_fn_802BFF50_previous *)previous)->f31,1);
break;
case 6:case 7:case 8:case 11:case 15:
switch(((S802BFF50 *)state)->f8C2){case 1:leftScale=16;rightScale=32;triggerScale=8;break;case 3:leftScale=4;rightScale=4;triggerScale=1;break;default:leftScale=1;rightScale=1;triggerScale=1;break;}
changed|=IsButtonChangedW(((T_fn_802C0910_buf *)current)->f2A,((T_fn_802BFF50_previous *)previous)->f2A);
changed|=IsAnalogChangedW(((T_fn_802C0910_buf *)current)->f2C/leftScale,((T_fn_802BFF50_previous *)previous)->f2C/leftScale,1);
changed|=IsAnalogChangedW(((T_fn_802C0910_buf *)current)->f2E/leftScale,((T_fn_802BFF50_previous *)previous)->f2E/leftScale,1);
changed|=IsAnalogChangedW(((T_fn_802C0910_buf_2 *)current)->f30/rightScale,((T_fn_802BFF50_previous_2 *)previous)->f30/rightScale,1);
changed|=IsAnalogChangedW(((T_fn_802C0910_buf *)current)->f32/rightScale,((T_fn_802BFF50_previous *)previous)->f32/rightScale,1);
changed|=IsAnalogChangedW(((T_fn_802C0910_buf *)current)->f34/triggerScale,((T_fn_802BFF50_previous *)previous)->f34/triggerScale,1);
changed|=IsAnalogChangedW(((T_fn_802C0910_buf *)current)->f35/triggerScale,((T_fn_802BFF50_previous *)previous)->f35/triggerScale,1);
break;
case 10:
changed|=IsButtonChangedW(((T_fn_802C0910_buf *)current)->f2A,((T_fn_802BFF50_previous *)previous)->f2A);
changed|=IsAnalogChangedW(((T_fn_802C0910_buf_2 *)current)->f2C,((T_fn_802BFF50_previous_2 *)previous)->f2C,1);
changed|=IsAnalogChangedW(((T_fn_802C0910_buf_2 *)current)->f2D,((T_fn_802BFF50_previous_2 *)previous)->f2D,1);
break;
case 12:
changed|=WpadFilterFF50(state,2,IsAnalogChangedW(((T_fn_802C0910_buf *)current)->f2A,((T_fn_802BFF50_previous *)previous)->f2A,50)|IsAnalogChangedW(((u16)((T_fn_802C0910_buf *)current)->f2C),((u16)((T_fn_802BFF50_previous *)previous)->f2C),50)
 |IsAnalogChangedW(((T_fn_802C0910_buf_2 *)current)->f2E,((T_fn_802BFF50_previous_2 *)previous)->f2E,50)|IsAnalogChangedW(((T_fn_802C0910_buf_3 *)current)->f30,((T_fn_802BFF50_previous_3 *)previous)->f30,50));
break;
case 13:case 14:
changed|=IsButtonChangedW(((T_fn_802C0910_buf *)current)->f46,((T_fn_802BFF50_previous *)previous)->f46);
changed|=IsAnalogChangedW(((T_fn_802C0910_buf *)current)->f44,((T_fn_802BFF50_previous *)previous)->f44,32);
for(i=0;i<5;i++){changed|=IsAnalogChangedW(((T_fn_802C0910_buf *)current)->f2A,((T_fn_802C0910_buf *)current)->f36,32);current=(u8*)current+2;}
break;
}
}
return (u8)changed;
}

#pragma opt_propagation off

void __wpadCalcRecalibration(u32 arg0, void *arg1) {
    extern void *lbl_804A6CD0[];
    s32 type;
    void **slot;
    u32 offset;
    S802C0850_p *p;
    s32 inc;

    offset = arg0 * 4;
    slot = (void **)((u8 *)lbl_804A6CD0 + offset);
    inc = 0;
    p = *slot;
    type = p->f8B8;
    if ((u32) (type - 3) <= 2 && ((S802BFF50_p1 *)arg1)->f0 == 0x1C10) {
        inc = 1;
    }
    if ((u32) (type - 6) <= 2 && (((S802BFF50_p1 *)arg1)->f0 == 0x1C10 || (((S802BFF50_p1 *)arg1)->f2A == 0x1450 && ((S802BFF50_p1 *)arg1)->f29 == 0))) {
        inc = 1;
    }
    if ((p->f912 += inc) > 0x258) {
        S802C0850_q *q = *slot;
        M2C_UNK OSDisableInterrupts(void);
        M2C_UNK OSRestoreInterrupts(M2C_UNK);
        M2C_UNK level = OSDisableInterrupts();

        q->f911 = 0;
        q->f912 = 0;
        OSRestoreInterrupts(level);
    }
}
#pragma opt_propagation reset

typedef struct T_fn_802C0910_q {
    u8 pad0[0x8BC];
    s32 f8BC;
} T_fn_802C0910_q;
void __wpadCalcControllerData(s32 arg0) {
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
u64 __OSGetSystemTime(void);s32 __wpadIsControllerDataChanged(void*,void*,void*);void __wpadCalcRecalibration(u32,void*);
s32 _WUDGetDevAddr(u32);void btm_remove_acl(void*);s32 __VIResetRFIdle(void);
M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);
extern u8 lbl_80570334;
extern u8 lbl_8057037E;
u8 address[6];u8 *p=lbl_804A6CD0[arg0];s32 changed=0;u8 *buf;s32 result;s32 level;u8 *q;void *src;
if(lbl_80570334==5){
level=OSDisableInterrupts();buf=p+0xA0+(u8)(p[0x8C8]==0)*0x60;OSRestoreInterrupts(level);
result=__wpadIsControllerDataChanged(p,buf,p+0x40);__wpadCalcRecalibration(arg0,buf);
if(result){changed=1;((S802BFF50 *)p)->f8F0=__OSGetSystemTime();memcpy(p+0x40,buf,0x60);}
else if(lbl_8057037E){
if((s32)((s64)(__OSGetSystemTime()-((S802BFF50 *)p)->f8F0)/(u32)(*(u32*)0x800000F8>>2))>lbl_8057037E*60){
q=lbl_804A6CD0[arg0];level=OSDisableInterrupts();result=((T_fn_802C0910_q *)q)->f8BC;OSRestoreInterrupts(level);
if(result!=-1){q=lbl_804A6CD0[arg0];level=OSDisableInterrupts();result=q[0x8C3];OSRestoreInterrupts(level);src=(void*)_WUDGetDevAddr((u8)result);if(src)memcpy(address,src,6);else memset(address,0,6);btm_remove_acl(address);}
}
}
if((s8)p[0x69]!=0 && (s8)p[0x69]!=-7)memcpy(p+0x40,buf,0x60);
if(changed)__VIResetRFIdle();
}
}

typedef struct T_fn_802C0AB0_p {
    u8 pad0[0x908];
    u64 f908;
} T_fn_802C0AB0_p;

typedef struct T_fn_802C0AB0_deref_slot {
    u8 pad0[0x8D0];
    s32 f8D0;
} T_fn_802C0AB0_deref_slot;
void __wpadManageHandler(void) {
s32 WUDGetStatus(void);s32 WUDSetHidRecvCallback(s32);s32 WUDSetHidConnCallback(s32);
void __wpadConnectionCallback(S802C25B0 *,s32);void __wpadReceiveCallback(s32,s32);
void DEBUGPrint(s32,...);void BTA_DmSendHciReset(void);void OSCancelAlarm(void*);void WUDShutdown(s32);
M2C_UNK DCInvalidateRange(s32,s32);s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
s32 WUDSetDisableChannel(s32);s32 SCCheckStatus(void);void WUDUpdateSCSetting(void);
u8 SCGetBtDpdSensibility(void);u8 SCGetWpadSensorBarPosition(void);u8 SCGetWpadMotorMode(void);u8 SCGetWpadSpeakerVolume(void);
void __wpadCalcControllerData(s32);void __wpadCalcRadioQuality(s32);void BTA_HhGetAclQueueInfo(void);
extern u8 lbl_80417498[];
extern u8 lbl_804A6CA0[];
extern s32 _wpadOnReconnect;
extern s32 lbl_80570344;
extern s32 lbl_8057036C;
extern s32 lbl_80570378;
extern u8 lbl_8057037D;
extern u8 lbl_8057037C;
extern u8 lbl_80570377;
extern u8 lbl_80570334;
extern u16 lbl_80570332;
u8 *strings=lbl_80417498;
s32 state=WUDGetStatus();
if(state==3)goto active;
if(state!=2)return;
if(!lbl_8057036C){lbl_8057036C=1;lbl_80570344=50;WUDSetHidConnCallback((s32)__wpadConnectionCallback);WUDSetHidRecvCallback((s32)__wpadReceiveCallback);}return;
active: {
s32 pending; s32 status=_wpadOnReconnect;
if(status>=0){if(--lbl_80570344<=0){DEBUGPrint((s32)(strings+0x110));BTA_DmSendHciReset();OSCancelAlarm(lbl_804A6CA0);WUDSetHidRecvCallback(0);WUDShutdown(status);}pending=1;}else pending=0;
if(pending)return;
if(lbl_80570336==60000){DCInvalidateRange((s32)0x800031A2,1);DEBUGPrint((s32)(strings+0x128));DEBUGPrint((s32)(strings+0x150),*(u8*)0x800031A2);if((s8)lbl_80570374!=*(u8*)0x800031A2){s32 level=OSDisableInterrupts();lbl_80570374=*(u8*)0x800031A2;OSRestoreInterrupts(level);WUDSetDisableChannel((s8)lbl_80570374);}}
if(SCCheckStatus()==0){WUDUpdateSCSetting();if(lbl_80570376){u32 setting=SCGetBtDpdSensibility();u8 v,volume;if(setting<1)setting=1;if(setting>5)setting=5;lbl_8057037D=setting;lbl_8057037C=SCGetWpadSensorBarPosition()==1;lbl_80570378=SCGetWpadMotorMode()==1;v=SCGetWpadSpeakerVolume();volume=v;if(v==0)volume=0;if(v>=127)volume=127;lbl_80570377=volume;lbl_80570376=0;}}
{
s32 dispatchStatus; struct { u8 *p; } dev; struct { s32 value; } sent; u8 *p; s32 dispatchStatus2; u8 *q; void **slot;u8 *tick;u8 *idle;s32 chan;
chan=0;slot=lbl_804A6CD0;tick=lbl_80570338;idle=lbl_8057033C;
do{
p=*slot;
if(((S802C0AB0_p *)p)->f8D8){
s32 sent2;sent.value=0;
if(*tick==5){WudCommand7200 sendCopy,copy,cmd;u8 address[6];if(WpadPeek0AB0(p+0x5EC,&cmd) && (cmd.command==0x12 || ((S802C0AB0_p *)p)->f840)){copy=cmd;{s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
u64 __OSGetSystemTime(void);s32 _WUDGetDevAddr(u32);void btm_remove_acl(void*);
M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);
s32 level;dev.p=*slot;level=OSDisableInterrupts();
if(dev.p[0x8C0])dispatchStatus=-2;
else{u8 *q=*slot;s32 inner=OSDisableInterrupts();dispatchStatus=((S802C0AB0_q *)q)->f8BC;OSRestoreInterrupts(inner);}
OSRestoreInterrupts(level);
if(dispatchStatus==0){void __wpadSendDataSub(s32,void*);sendCopy=copy;__wpadSendDataSub(chan,&sendCopy);}
if(dispatchStatus==-2){
if((s32)((s64)(__OSGetSystemTime()-((T_fn_802C0AB0_p *)dev.p)->f908)/(u32)(*(u32*)0x800000F8>>2))>1 && lbl_8057037E){
u8 *q;s32 h;u8 id;void *src;
((T_fn_802C0AB0_p *)dev.p)->f908=__OSGetSystemTime();
q=*slot;level=OSDisableInterrupts();h=((S802C0AB0_q *)q)->f8BC;OSRestoreInterrupts(level);
if(h!=-1){q=*slot;level=OSDisableInterrupts();id=q[0x8C3];OSRestoreInterrupts(level);src=(void*)_WUDGetDevAddr(id);if(src)memcpy(address,src,6);else memset(address,0,6);btm_remove_acl(address);}
}}
if(dispatchStatus==0){WpadPop0AB0(p+0x5EC);sent.value=1;*tick=0;}}}}
*tick=*tick==5?*tick:*tick+1;
{WudCommand7200 sendCopy,copy,cmd;u8 address[6];
q=*slot;if(sent.value)sent2=1;else{
if(WpadPeek0AB0(q+0x160,&cmd)){copy=cmd;{s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
u64 __OSGetSystemTime(void);s32 _WUDGetDevAddr(u32);void btm_remove_acl(void*);
M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);
s32 level;dev.p=*slot;level=OSDisableInterrupts();
if(dev.p[0x8C0])dispatchStatus2=-2;
else{u8 *q=*slot;s32 inner=OSDisableInterrupts();dispatchStatus2=((S802C0AB0_q *)q)->f8BC;OSRestoreInterrupts(inner);}
OSRestoreInterrupts(level);
if(dispatchStatus2==0){void __wpadSendDataSub(s32,void*);sendCopy=copy;__wpadSendDataSub(chan,&sendCopy);}
if(dispatchStatus2==-2){
if((s32)((s64)(__OSGetSystemTime()-((T_fn_802C0AB0_p *)dev.p)->f908)/(u32)(*(u32*)0x800000F8>>2))>1 && lbl_8057037E){
u8 *q;s32 h;u8 id;void *src;
((T_fn_802C0AB0_p *)dev.p)->f908=__OSGetSystemTime();
q=*slot;level=OSDisableInterrupts();h=((S802C0AB0_q *)q)->f8BC;OSRestoreInterrupts(level);
if(h!=-1){q=*slot;level=OSDisableInterrupts();id=q[0x8C3];OSRestoreInterrupts(level);src=(void*)_WUDGetDevAddr(id);if(src)memcpy(address,src,6);else memset(address,0,6);btm_remove_acl(address);}
}}
if(dispatchStatus2==0){WpadPop0AB0(q+0x160);sent2=1;}else goto normal_fail;}}
else {normal_fail: sent2=0;}
}}
if((sent.value|sent2)==1 || WpadCount0AB0((u8*)*slot+0x160)>0)((T_fn_802C0AB0_deref_slot *)(*slot))->f8D0=0;
else if(*idle==5){void __wpadSendDataSub(s32,void*);WudCommand7200 copy,cmd;cmd.command=0x10;cmd.length=1;((T_fn_802C0AB0_deref_slot *)(*slot))->f8D0=0;cmd.data[0]=0;cmd.callback=0;copy=cmd;__wpadSendDataSub(chan,&copy);}
*idle=((T_fn_802C0AB0_deref_slot *)(*slot))->f8D0?*idle+1:0;
__wpadCalcControllerData(chan);__wpadCalcRadioQuality(chan);
}
{s16 n;u8 *timer=*slot;if(timer[0x991]){n=((S802C0AB0_timer *)timer)->f992;((S802C0AB0_timer *)timer)->f992=n-1;if(n<0)((u8*)*slot)[0x991]=0;}}
chan++;slot++;tick++;idle++;
}while(chan<4);
}
lbl_80570332=lbl_80570332==10?0:lbl_80570332+1;
lbl_80570334=lbl_80570334==5?0:lbl_80570334+1;
lbl_80570336=lbl_80570336==(u16)60000?0:lbl_80570336+1;
BTA_HhGetAclQueueInfo();
}
}

void __wpadManageHandler0(s32 arg0, s32 arg1) {
    M2C_UNK OSSwitchFiberEx(s32, s32, M2C_UNK, M2C_UNK, void (*)(), void *);
    void __wpadManageHandler();
    extern u8 lbl_804A6CE0[4096];

    OSSwitchFiberEx(arg0, arg1, 0, 0, __wpadManageHandler, lbl_804A6CE0 + 0x1000);
}

void __wpadClearControlBlock(s32 chan) {
M2C_UNK OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(M2C_UNK);
M2C_UNK memset(void *, s32, s32);
M2C_UNK memcpy(void *, void *, s32);
u64 __OSGetSystemTime(void);
void WPADiClearMemBlock(s32);
extern void *lbl_804A6CD0[];
extern u8 lbl_80570338[4];
extern u8 lbl_8057033C[4];
u8 *p = lbl_804A6CD0[chan];
M2C_UNK level;
((S802C14B0_p *)p)->f850=0;
((S802C14B0_p *)p)->f8D4=0;
((S802C14B0_p *)p)->f89C=0;
((S802C14B0_p *)p)->f8A0=0;
((S802C14B0_p *)p)->f8A8=0;
((S802C14B0_p *)p)->f8AC=0;
((S802C14B0_p *)p)->f8B0=0;
((S802C14B0_p *)p)->f8B4=0;
((S802C14B0_p *)p)->f8B8=0;
((S802C14B0_p *)p)->f8BC=-1;
((S802C14B0_p *)p)->f8C1=0xfd;
((S802C14B0_p *)p)->f8C2=0;
((S802C14B0_p *)p)->f911=0;
((S802C14B0_p *)p)->f912=0;
((S802C14B0_p *)p)->f8C0=0;
((S802C14B0_p *)p)->f8CA=0xc;
((S802C14B0_p *)p)->f8CB=0;
((S802C14B0_p *)p)->f8CC=0;
((S802C14B0_p *)p)->f8F8=0;
((S802C14B0_p *)p)->f8FE=0;
((S802C14B0_p *)p)->f8FA=0;
((S802C14B0_p *)p)->f900=0;
((S802C14B0_p *)p)->f8FC=0;
((S802C14B0_p *)p)->f902=0;
((S802C14B0_p *)p)->f8F0=__OSGetSystemTime();
((S802C14B0_p *)p)->f908=__OSGetSystemTime();
((S802C14B0_p *)p)->f910=0;
((S802C14B0_p *)p)->f8C9=0;
((S802C14B0_p *)p)->f8C4=0;
((S802C14B0_p *)p)->f974=0;
((S802C14B0_p *)p)->f978=0;
((S802C14B0_p *)p)->f980=0;
((S802C14B0_p *)p)->f97C=0;
((S802C14B0_p *)p)->f8C3=-1;
((S802C14B0_p *)p)->f8D8=0;
((S802C14B0_p *)p)->f8DC=0;
((S802C14B0_p *)p)->f8E0=0;
((S802C14B0_p *)p)->f8CD=1;
((S802C14B0_p *)p)->f8CE=0;
((S802C14B0_p *)p)->f8CF=0;
((S802C14B0_p *)p)->f982=0;
((S802C14B0_p *)p)->f983=0;
((S802C14B0_p *)p)->f984=0;
((S802C14B0_p *)p)->f986=1;
((S802C14B0_p *)p)->f98C=0;
((S802C14B0_p *)p)->f988=0;
((S802C14B0_p *)p)->f98E=0;
((S802C14B0_p *)p)->f98F=4;
((S802C14B0_p *)p)->f990=0xfd;
((S802C14B0_p *)p)->f991=0;
((S802C14B0_p *)p)->f992=0;
memset(p+0x838,0,0x18);
memset(p+0x934,0,0x40);
memset(p+0x854,0,0x2e);
memset(p+0x882,0,0x1a);
memset(p+0x914,0,0x10);
memset(p+0x924,0,8);
memset(p+0x92c,0,8);
memset(p,0,0x38);
((S802C14B0_p *)p)->f8C8=0;
memset(p+0xa0,0,0xc0);
((S802C14B0_p *)p)->fC9=-1;
((S802C14B0_p *)p)->f129=-1;
memcpy(p+0x40,p+0xa0,0x60);
((S802C14B0_p *)p)->f38=-1;
((S802C14B0_p *)p)->f3C=-1;
((S802C14B0_p *)p)->f164=p+0x16c;
((S802C14B0_p *)p)->f168=0x18;
((S802C14B0_p *)p)->f5F0=p+0x5f8;
((S802C14B0_p *)p)->f5F4=0xc;
level = OSDisableInterrupts();
((S802C14B0_p *)p)->f160=0;
((S802C14B0_p *)p)->f161=0;
memset(((S802C14B0_p *)p)->f164,0,((S802C14B0_p *)p)->f168*0x30);
OSRestoreInterrupts(level);
level = OSDisableInterrupts();
((S802C14B0_p *)p)->f5EC=0;
((S802C14B0_p *)p)->f5ED=0;
memset(((S802C14B0_p *)p)->f5F0,0,((S802C14B0_p *)p)->f5F4*0x30);
OSRestoreInterrupts(level);
WPADiClearMemBlock(chan);
lbl_80570338[chan]=0;
lbl_8057033C[chan]=0;
}

#pragma opt_propagation off
/* strings of WPAD debug functions the game's linker stripped ("Reconnect Start!!", the WiFi channel messages) */
#pragma force_active on
u8 lbl_804175A8[88] = { 0x52, 0x65, 0x63, 0x6F, 0x6E, 0x6E, 0x65, 0x63, 0x74, 0x20, 0x53, 0x74, 0x61, 0x72, 0x74, 0x21, 0x21, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x43, 0x68, 0x65, 0x63, 0x6B, 0x20, 0x74, 0x68, 0x65, 0x20, 0x75, 0x70, 0x64, 0x61, 0x74, 0x65, 0x20, 0x6F, 0x66, 0x20, 0x57, 0x69, 0x46, 0x69, 0x20, 0x75, 0x73, 0x69, 0x6E, 0x67, 0x20, 0x63, 0x68, 0x61, 0x6E, 0x6E, 0x65, 0x6C, 0x0A, 0x00, 0x57, 0x69, 0x46, 0x69, 0x20, 0x75, 0x73, 0x65, 0x73, 0x20, 0x63, 0x68, 0x61, 0x6E, 0x6E, 0x65, 0x6C, 0x20, 0x3D, 0x20, 0x25, 0x64, 0x0A, 0x00 };
#pragma force_active reset
u8 lbl_80417600[12] = { 0x57, 0x50, 0x41, 0x44, 0x49, 0x6E, 0x69, 0x74, 0x28, 0x29, 0x0A, 0x00 };

void __wpadInitSub(void) {
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
void OSInitThreadQueue(void*);void OSCreateAlarm(void*);M2C_UNK OSRegisterVersion(s32);
s64 OSGetTime(void);void OSSetPeriodicAlarm(void*,s64,s64,void(*)(void));
void __wpadClearControlBlock(s32);void DEBUGPrint(s32,...);
s32 OSGetAppGamename(void);u8 OSGetAppType(void);
u8 SCGetBtDpdSensibility(void);u8 SCGetWpadSensorBarPosition(void);u8 SCGetWpadMotorMode(void);u8 SCGetWpadSpeakerVolume(void);
extern u8 lbl_804A6CA0[48];
extern u8 lbl_80570370[4];
extern u8 lbl_8057037E;
extern u8 lbl_8057037D;
extern u8 lbl_8057037C;
extern u8 lbl_80570377;
extern u8 lbl_80570334;
extern u8 lbl_80570375;
extern u16 lbl_80570332;extern s32 lbl_80570378;
void **slot;s32 level;u8 *a,*b,*c;s32 i;u8 *p;u32 value;u8 volume,v;
volatile s8 *q;
level=OSDisableInterrupts();*(volatile u32*)0xCD0000C0 |=0x100;OSRestoreInterrupts(level);
p=lbl_804A7CE0;q=(s8*)p;
q[0]=-1;
q[1]=-1;
q[2]=-1;
q[3]=-1;
q[4]=-1;
q[5]=-1;
q[6]=-1;
q[7]=-1;
q[8]=-1;
q[9]=-1;
q[10]=-1;
q[11]=-1;
q[12]=-1;
q[13]=-1;
q[14]=-1;
q[15]=-1;
DEBUGPrint((s32)lbl_80417600,p);
p=lbl_804A7D00;slot=lbl_804A6CD0;i=0;a=lbl_80570370;b=lbl_80570338;c=lbl_8057033C;
do {*slot=p;*a=0;((T_lbl_804A7CE0 *)p)->f8A4=0;__wpadClearControlBlock(i);OSInitThreadQueue(p+0x8E4);i++;*b=0;*c=0;p+=0x9C0;slot++;a++;b++;c++;}while(i<4);
lbl_8057037E=5;lbl_80570380=OSGetAppGamename();lbl_80570384=OSGetAppType();
value=SCGetBtDpdSensibility();if(value<1)value=1;if(value>5)value=5;lbl_8057037D=value;
lbl_8057037C=SCGetWpadSensorBarPosition()==1;lbl_80570378=SCGetWpadMotorMode()==1;
v=SCGetWpadSpeakerVolume();volume=v;if(v==0)volume=0;if(v>=127)volume=127;lbl_80570377=volume;
lbl_80570332=0;lbl_80570334=0;lbl_80570336=0;lbl_80570375=0;lbl_80570376=1;*(s8*)&lbl_80570374=-1;lbl_80570368=0;
OSRegisterVersion((s32)__WPADVersion);
if(lbl_80570348)lbl_80570348();if(lbl_8057034C)lbl_8057034C();if(lbl_80570350)lbl_80570350();if(lbl_80570354)lbl_80570354();
OSCreateAlarm(lbl_804A6CA0);OSSetPeriodicAlarm(lbl_804A6CA0,OSGetTime(),(u64)((*(u32*)0x800000F8/4)/1000),(void(*)(void))__wpadManageHandler0);
}
#pragma opt_propagation reset

void WPADInit(void) {
    void OSRegisterShutdownFunction(void *);
    void __wpadInitSub(void);
    s32 WUDInit();
    extern u32 lbl_80417548[4];
    extern s32 _wpadOnReconnect;
    extern u8 lbl_80570330;
    extern s32 lbl_80570340;
    extern s32 lbl_80570344;
    extern s32 lbl_8057036C;
    s32 one = 1;

    lbl_80570340 = one;
    if (lbl_80570330 == 0) {
        OSRegisterShutdownFunction(lbl_80417548);
        lbl_80570330 = one;
    }
    if (WUDInit() != 0) {
        lbl_8057036C = 0;
        _wpadOnReconnect = -1;
        lbl_80570344 = 0x32;
        __wpadInitSub();
    }
}

void WPADStartFastSimpleSync(void) {
    M2C_UNK WUDStartFastSyncSimple();
    WUDStartFastSyncSimple();
}

void WPADStopSimpleSync(void) {
    M2C_UNK WUDStopSyncSimple();
    WUDStopSyncSimple();
}

void WPADSetSimpleSyncCallback(void) {
    M2C_UNK WUDSetSyncSimpleCallback();
    WUDSetSyncSimpleCallback();
}

void WPADRegisterAllocator(void) {
    M2C_UNK WUDRegisterAllocator();
    WUDRegisterAllocator();
}

void WPADGetWorkMemorySize(void) {
    M2C_UNK WUDGetAllocatedMemSize();
    WUDGetAllocatedMemSize();
}

void WPADGetStatus(void) {
    M2C_UNK WUDGetStatus();
    WUDGetStatus();
}

typedef struct T_fn_802C1A60_p {
    u8 pad0[0x983];
    u8 f983;
} T_fn_802C1A60_p;
u8 WPADGetRadioSensitivity(s32 chan) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern void *lbl_804A6CD0[];
    T_fn_802C1A60_p *p = lbl_804A6CD0[chan];
    u8 temp_r31;

    OSDisableInterrupts();
    temp_r31 = p->f983;
    OSRestoreInterrupts();
    return temp_r31;
}

u8 WPADGetSensorBarPosition(void) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern u8 lbl_8057037C;
    u8 temp_r31;

    OSDisableInterrupts();
    temp_r31 = lbl_8057037C;
    OSRestoreInterrupts();
    return temp_r31;
}

typedef struct T_fn_802C1AF0_p {
    u8 pad0[0x8A4];
    void (*f8A4)(s32);
} T_fn_802C1AF0_p;
void __wpadSetupConnectionCallback(s32 arg0,s32 arg1){
 M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);
 s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
 s32 _WUDGetDevAddr(u32); void btm_remove_acl(void*);
 u8 address[6];S802C1AF0_p *p =lbl_804A6CD0[arg0];s32 level,status;u8 id;void *src;
 if(arg1==0){p->f8DC=1;if(((T_fn_802C1AF0_p *)p)->f8A4)((T_fn_802C1AF0_p *)p)->f8A4(arg0);}
 else{level=OSDisableInterrupts();status=p->f8BC;OSRestoreInterrupts(level);
 if(status!=-1){p=lbl_804A6CD0[arg0];level=OSDisableInterrupts();p=(void*)(u32)p->f8C3;OSRestoreInterrupts(level);src=(void*)_WUDGetDevAddr((u32)p);if(src)memcpy(address,src,6);else memset(address,0,6);btm_remove_acl(address);}}
}

typedef struct T_fn_802C1BC0_q {
    u8 pad0[0x8BC];
    s32 f8BC;
} T_fn_802C1BC0_q;

typedef struct T_fn_802C1BC0_q2 {
    u8 pad0[0x8C3];
    u8 f8C3;
} T_fn_802C1BC0_q2;
void __wpadAbortConnectionCallback(s32 arg0,s32 arg1) {
M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);s32 _WUDGetDevAddr(u32);void btm_remove_acl(void*);
u8 address[6];s32 level,status;u8 id;T_fn_802C1BC0_q *q;T_fn_802C1BC0_q2 *q2;void *src;S802C1BC0_p *p =lbl_804A6CD0[arg0];
if(arg1){
level=OSDisableInterrupts();p->f160=0;p->f161=0;memset(p->f164,0,p->f168*48);OSRestoreInterrupts(level);
q=lbl_804A6CD0[arg0];level=OSDisableInterrupts();status=q->f8BC;OSRestoreInterrupts(level);
if(status!=-1){q2=lbl_804A6CD0[arg0];level=OSDisableInterrupts();id=q2->f8C3;OSRestoreInterrupts(level);src=(void*)_WUDGetDevAddr(id);if(src)memcpy(address,src,6);else memset(address,0,6);btm_remove_acl(address);}
}}

typedef struct WQueue802C { s8 head; s8 tail; WudCommand7200 *cmd; u32 cmdlen; } WQueue802C;
static inline s8 WCmdNum(WQueue802C *queue) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 enable;
    s8 num;
    enable = OSDisableInterrupts();
    num = (s8)(queue->tail - queue->head);
    if (num < 0) {
        num += queue->cmdlen;
    }
    OSRestoreInterrupts(enable);
    return num;
}
static inline s32 WPush(u8 *p, WudCommand7200 cmd) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);
    WQueue802C *queue = (WQueue802C *)(p + 0x160);
    s32 enable;
    enable = OSDisableInterrupts();
    if (WCmdNum(queue) == queue->cmdlen - 1) {
        OSRestoreInterrupts(enable);
        return 0;
    }
    memset(queue->cmd + queue->tail, 0, sizeof(WudCommand7200));
    memcpy(queue->cmd + queue->tail, &cmd, sizeof(WudCommand7200));
    queue->tail = (s8)((queue->tail == queue->cmdlen - 1) ? 0 : queue->tail + 1);
    OSRestoreInterrupts(enable);
    return 1;
}
static inline s32 WSendDPD(u8 *p, void (*cb)(s32,s32)) {
    WudCommand7200 cmd; s32 result;
    cmd.command = 0x1A; cmd.length = 1; cmd.data[0] = 0; cmd.callback = cb;
    result = WPush(p, cmd); return result;
}
static inline s32 WSendPort(u8 *p, u8 pattern, void (*cb)(s32,s32)) {
    WudCommand7200 cmd; s32 result;
    cmd.command = 0x11; cmd.length = 1; cmd.data[0] = (u8)(pattern << 4); cmd.callback = cb;
    result = WPush(p, cmd); return result;
}
static inline s32 WSendRead(u8 *p, void *buf, u16 len, u32 addr, void (*cb)(s32,s32)) {
    M2C_UNK memcpy(void*,void*,s32);
    WudCommand7200 cmd; s32 result;
    cmd.command = 0x17; cmd.length = 6; cmd.callback = cb;
    memcpy(cmd.data, &addr, 4); memcpy(cmd.data + 4, &len, 2);
    cmd.buffer = (s32)buf; cmd.size = len; cmd.address = addr;
    result = WPush(p, cmd); return result;
}
static inline s32 WSendStat(u8 *p, void *info, void (*cb)(s32,s32)) {
    WudCommand7200 cmd; s32 result;
    cmd.command = 0x15; cmd.length = 1; cmd.data[0] = 0; cmd.callback = cb; cmd.unk28 = (u32)info;
    result = WPush(p, cmd); return result;
}
static inline void WReadCalib(u8 *p, u16 size, u32 address) {
    WSendRead(p, p + 0x934, size, address, __wpadSetupConnectionCallback);
    WSendStat(p, 0, 0);
}

void __wpadInitConnectionCallback(s32 arg0,s32 arg1) {
s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
s32 WPADiSendSetReportType(void*,u32,u8,s32);
void DEBUGPrint(s32,...);
u8 *p=lbl_804A6CD0[arg0];
u16 size;
u32 address;
u8 mask;
s32 level;
if(arg1==-1)return;
level=OSDisableInterrupts();
((S802C1CB0_p *)p)->f8E0=arg1==0;
((S802C1CB0_p *)p)->f8BC=0;
OSRestoreInterrupts(level);
size=(u16)(arg1==0?20:42);
address=(u32)(arg1==0?0x176C:0);
DEBUGPrint((s32)" ==>this error means that the firmware is for NDEV %s\n",((S802C1CB0_p *)p)->f8E0?"2.0":"2.1 or later");
mask=(u8)((p[0x8C1]==3)?1:(1<<arg0));
WPADiSendSetReportType(p+0x160,0,p[0x98E],(s32)__wpadAbortConnectionCallback);
WSendDPD(p,__wpadAbortConnectionCallback);
WSendPort(p,mask,__wpadAbortConnectionCallback);
WSendRead(p,p+0x934,0x38,0x2A,__wpadAbortConnectionCallback);
WSendRead(p,p+0x934,0x38,0x62,__wpadAbortConnectionCallback);
WReadCalib(p,size,address);
}

u8 lbl_80417654[156] = { 0x4E, 0x69, 0x6E, 0x74, 0x65, 0x6E, 0x64, 0x6F, 0x20, 0x52, 0x56, 0x4C, 0x2D, 0x57, 0x42, 0x43, 0x00, 0x00, 0x00, 0x00, 0x63, 0x6F, 0x6E, 0x6E, 0x65, 0x63, 0x74, 0x69, 0x6F, 0x6E, 0x20, 0x69, 0x73, 0x20, 0x25, 0x73, 0x0A, 0x00, 0x00, 0x00, 0x4E, 0x69, 0x6E, 0x74, 0x65, 0x6E, 0x64, 0x6F, 0x20, 0x52, 0x56, 0x4C, 0x2D, 0x43, 0x4E, 0x54, 0x00, 0x00, 0x00, 0x00, 0x63, 0x6C, 0x65, 0x61, 0x6E, 0x20, 0x75, 0x70, 0x20, 0x63, 0x6F, 0x6D, 0x6D, 0x61, 0x6E, 0x64, 0x20, 0x71, 0x75, 0x65, 0x75, 0x65, 0x0A, 0x00, 0x57, 0x41, 0x52, 0x4E, 0x49, 0x4E, 0x47, 0x3A, 0x20, 0x64, 0x69, 0x73, 0x63, 0x6F, 0x6E, 0x6E, 0x65, 0x63, 0x74, 0x69, 0x6F, 0x6E, 0x20, 0x66, 0x6F, 0x72, 0x20, 0x64, 0x65, 0x76, 0x69, 0x63, 0x65, 0x20, 0x68, 0x61, 0x6E, 0x64, 0x6C, 0x65, 0x20, 0x6E, 0x6F, 0x74, 0x20, 0x61, 0x73, 0x73, 0x69, 0x67, 0x6E, 0x65, 0x64, 0x20, 0x74, 0x6F, 0x20, 0x63, 0x68, 0x61, 0x6E, 0x6E, 0x65, 0x6C, 0x2E, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 };

typedef struct T_fn_802C25B0_lbl_804A6CD0 {
    u8 pad0[0x8D8];
    s32 f8D8;
} T_fn_802C25B0_lbl_804A6CD0;
s32 __wpadRetrieveChannel(S802C25B0 *arg0) {
 s32 _WUDGetDevAddr(u32);
 s32 memcmp(void*,void*,s32);
 s32 WUDIsLatestDevice(s32,s32);
 void WUDSetDeviceHistory(s32,s32);
 void btm_remove_acl(void*);
 extern u8 lbl_80417654[];
 extern u8 lbl_80570370[4];
 u8 *p;
 s32 temp;
 s32 i;
 s32 var=-1;
 temp=_WUDGetDevAddr(arg0->f56);
 if(memcmp(arg0,lbl_80417654,0x10)==0) {
  var=3;
  if(((T_fn_802C25B0_lbl_804A6CD0 *)lbl_804A6CD0[3])->f8D8!=0) {
   btm_remove_acl((void*)temp);
   return -1;
  }
 } else {
  for(i=0,p=lbl_80570370;i<4;i++,p++) {
   if(WUDIsLatestDevice(i,temp)!=0 && *p==0) { var=i; break; }
   if(*p==0 && var<0) var=i;
  }
 }
 if(WUDIsLatestDevice(var,temp)==0) WUDSetDeviceHistory(var,temp);
 *(lbl_80570370+var)=1;
 return var;
}

void __wpadConnectionCallback(S802C25B0 *arg0,s32 arg1);
typedef struct T_fn_802C26D0_p {
    u8 pad0[0x89C];
    void (*f89C)(s32,s32);
    u8 pad8A0[0x4];
    void (*f8A4)(s32,s32);
    u8 pad8A8[0x100];
    void (*f9A8)(s32,s32);
} T_fn_802C26D0_p;
void __wpadConnectionCallback(S802C25B0 *arg0,s32 arg1) {
extern u8 lbl_80417498[];
extern u8 lbl_804A7CE0[];
extern u8 lbl_80570370[4];
void DEBUGPrint(s32,...);s32 __wpadRetrieveChannel(S802C25B0 *);void __wpadClearControlBlock(s32);s32 memcmp(void*,void*,s32);s32 WUDIsLinkedWBC(void);
void __wpadInitConnectionCallback(s32,s32);M2C_UNK __VIResetRFIdle(void);void WPADSetAutoSamplingBuf(s32,void*,u32);
M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
WudCommand7200 peek,copy,cmd;u32 address;u16 size;
u8 *base=lbl_80417498;s32 chan;u8 id;
s32 level,inner;
struct CB { s8 v; } count, count2;
s32 pos,end;
id=arg0->f56;
DEBUGPrint((s32)(base+0x1d0),arg1?"opened":"closed");
if(arg1){u8 *p;
arg1=__wpadRetrieveChannel(arg0);if(arg1<0)return;
lbl_804A7CE0[id]=arg1;__wpadClearControlBlock(arg1);p=lbl_804A6CD0[arg1];
if(memcmp(arg0,base+0x1e4,16)==0){p[0x8c1]=0;((S802C26D0_p *)p)->f8B8=0;}
else if(memcmp(arg0,base+0x1bc,16)==0&&WUDIsLinkedWBC()){p[0x8c1]=3;((S802C26D0_p *)p)->f8B8=12;}
else{p[0x8c1]=251;((S802C26D0_p *)p)->f8B8=0;}
p[0x8c3]=id;((S802C26D0_p *)p)->f8D8=1;((S802C26D0_p *)p)->f8BC=0;p[0x983]=100;p[0x986]=0;p[0x98d]=0;p[0x990]=p[0x8c1];
address=0x1770;size=1;cmd.command=0x17;cmd.length=6;cmd.callback=__wpadInitConnectionCallback;
memcpy(cmd.data,&address,4);memcpy(cmd.data+4,&size,2);
cmd.size=size;cmd.buffer=(s32)(p+0x934);cmd.address=address;copy=cmd;
level=OSDisableInterrupts();inner=OSDisableInterrupts();
count.v=p[0x161]-p[0x160];if(count.v<0)count.v=count.v+((S802C26D0_p *)p)->f168;OSRestoreInterrupts(inner);
if((u32)(((S802C26D0_p *)p)->f168-1)==(u32)count.v)OSRestoreInterrupts(level);
else{
memset(((S802C26D0_p *)p)->f164+(s8)p[0x161]*0x30,0,0x30);
memcpy(((S802C26D0_p *)p)->f164+(s8)p[0x161]*0x30,&copy,0x30);
pos=(s8)p[0x161];end=((S802C26D0_p *)p)->f168-1;p[0x161]=pos==end?0:pos+1;
OSRestoreInterrupts(level);
}
__VIResetRFIdle();
}else{u8 *p;
chan=((s8*)lbl_804A7CE0)[id];((s8*)lbl_804A7CE0)[id]=-1;
if(chan!=-1){
void (*callback)(s32,s32);
p=lbl_804A6CD0[chan];((S802C26D0_p *)p)->f8BC=-1;
callback=((T_fn_802C26D0_p *)p)->f89C;
if(callback)callback(chan,-1);else{callback=((T_fn_802C26D0_p *)p)->f9A8;if(callback)callback(chan,-1);}
{s32 available;goto queue_test;
queue_body:
if(peek.callback)peek.callback(chan,-1);
level=OSDisableInterrupts();inner=OSDisableInterrupts();
count2.v=p[0x161]-p[0x160];if(count2.v<0)count2.v=count2.v+((S802C26D0_p *)p)->f168;OSRestoreInterrupts(inner);
if(count2.v==0)OSRestoreInterrupts(level);
else{memset(((S802C26D0_p *)p)->f164+(s8)p[0x160]*0x30,0,0x30);
pos=(s8)p[0x160];end=((S802C26D0_p *)p)->f168-1;p[0x160]=pos==end?0:pos+1;OSRestoreInterrupts(level);}
queue_test:
level=OSDisableInterrupts();
count.v=p[0x161]-p[0x160];if(count.v<0)count.v=count.v+((S802C26D0_p *)p)->f168;OSRestoreInterrupts(level);
if(count.v==0)available=0;else{pos=OSDisableInterrupts();memcpy(&peek,((S802C26D0_p *)p)->f164+(s8)p[0x160]*0x30,0x30);OSRestoreInterrupts(pos);available=1;}
if(available)goto queue_body;
}
DEBUGPrint((s32)(base+0x1f8));
if(((S802C26D0_p *)p)->f8AC)WPADSetAutoSamplingBuf(chan,((S802C26D0_p *)p)->f8AC,((S802C26D0_p *)p)->f8B4);
__wpadClearControlBlock(chan);*(lbl_80570370+chan)=0;
callback=((T_fn_802C26D0_p *)p)->f8A4;if(callback)callback(chan,-1);
}else DEBUGPrint((s32)(base+0x210));
}
}
char lbl_804176F0[24] = { 0x48, 0x49, 0x44, 0x20, 0x50, 0x61, 0x72, 0x73, 0x65, 0x72, 0x20, 0x72, 0x65, 0x70, 0x6F, 0x72, 0x74, 0x73, 0x3A, 0x20, 0x25, 0x64, 0x0A, 0x00 };
void __wpadReceiveCallback(s32 arg0, s32 arg1);
void __wpadReceiveCallback(s32 arg0, s32 arg1) {
    char *WPADiHIDParser(u32, s32);
    void DEBUGPrint(s32, ...);
    extern u8 lbl_804A7CE0[];
    extern char lbl_804176F0[];
    char *name;
    u32 id = lbl_804A7CE0[arg0];

    if (id < 4 && (name = WPADiHIDParser(id, arg1)) != NULL) {
        DEBUGPrint((s32) lbl_804176F0, name);
    }
}

void WPADGetAccGravityUnit(s32 arg0,u32 arg1,s16 *arg2) {
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
S802C2BE0_p *p =lbl_804A6CD0[arg0];
s32 level=OSDisableInterrupts();
if(arg2) {
switch(arg1) {
case 0:
arg2[0]=p->f87A-p->f874;
arg2[1]=p->f87C-p->f876;
arg2[2]=p->f87E-p->f878;
break;
case 1:
arg2[0]=p->f894-p->f88E;
arg2[1]=p->f896-p->f890;
arg2[2]=p->f898-p->f892;
break;
}
}
OSRestoreInterrupts(level);
}

typedef struct T_fn_802C2CC0_p {
    u8 pad0[0x8C3];
    u8 f8C3;
} T_fn_802C2CC0_p;
void __wpadDisconnectCallback(s32 arg0, s32 arg1) {
    extern void *lbl_804A6CD0[];
    void BTA_HhClose(u8);
    T_fn_802C2CC0_p *p = lbl_804A6CD0[arg0];

    if (arg1 != -1) {
        BTA_HhClose(p->f8C3);
    }
}

#pragma opt_propagation off

void WPADDisconnect(s32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern void *lbl_804A6CD0[];
    void WUDSetDeviceHistory(s32, s32);
    M2C_UNK WPADControlLed(s32, s32, void (*)(s32, s32));
    M2C_UNK level;
    S802C2CF0_p2 *p2 = (S802C2CF0_p2 *)lbl_804A6CD0;
    T_fn_802C2CF0_p1 *p1;
    s32 status;
    s32 status2;
    u32 offset;

    offset = arg0 * 4;
    p1 = *(void **)((u8 *)p2 + offset);
    level = OSDisableInterrupts();
    status = p1->f8BC;
    OSRestoreInterrupts(level);
    if (status == -1) {
        return;
    }
    WUDSetDeviceHistory(arg0, 0);
    p2 = (S802C2CF0_p2 *)(*(void **)((u8 *)p2 + offset));
    level = OSDisableInterrupts();
    status2 = p2->f8BC;
    OSRestoreInterrupts(level);
    if (status2 == -1) {
        return;
    }
    level = OSDisableInterrupts();
    if (p2->f986 != 0) {
        OSRestoreInterrupts(level);
        return;
    }
    p2->f986 = 1;
    OSRestoreInterrupts(level);
    WPADControlLed(arg0, 0, __wpadDisconnectCallback);
}
#pragma opt_propagation reset

s32 WPADProbe(s32 chan, s32 *type) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts();
    extern void *lbl_804A6CD0[];
    u8 *p = lbl_804A6CD0[chan];
    s32 ret;
    M2C_UNK level = OSDisableInterrupts();

    if (type != NULL) {
        *type = p[0x8C1];
    }
    ret = *(s32 *)(p + 0x8BC);
    if (ret != -1) {
        if (p[0x8C1] == 0xFD) {
            ret = -1;
        } else if (*(s32 *)(p + 0x8DC) == 0) {
            ret = -2;
        }
    }
    OSRestoreInterrupts(level);
    return ret;
}

char lbl_80417708[52] = { 0x57, 0x41, 0x52, 0x4E, 0x49, 0x4E, 0x47, 0x3A, 0x20, 0x4F, 0x76, 0x65, 0x72, 0x77, 0x72, 0x69, 0x74, 0x74, 0x65, 0x6E, 0x20, 0x74, 0x68, 0x65, 0x20, 0x63, 0x61, 0x6C, 0x6C, 0x62, 0x61, 0x63, 0x6B, 0x20, 0x6E, 0x65, 0x65, 0x64, 0x65, 0x64, 0x20, 0x62, 0x79, 0x20, 0x4B, 0x50, 0x41, 0x44, 0x2E, 0x0A, 0x00, 0x00 };
char lbl_8041773C[84] = { 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x50, 0x6C, 0x65, 0x61, 0x73, 0x65, 0x20, 0x63, 0x61, 0x6C, 0x6C, 0x20, 0x4B, 0x50, 0x41, 0x44, 0x53, 0x65, 0x74, 0x53, 0x61, 0x6D, 0x70, 0x6C, 0x69, 0x6E, 0x67, 0x43, 0x61, 0x6C, 0x6C, 0x62, 0x61, 0x63, 0x6B, 0x20, 0x69, 0x6E, 0x73, 0x74, 0x65, 0x61, 0x64, 0x20, 0x6F, 0x66, 0x20, 0x57, 0x50, 0x41, 0x44, 0x53, 0x65, 0x74, 0x53, 0x61, 0x6D, 0x70, 0x6C, 0x69, 0x6E, 0x67, 0x43, 0x61, 0x6C, 0x6C, 0x62, 0x61, 0x63, 0x6B, 0x2E, 0x0A, 0x00, 0x00, 0x00 };

s32 WPADSetSamplingCallback(s32 chan, s32 val) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts();
    void OSReport(const char *, ...);
    extern void *lbl_804A6CD0[];
    extern s32 lbl_80570368;
    extern char lbl_80417708[];
    extern char lbl_8041773C[];
    u8 *p = lbl_804A6CD0[chan];
    s32 old;
    M2C_UNK level;

    if (lbl_80570368 != 0) {
        OSReport(lbl_80417708);
        OSReport(lbl_8041773C);
    }
    level = OSDisableInterrupts();
    old = *(s32 *)(p + 0x8A8);
    *(s32 *)(p + 0x8A8) = val;
    OSRestoreInterrupts(level);
    return old;
}

char lbl_80417790[80] = { 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x50, 0x6C, 0x65, 0x61, 0x73, 0x65, 0x20, 0x63, 0x61, 0x6C, 0x6C, 0x20, 0x4B, 0x50, 0x41, 0x44, 0x53, 0x65, 0x74, 0x43, 0x6F, 0x6E, 0x6E, 0x65, 0x63, 0x74, 0x43, 0x61, 0x6C, 0x6C, 0x62, 0x61, 0x63, 0x6B, 0x20, 0x69, 0x6E, 0x73, 0x74, 0x65, 0x61, 0x64, 0x20, 0x6F, 0x66, 0x20, 0x57, 0x50, 0x41, 0x44, 0x53, 0x65, 0x74, 0x43, 0x6F, 0x6E, 0x6E, 0x65, 0x63, 0x74, 0x43, 0x61, 0x6C, 0x6C, 0x62, 0x61, 0x63, 0x6B, 0x2E, 0x0A, 0x00 };

s32 WPADSetConnectCallback(s32 chan, s32 val) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts();
    void OSReport(const char *, ...);
    extern void *lbl_804A6CD0[];
    extern s32 lbl_80570368;
    extern char lbl_80417708[];
    extern char lbl_80417790[];
    u8 *p = lbl_804A6CD0[chan];
    s32 old;
    M2C_UNK level;

    if (lbl_80570368 != 0) {
        OSReport(lbl_80417708);
        OSReport(lbl_80417790);
    }
    level = OSDisableInterrupts();
    old = *(s32 *)(p + 0x8A4);
    *(s32 *)(p + 0x8A4) = val;
    OSRestoreInterrupts(level);
    return old;
}

s32 WPADSetExtensionCallback(s32 chan, s32 val) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts();
    extern void *lbl_804A6CD0[];
    u8 *p = lbl_804A6CD0[chan];
    s32 old;
    M2C_UNK level;

    level = OSDisableInterrupts();
    old = *(s32 *)(p + 0x8A0);
    *(s32 *)(p + 0x8A0) = val;
    OSRestoreInterrupts(level);
    return old;
}

s32 WPADGetDataFormat(s32 chan) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts();
    extern void *lbl_804A6CD0[];
    u8 *p = lbl_804A6CD0[chan];
    s32 old;
    M2C_UNK level;

    level = OSDisableInterrupts();
    old = *(s32 *)(p + 0x8B8);
    OSRestoreInterrupts(level);
    return old;
}

s32 WPADSetDataFormat(s32 arg0,u32 arg1) {
extern void *lbl_804A6CD0[];
M2C_UNK OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(M2C_UNK);
s32 WPADiSendSetReportType(void *,u32,u8,s32);
u8 *p;
s32 status,ready,level;
u32 current;
p=lbl_804A6CD0[arg0];
level=OSDisableInterrupts();
ready=((S802C3010_p *)p)->f8DC;
status=((S802C3010_p *)p)->f8BC;
current=((S802C3010_p *)p)->f8B8;
OSRestoreInterrupts(level);
if(status==-1) return -1;
if(ready==0) return -2;
if(current==arg1) return 0;
if(WPADiSendSetReportType(p+0x160,arg1,p[0x98E],0)!=0) {
level=OSDisableInterrupts();((S802C3010_p *)p)->f8B8=arg1;OSRestoreInterrupts(level);return 0;
}
return -2;
}

typedef struct T_fn_802C30D0_p {
    u8 pad0[0x988];
    void (*f988)(s32,s32);
} T_fn_802C30D0_p;
void __wpadInfoCallback(s32 arg0,s32 arg1) {
extern void *lbl_804A6CD0[];
S802C30D0_p *p =lbl_804A6CD0[arg0];
void (*callback)(s32,s32)=((T_fn_802C30D0_p *)p)->f988;
if(callback) callback(arg0,arg1);
p->f988=0;
p->f98C=0;
}

typedef struct T_fn_802C3130_p {
    u8 pad0[0x988];
    void (*f988)(s32,s32);
} T_fn_802C3130_p;
s32 WPADGetInfoAsync(s32 chan,s32 value,void (*cb)(s32,s32)) {
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);
WudCommand7200 copy,cmd;
s8 count; s32 ready,result,level,inner,ok; u8 busy;
u8 *p=lbl_804A6CD0[chan];
inner=OSDisableInterrupts();ready=((S802C3130_p *)p)->f8DC;result=((S802C3130_p *)p)->f8BC;busy=p[0x98C];OSRestoreInterrupts(inner);
if(result!=-1) {
if(!ready || busy) result=-2;
else {
inner=OSDisableInterrupts();p[0x98C]=1;((T_fn_802C3130_p *)p)->f988=cb;OSRestoreInterrupts(inner);
cmd.length=1;cmd.data[0]=0;cmd.command=0x15;cmd.callback=__wpadInfoCallback;cmd.unk28=value;
copy=cmd;
level=OSDisableInterrupts();inner=OSDisableInterrupts();
count=p[0x161]-p[0x160];if(count<0)count=count+((S802C3130_p *)p)->f168;
OSRestoreInterrupts(inner);
if((u32)(((S802C3130_p *)p)->f168-1)==count){OSRestoreInterrupts(level);ok=0;}
else {
memset(((S802C3130_p *)p)->f164+(s8)p[0x161]*0x30,0,0x30);
memcpy(((S802C3130_p *)p)->f164+(s8)p[0x161]*0x30,&copy,0x30);
p[0x161]=(s8)p[0x161]==((S802C3130_p *)p)->f168-1?0:(s8)p[0x161]+1;
OSRestoreInterrupts(level);ok=1;
}
if(ok)result=0;else {result=-2;inner=OSDisableInterrupts();p[0x98C]=0;((T_fn_802C3130_p *)p)->f988=0;OSRestoreInterrupts(inner);}
}
}
if(result!=0 && cb)cb(chan,result);
return result;
}

void WPADControlMotor(s32 arg0,s32 arg1) {
M2C_UNK OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(M2C_UNK);extern s32 lbl_80570378;
S802C3350_p *p =lbl_804A6CD0[arg0];s32 level=OSDisableInterrupts();
if(p->f8BC==-1){OSRestoreInterrupts(level);return;}
if(lbl_80570378==0 && (arg1!=0 || p->f8D4!=1)){OSRestoreInterrupts(level);return;}
if((arg1==0 && p->f8D4==0) || ((u32)arg1==1 && p->f8D4==1)){OSRestoreInterrupts(level);return;}
p->f8D4=arg1!=0;p->f8D0=1;OSRestoreInterrupts(level);
}

void WPADEnableMotor(s32 arg0) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern s32 lbl_80570378;
    OSDisableInterrupts();
    lbl_80570378 = arg0;
    OSRestoreInterrupts();
}

s32 WPADIsMotorEnabled(void) {
M2C_UNK OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(M2C_UNK);
extern s32 lbl_80570378;
s32 level=OSDisableInterrupts();
s32 value=lbl_80570378;
OSRestoreInterrupts(level);return value;
}

s32 WPADControlLed(s32 chan,s32 value,void (*cb)(s32,s32));
s32 WPADControlLed(s32 chan,s32 value,void (*cb)(s32,s32)) {
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);
WudCommand7200 copy,cmd;
s32 result,ready,level,inner,ok; s8 count;
u8 *p=lbl_804A6CD0[chan];
inner=OSDisableInterrupts();result=((S802C3130_p *)p)->f8BC;ready=((S802C3130_p *)p)->f8DC;OSRestoreInterrupts(inner);
if(result!=-1) {
if(!ready) result=-2;
else {
cmd.data[0]=(value<<4)&0xF0;cmd.length=1;cmd.command=0x11;cmd.callback=cb;
copy=cmd;
level=OSDisableInterrupts();inner=OSDisableInterrupts();
count=p[0x161]-p[0x160];if(count<0)count=count+((S802C3130_p *)p)->f168;
OSRestoreInterrupts(inner);
if((u32)(((S802C3130_p *)p)->f168-1)==count){OSRestoreInterrupts(level);ok=0;}
else {
memset(((S802C3130_p *)p)->f164+(s8)p[0x161]*0x30,0,0x30);
memcpy(((S802C3130_p *)p)->f164+(s8)p[0x161]*0x30,&copy,0x30);
p[0x161]=(s8)p[0x161]==((S802C3130_p *)p)->f168-1?0:(s8)p[0x161]+1;
OSRestoreInterrupts(level);ok=1;
}
result=ok?0:-2;
}
}
if(result!=0 && cb)cb(chan,result);
return result;
}

s32 WPADSaveConfig(s32 arg0) {
s32 SCCheckStatus(void);void SCFlushAsync(s32);s32 SCSetWpadSpeakerVolume(u8);s32 SCSetWpadMotorMode(s32);
M2C_UNK OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(M2C_UNK);
extern s32 lbl_80570378;extern u8 lbl_80570377;
s32 enabled,result,level;
u8 mode;
if(SCCheckStatus()!=0) return 0;
level=OSDisableInterrupts();
mode=lbl_80570377;enabled=lbl_80570378!=0;
OSRestoreInterrupts(level);
result=SCSetWpadSpeakerVolume(mode)&1;
result &= SCSetWpadMotorMode(enabled);
if(result) SCFlushAsync(arg0);
else if(arg0) ((void (*)(s32))arg0)(2);
return result;
}

typedef struct T_fn_802C3740_p {
    u8 pad0[0x8B8];
    u32 f8B8;
} T_fn_802C3740_p;
void WPADRead(s32 arg0,void *arg1) {
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK memcpy(void*,void*,s32);
u8 *p=lbl_804A6CD0[arg0];
s32 level=OSDisableInterrupts();
u8 *src=p+0xA0+(u8)(p[0x8C8]==0)*0x60;
s32 len;
switch(((T_fn_802C3740_p *)p)->f8B8) {
case 3: case 4: case 5: len=0x32; break;
case 6: case 7: case 8: case 11: case 15: len=0x36; break;
case 10: len=0x2E; break;
case 12: len=0x34; break;
case 13: case 14: len=0x4A; break;
case 9: len=0x5A; break;
default: len=0x2A; break;
}
if((s8)src[0x29]!=0) len=0x2A;
memcpy(arg1,src,len);
OSRestoreInterrupts(level);
}

#pragma global_optimizer off
void WPADSetAutoSamplingBuf(s32 chan,void *buffer,u32 count);
void WPADSetAutoSamplingBuf(s32 chan,void *buffer,u32 count) {
 s32 OSDisableInterrupts(void);
 M2C_UNK OSRestoreInterrupts(s32);
 M2C_UNK memset(void*,s32,s32);
 s32 status;
 s32 size;
 S802C3830_state *state;
 s32 level;
 u32 i;
 state=lbl_804A6CD0[chan];
 level=OSDisableInterrupts();
 status=-4;
 if(state->f8BC==-1)status=-1;
 switch(state->f8B8) {
 case 3:case 4:case 5:size=0x32;break;
 case 6:case 7:case 8:case 11:case 15:size=0x36;break;
 case 10:size=0x2E;break;
 case 12:size=0x34;break;
 case 13:case 14:size=0x4A;break;
 case 9:size=0x5A;break;
 default:size=0x2A;break;
 }
 if(buffer) {
 memset(buffer,0,size*count);
 for(i=0;i<count;i++) ((u8*)buffer+i*size)[0x29]=status;
 state->f8B0=-1;
 state->f8B4=count;
 }
 state->f8AC=buffer;
 OSRestoreInterrupts(level);
}
#pragma global_optimizer reset

void WPADiExcludeButton(s32 arg0) {
 s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
 u8 *p=lbl_804A6CD0[arg0]; s32 level=OSDisableInterrupts();
 S802C39E0_q *q=(S802C39E0_q *)(p+(u8)(p[0x8C8]==0)*0x60);
 u16 v; u32 type;
 v=q->fA0;
 if((v&3)==3) q->fA0=v&~2;
 v=q->fA0;
 if((v&12)==12) q->fA0=v&~4;
 type=((S802C39E0_p *)p)->f8B8;
 if(type-6<=2 || type==11 || type==15) {
 v=q->fCA;
 if((v&0x8002)==0x8002) q->fCA=v&0x7FFF;
 v=q->fCA;
 if((v&0x4001)==0x4001) q->fCA=v&~0x4000;
 }
 if(((S802C39E0_p *)p)->f8B8==10) {
 v=q->fCA;
 if((v&0x8002)==0x8002) q->fCA=v&0x7FFF;
 v=q->fCA;
 if((v&0x4001)==0x4001) q->fCA=v&~0x4000;
 }
 OSRestoreInterrupts(level);
}

typedef struct T_fn_802C3B00_p {
    u8 pad0[0x8A8];
    void (*f8A8)(s32);
} T_fn_802C3B00_p;
void WPADiCopyOut(s32 arg0) {
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK memcpy(void*,void*,s32);
u8 *p=lbl_804A6CD0[arg0];
s32 level=OSDisableInterrupts();
u8 *src=p+0xA0+(u8)(p[0x8C8]==0)*0x60;
s32 len;
switch(((S802C3B00_p *)p)->f8B8) {
case 3: case 4: case 5: len=0x32; break;
case 6: case 7: case 8: case 11: case 15: len=0x36; break;
case 10: len=0x2E; break;
case 12: len=0x34; break;
case 13: case 14: len=0x4A; break;
case 9: len=0x5A; break;
default: len=0x2A; break;
}
if(((S802C3B00_p *)p)->f8AC) {
void *dst;
((S802C3B00_p *)p)->f8B0++;
if(((S802C3B00_p *)p)->f8B0>=((S802C3B00_p *)p)->f8B4) ((S802C3B00_p *)p)->f8B0=0;
dst=(u8*)((S802C3B00_p *)p)->f8AC+((S802C3B00_p *)p)->f8B0*len;
if((s8)src[0x29]!=0) len=0x2A;
memcpy(dst,src,len);
}
if(((T_fn_802C3B00_p *)p)->f8A8) ((T_fn_802C3B00_p *)p)->f8A8(arg0);
((S802C3B00_p *)p)->f984++;
OSRestoreInterrupts(level);
}

typedef struct T_fn_802C3C40_p {
    u8 pad0[0x83C];
    s32 f83C;
} T_fn_802C3C40_p;
s32 WPADIsSpeakerEnabled(s32 chan) {
 M2C_UNK OSDisableInterrupts(); M2C_UNK OSRestoreInterrupts();
 extern void *lbl_804A6CD0[];
 T_fn_802C3C40_p *p =lbl_804A6CD0[chan];
 s32 ret;
 OSDisableInterrupts();
 ret=p->f83C;
 OSRestoreInterrupts();
 return ret;
}

s32 WPADControlSpeaker(s32 chan, u32 mode, void (*callback)(s32, s32)) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    extern u8 lbl_80570377;
    u8 sens[7] = {0x00, 0x00, 0xD0, 0x07, 0x40, 0x0C, 0x0E};
    u8 *p = lbl_804A6CD0[chan];
    s32 level;
    s32 attached;
    s32 enabled;
    s32 status;

    level = OSDisableInterrupts();
    attached = *(s32 *)(p + 0x83C);
    status = *(s32 *)(p + 0x8BC);
    enabled = *(s32 *)(p + 0x8DC);
    OSRestoreInterrupts(level);
    if (status != -1) {
        if (enabled == 0) {
            status = -2;
        } else if (mode == 0) {
            if (attached == 0) {
                status = 0;
            } else {
                level = OSDisableInterrupts();
                if ((u32)(WudQueueCount802C(p) + 5) <= (u32)(*(s32 *)(p + 0x168) - 1)) {
                    WudCmdL802C(p, 0x19, 4, 0);
                    WudWriteByte802C(p, 1, 0x04A20001, 0);
                    WudWriteByte802C(p, 0, 0x04A20009, 0);
                    WudSimpleCmd802C(p, 0x14, 0, 0);
                    WudFinalCmd802C(p, callback);
                    OSRestoreInterrupts(level);
                    return 0;
                }
                status = -2;
                OSRestoreInterrupts(level);
            }
        } else {
            switch (mode) {
            case 1:
            case 5:
                level = OSDisableInterrupts();
                if ((u32)(WudQueueCount802C(p) + 7) <= (u32)(*(s32 *)(p + 0x168) - 1)) {
                    WudCmdL802C(p, 0x14, 4, 0);
                    WudCmdL802C(p, 0x19, 4, 0);
                    WudWriteByte802C(p, 1, 0x04A20009, 0);
                    WudWriteByte802C(p, 0x80, 0x04A20001, 0);
                    sens[4] = lbl_80570377;
                    WudWriteRegV802C(p, sens, 7, 0x04A20001, 0);
                    WudSimpleCmd802C(p, 0x19, 0, 0);
                    WudFinalCmd802C(p, callback);
                    OSRestoreInterrupts(level);
                    return 0;
                }
                status = -2;
                OSRestoreInterrupts(level);
                break;
            case 2:
                if (WudTryCmd802C(p, 0x19, 4, callback) == 0) {
                    status = -2;
                    break;
                }
                return 0;
            case 3:
                if (WudTryCmd802C(p, 0x19, 0, callback) == 0) {
                    status = -2;
                    break;
                }
                return 0;
            case 4:
                if (WudTryWriteByte802C(p, 1, 0x04A20008, callback) == 0) {
                    status = -2;
                    break;
                }
                return 0;
            }
        }
    }
    if (callback) callback(chan, status);
    return status;
}

u8 WPADGetSpeakerVolume(void) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern u8 lbl_80570377;
    u8 temp_r31;

    OSDisableInterrupts();
    temp_r31 = lbl_80570377;
    OSRestoreInterrupts();
    return temp_r31;
}

void WPADSetSpeakerVolume(u32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts();
    extern u8 lbl_80570377;
    u32 v;
    M2C_UNK level;

    level = OSDisableInterrupts();
    v = arg0;
    if (arg0 == 0) {
        v = 0;
    }
    if (arg0 >= 0x7F) {
        v = 0x7F;
    }
    lbl_80570377 = v;
    OSRestoreInterrupts(level);
}

s32 __wpadIsBusyStream(s32 chan) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    u8 WUDGetBufferStatus(void);
    s32 _WUDGetLinkNumber(void);
    s32 level;
    u8 *p = lbl_804A6CD0[chan];
    u8 busy;
    u8 state;
    u8 link;
    s8 queued;
    u16 credits;
    u8 pending;
    s32 quality;

    level = OSDisableInterrupts();
    busy = p[0x8CD];
    state = p[0x8C1];
    link = WUDGetBufferStatus();
    queued = WudQueueCount802C(p);
    WudPoke802C(chan);
    credits = WudCredits802C(chan);
    pending = p[0x8CF];
    quality = _WUDGetLinkNumber();
    OSRestoreInterrupts(level);

    if (busy != 0 || credits > 3 || link == 10 || link >= (u8)quality * 2 + 2 ||
        state == 0xFF || queued >= 0x15 || pending >= 1) {
        return 1;
    }
    return 0;
}

s32 WPADCanSendStreamData(s32 chan) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    s32 __wpadIsBusyStream(s32);
    extern void *lbl_804A6CD0[];
    S802C5460_p *p = lbl_804A6CD0[chan];
    s32 a;
    s32 b;

    OSDisableInterrupts();
    a = p->f8BC;
    b = p->f8DC;
    OSRestoreInterrupts();
    if (a == -1 || b == 0 || __wpadIsBusyStream(chan) != 0) {
        return 0;
    }
    return 1;
}

s32 WPADSendStreamData(s32 chan, void *data, s32 size)
{
  s32 OSDisableInterrupts(void);
  M2C_UNK OSRestoreInterrupts(s32);
  s32 __wpadIsBusyStream(s32);
  M2C_UNK memcpy(void *, void *, s32);
  M2C_UNK memset(void *, s32, s32);
  WudCommand7200 copy;
  WudCommand7200 cmd;
  u8 *p = lbl_804A6CD0[chan];
  s32 result;
  s32 ready;
  s32 level;
  s32 inner;
  s32 ok;
  s8 count;
  inner = OSDisableInterrupts();
  result = ((S802C3130_p *)p)->f8BC;
  ready = ((S802C3130_p *)p)->f8DC;
  OSRestoreInterrupts(inner);
  if (result == (-1))
  {
    return -1;
  }
  if (!ready)
  {
    return -2;
  }
  if (__wpadIsBusyStream(chan))
  {
    return -2;
  }
  cmd.command = 0x18;
  cmd.length = 0x15;
  cmd.data[0] = (size << 3) & 0xf8;
  cmd.callback = 0;
  memcpy(cmd.data + 1, data, size);
  copy = cmd;
  level = OSDisableInterrupts();
  inner = OSDisableInterrupts();
  count = p[0x161] - p[0x160];
  if (count < 0)
  {
    count = count + (((S802C3130_p *)p)->f168);
  }
  OSRestoreInterrupts(inner);
  if (((u32) ((((S802C3130_p *)p)->f168) - 1)) == count)
  {
    OSRestoreInterrupts(level);
    ok = 0;
  }
  else
  {
    memset((((S802C3130_p *)p)->f164) + (((s8) p[0x161]) * 0x30), 0, 0x30);
    memcpy((((S802C3130_p *)p)->f164) + (((s8) p[0x161]) * 0x30), &copy, 0x30);
    p[0x161] = (((s8) p[0x161]) == ((((S802C3130_p *)p)->f168) - 1)) ? (0) : (((s8) p[0x161]) + 1);
    OSRestoreInterrupts(level);
    ok = 1;
  }
  if (!ok)
  {
    return -2;
  }
  inner = OSDisableInterrupts();
  p[0x8cf]++;
  OSRestoreInterrupts(inner);
  return 0;
}

u8 WPADGetDpdSensitivity(void) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern u8 lbl_8057037D;
    u8 temp_r31;

    OSDisableInterrupts();
    temp_r31 = lbl_8057037D;
    OSRestoreInterrupts();
    return temp_r31;
}

typedef struct T_fn_802C5740_p {
    u8 pad0[0x838];
    s32 f838;
} T_fn_802C5740_p;
s32 WPADIsDpdEnabled(s32 chan) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern void *lbl_804A6CD0[];
    T_fn_802C5740_p *p = lbl_804A6CD0[chan];
    s32 ret;

    OSDisableInterrupts();
    ret = p->f838;
    OSRestoreInterrupts();
    return ret;
}

u8 WPADGetDpdFormat(s32 chan) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern void *lbl_804A6CD0[];
    S802C5790_p *p = lbl_804A6CD0[chan];
    u8 ret;

    OSDisableInterrupts();
    if (p->f838 != 0) {
        ret = p->f8CB;
    } else {
        ret = 0;
    }
    OSRestoreInterrupts();
    return ret;
}

typedef struct T_fn_802C57F0_p {
    u8 pad0[0x838];
    s32 f838;
} T_fn_802C57F0_p;
void __wpadDpdCallback(s32 chan) {
    extern void *lbl_804A6CD0[];
    u8 *p = lbl_804A6CD0[chan];

    p[0x8CB] = p[0x8CC];
    p[0x994] = 0;
    ((T_fn_802C57F0_p *)p)->f838 = (p[0x8CC] != 0);
}

s32 WPADControlDpd(s32 chan, u8 mode, void (*callback)(s32, s32)) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    u8 *p = lbl_804A6CD0[chan];
    s32 level;
    s32 attached;
    s32 enabled;
    u8 cur;
    s32 status;
    level = OSDisableInterrupts();
    attached = *(s32 *)(p + 0x838);
    cur = p[0x8CC];
    status = *(s32 *)(p + 0x8BC);
    enabled = *(s32 *)(p + 0x8DC);
    OSRestoreInterrupts(level);
    if (status != -1) {
        if (enabled == 0) {
            status = -2;
        } else if (mode == 0) {
            if (attached == 0) {
                status = 0;
            } else {
                level = OSDisableInterrupts();
                if ((u32)(WudQueueCount802C(p) + 3) <= (u32)(*(s32 *)(p + 0x168) - 1)) {
                    p[0x8CC] = mode;
                    WudSimpleCmd802C(p, 0x13, 0, 0);
                    WudCmd1A802C(p, 0, (void (*)(s32, s32))__wpadDpdCallback);
                    WudFinalCmd802C(p, callback);
                    OSRestoreInterrupts(level);
                    return 0;
                }
                status = -2;
                OSRestoreInterrupts(level);
            }
        } else if (mode != cur) {
            level = OSDisableInterrupts();
            if ((u32)(WudQueueCount802C(p) + 8) <= (u32)(*(s32 *)(p + 0x168) - 1)) {
                p[0x8CC] = mode;
                p[0x994] = 1;
                WudSpeakerOnCmd802C(p, 4);
                WudCmd1A802C(p, 4, 0);
                WudWriteByte802C(p, 1, 0x04B00030, 0);
                WudWriteRegV802C(p, (void *)(lbl_803D7B20 + (lbl_8057037D - 1) * 9), 9, 0x04B00000, 0);
                WudWriteRegV802C(p, (void *)(lbl_803D7B50 + (lbl_8057037D - 1) * 2), 2, 0x04B0001A, 0);
                WudWriteByte802C(p, mode, 0x04B00033, 0);
                WudWriteByte802C(p, 8, 0x04B00030, (void (*)(s32, s32))__wpadDpdCallback);
                WudFinalCmd802C(p, callback);
                OSRestoreInterrupts(level);
                return 0;
            }
            status = -2;
            OSRestoreInterrupts(level);
        }
    }
    if (callback) callback(chan, status);
    return status;
}

s32 WPADControlBLC(s32 chan, s32 arg1, void (*cb)(s32, s32)) {
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
s32 WPADWriteExtReg(s32, s32, s32, s32, void (*)(s32, s32));
s32 WUDIsLinkedWBC(void);
extern void *lbl_804A6CD0[];
u8 *p = lbl_804A6CD0[chan];
M2C_UNK level;
s32 connected, ret;
u8 buf[7];
s8 n;
level = OSDisableInterrupts();
ret = ((S802C68B0_p *)p)->f8BC;
connected = ((S802C68B0_p *)p)->f8DC;
OSRestoreInterrupts(level);
if (ret == -1) goto done;
if (connected == 0 || WUDIsLinkedWBC() == 0) { ret = -2; goto done; }
buf[2] = 0xaa; buf[1] = 0xaa; buf[0] = 0xaa; buf[3] = 0x55;
buf[6] = arg1; buf[5] = arg1; buf[4] = arg1;
level = OSDisableInterrupts();
switch (arg1) {
case 0xaa:
n = WudQueueCount802C(p);
if ((u32)(n + 4) <= (u32)(((S802C68B0_p *)p)->f168 - 1)) {
WPADWriteExtReg(chan, (s32)buf, 7, 0xf1, 0);
WPADWriteExtReg(chan, (s32)buf, 1, 0xf1, 0);
WPADWriteExtReg(chan, (s32)buf, 1, 0xf1, 0);
WPADWriteExtReg(chan, (s32)buf, 1, 0xf1, cb);
OSRestoreInterrupts(level);
return 0;
}
ret = -2;
break;
case 0x55:
ret = WPADWriteExtReg(chan, (s32)buf, 7, 0xf1, cb);
if (ret == 0) { OSRestoreInterrupts(level); return 0; }
break;
case 0:
ret = WPADWriteExtReg(chan, (s32)buf, 1, 0xf1, cb);
if (ret == 0) { OSRestoreInterrupts(level); return 0; }
break;
default:
ret = -2;
break;
}
OSRestoreInterrupts(level);
done:
if (cb != NULL) cb(chan, ret);
return ret;
}

s32 WPADGetBLReg(s32 arg0,void *arg1,s32 arg2,void (*arg3)(s32,s32)) {
 s32 WUDIsLinkedWBC();
 s32 WPADReadExtReg(s32,s32,s32,s32,void (*)(s32,s32));
 if(((u16)(arg2+0xFFE0)<=3U || (u16)(arg2+0xFF0F)<=4U) && WUDIsLinkedWBC()!=0)
 return WPADReadExtReg(arg0,(s32)arg1,1,arg2,arg3);
 return -2;
}

s32 WPADGetBLCalibration(s32 arg0,void *arg1,s32 arg2,s32 arg3,void (*arg4)(s32,s32)) {
 s32 WUDIsLinkedWBC();
 s32 WPADReadExtReg(s32,s32,s32,s32,void (*)(s32,s32));
 if((((u32)arg2>=0x24U && (s32)(arg2+arg3-1)<0x40) || ((u32)arg2>=0x50U && (s32)(arg2+arg3-1)<0x70)) && WUDIsLinkedWBC()!=0)
 return WPADReadExtReg(arg0,(s32)arg1,arg3,arg2,arg4);
 return -2;
}

void WPADRegisterBLCWorkarea(void) {
    M2C_UNK fn_802CF090();
    fn_802CF090();
}

s32 WPADiSendSetReportType(void *arg0,u32 arg1,u8 arg2,s32 arg3);
s32 WPADiSendSetReportType(void *arg0,u32 arg1,u8 arg2,s32 arg3) {
WudCommand7200 cmd;
cmd.command=0x12;
cmd.length=2;
cmd.data[0]=arg2?0:4;
cmd.callback=(void (*)(s32,s32))arg3;
switch(arg1) {
case 0:cmd.data[1]=48;break;
case 1:cmd.data[1]=49;break;
case 2:cmd.data[1]=51;break;
case 3:cmd.data[1]=50;break;
case 4:cmd.data[1]=53;break;
case 5:cmd.data[1]=55;break;
case 6:cmd.data[1]=50;break;
case 7:cmd.data[1]=53;break;
case 8:cmd.data[1]=55;break;
case 9:cmd.data[1]=62;break;
case 10:cmd.data[1]=50;break;
case 11:cmd.data[1]=55;break;
case 15:cmd.data[1]=55;break;
case 12:cmd.data[1]=52;break;
case 13:cmd.data[1]=53;break;
case 14:cmd.data[1]=61;break;
}
return WudPush6E80(arg0,cmd);
}

s32 WPADiSendWriteDataCmd(S802C6E80 *arg0,s32 arg1,s32 arg2,void (*arg3)(s32,s32)) {
M2C_UNK memcpy(void*,void*,s32); M2C_UNK memset(void*,s32,s32);
s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
WudCommand7200 copy,cmd;
s32 address;
u8 one,value;
s32 level; s8 count; s32 inner; s8 pos; s32 end;
value=arg1;address=arg2;one=1;
cmd.command=0x16;cmd.length=0x15;cmd.callback=arg3;
memcpy(cmd.data,&address,4);memcpy(cmd.data+4,&one,1);memcpy(cmd.data+5,&value,1);
copy=cmd;
level=OSDisableInterrupts();inner=OSDisableInterrupts();
count=(u8)arg0->f1-arg0->f0;
if(count<0) count=count+arg0->f8;
OSRestoreInterrupts(inner);
if((u32)(arg0->f8-1)==(u32)count){OSRestoreInterrupts(level);return 0;}
memset((u8*)arg0->f4+arg0->f1*0x30,0,0x30);
memcpy((u8*)arg0->f4+arg0->f1*0x30,&copy,0x30);
pos=arg0->f1;end=arg0->f8-1;
arg0->f1=pos==end?0:pos+1;
OSRestoreInterrupts(level);return 1;
}

s32 WPADiSendWriteData(void *arg0, s32 arg1, s32 arg2, s32 arg3, void (*arg4)(s32, s32))
{
  M2C_UNK memcpy(void *, void *, s32);
  WudCommand7200 cmd;
  WudWriteHeader header;
  header.address = arg3;
  header.size = arg2 & 31;
  cmd.command = 0x16;
  cmd.length = 0x15;
  cmd.callback = arg4;
  memcpy(cmd.data, &header.address, 4);
  memcpy(cmd.data + 4, &header.size, 1);
  memcpy(5 + cmd.data, (void *) arg1, arg2);
  return WudPush6E80(arg0, cmd);
}

s32 WPADiSendReadData(S802C6E80 *arg0,s32 arg1,s32 arg2,s32 arg3,void (*cb)(s32,s32)) {
M2C_UNK memcpy(void *,void *,s32);
M2C_UNK memset(void *,s32,s32);
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
WudCommand7200 command;
WudCommand7200 copy;
u16 size=arg2;
s32 address=arg3;
s32 level;
s32 count;
s32 inner;
command.command=0x17;
command.length=6;
command.callback=cb;
memcpy(command.data,&address,4);
memcpy(command.data+4,&size,2);
command.size=size;
command.buffer=arg1;
command.address=address;
copy=command;
level=OSDisableInterrupts();
inner=OSDisableInterrupts();
count=(s8)((u8)arg0->f1-arg0->f0);
if(count<0)count=(s8)(count+arg0->f8);
OSRestoreInterrupts(inner);
if((u32)(arg0->f8-1)==count) {OSRestoreInterrupts(level);return 0;}
memset((u8*)arg0->f4+arg0->f1*0x30,0,0x30);
memcpy((u8*)arg0->f4+arg0->f1*0x30,&copy,0x30);
arg0->f1=arg0->f1==arg0->f8-1?0:arg0->f1+1;
OSRestoreInterrupts(level);
return 1;
}

void WPADiClearQueue(S802C73B0 *arg0) {
 s32 OSDisableInterrupts();
 M2C_UNK OSRestoreInterrupts(s32);
 M2C_UNK memset();
 s32 state=OSDisableInterrupts();
 arg0->f0=0;
 arg0->f1=0;
 memset(arg0->f4,0,arg0->f8*0x30);
 OSRestoreInterrupts(state);
}

void WPADSetCallbackByKPAD(s32 arg0) {
    extern s32 lbl_80570368;
    lbl_80570368 = arg0;
}

char * WPADiHIDParser(u32 arg0,s32 data);

void WPADiClearMemBlock(s32 arg0);

s32 WPADWriteExtReg(s32 chan, s32 arg1, s32 arg2, s32 arg3, void (*cb)(s32, s32));

s32 WPADReadExtReg(s32 chan, s32 arg1, s32 arg2, s32 arg3, void (*cb)(s32, s32));

void DEBUGPrint(s32 arg0, ...);

s32 WUDIsLinkedWBC(void);

M2C_UNK memcpy(void*,void*,s32);

M2C_UNK fn_802CF090(s32 arg0);

s32 WUDInit(void);

M2C_UNK WUDRegisterAllocator(s32 arg0, s32 arg1);

M2C_UNK WUDGetAllocatedMemSize(void);

void WUDShutdown(s32 arg0);
M2C_UNK WUDGetStatus(void);

u8 WUDGetBufferStatus(void);

M2C_UNK WUDSetSyncSimpleCallback(s32 arg0);

M2C_UNK WUDStartFastSyncSimple(void);

s32 WUDCancelSyncDevice(void);

s32 WUDStopSyncSimple(void);

s32 WUDSetDisableChannel(s32 arg0);

s32 WUDSetHidRecvCallback(s32 arg0);

s32 WUDSetHidConnCallback(s32 arg0);

void WUDSetVisibility(s32 arg0,s32 arg1);

s32 WUDIsBusy(void);

s32 _WUDGetDevAddr(u32 arg0);

u16 _WUDGetQueuedSize(u32 arg0);

u16 _WUDGetNotAckedSize(u32 arg0);

s32 _WUDGetLinkNumber(void);

void WUDSetDeviceHistory(s32 arg0,s32 arg1);

s32 WUDIsLatestDevice(s32 arg0,s32 arg1);

void WUDUpdateSCSetting(void);

void OSReport(const char *, ...);

void * GKI_getbuf(u32 arg0);

extern u16 lbl_80570332;

