/* Functions from 0x80324050 to 0x80324BF8, a part of text_8031C150.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* This file's .rodata from 0x803D80A8, as the game has it (the pane and animation tables), then the functions' literal
   constants, which mwcc adds after them in order of use. */
const f32 lbl_803D80A8[2] = { 3.57331108e-43f, 0.0f }; /* the game's bytes: 0x000000FF, 0 */
const s32 lbl_803D80B0[24] = { 0x00000000, 0x00000000, 0x00000000, 0x00000002, 0x00000004, 0x00000001, 0x00000001, 0x00000000, 0x00000001, 0x00000002, 0x00000005, 0x00000001, 0x00000002, 0x00000000, 0x00000002, 0x00000002, 0x00000006, 0x00000001, 0x00000003, 0x00000000, 0x00000003, 0x00000002, 0x00000007, 0x00000001 };
const s32 lbl_803D8110[157] = { 0x00000000, 0x00000000, 0x00000001, 0x00000001, 0x00000002, 0x00000000, 0x00000003, 0x00000001, 0x00000004, 0x00000002, 0x00000004, 0x00000013, 0x00000005, 0x00000003, 0x00000005, 0x00000014, 0x00000006, 0x00000004, 0x00000006, 0x00000007, 0x00000007, 0x00000004, 0x00000007, 0x00000007, 0x00000008, 0x00000004, 0x00000008, 0x00000007, 0x00000009, 0x00000004, 0x00000009, 0x00000007, 0x0000000A, 0x00000004, 0x0000000A, 0x00000007, 0x0000000B, 0x00000005, 0x0000000C, 0x00000005, 0x0000000D, 0x00000006, 0x0000000D, 0x00000008, 0x0000000E, 0x0000000E, 0x0000000E, 0x00000006, 0x0000000E, 0x00000008, 0x0000000F, 0x00000005, 0x00000010, 0x00000006, 0x00000010, 0x0000000E, 0x00000011, 0x0000000B, 0x00000011, 0x0000000C, 0x00000012, 0x0000000B, 0x00000012, 0x0000000C, 0x00000013, 0x0000000D, 0x00000014, 0x0000000D, 0x00000015, 0x00000009, 0x00000015, 0x0000000A, 0x00000016, 0x00000009, 0x00000016, 0x0000000A, 0x00000017, 0x00000009, 0x00000017, 0x0000000A, 0x00000018, 0x00000009, 0x00000018, 0x0000000A, 0x00000019, 0x00000009, 0x00000019, 0x0000000A, 0x0000001A, 0x00000009, 0x0000001A, 0x0000000A, 0x0000001B, 0x00000009, 0x0000001B, 0x0000000A, 0x0000001C, 0x00000009, 0x0000001C, 0x0000000A, 0x0000001D, 0x00000009, 0x0000001D, 0x0000000A, 0x0000001E, 0x00000009, 0x0000001E, 0x0000000A, 0x0000001F, 0x0000000F, 0x0000001F, 0x00000010, 0x0000001F, 0x00000011, 0x0000001F, 0x00000012, 0x0000001F, 0x00000015, 0x00000020, 0x0000000F, 0x00000020, 0x00000010, 0x00000020, 0x00000011, 0x00000020, 0x00000012, 0x00000020, 0x00000015, 0x00000021, 0x0000000F, 0x00000021, 0x00000010, 0x00000021, 0x00000011, 0x00000021, 0x00000012, 0x00000021, 0x00000015, 0x00000022, 0x0000000F, 0x00000022, 0x00000010, 0x00000022, 0x00000011, 0x00000022, 0x00000012, 0x00000022, 0x00000015, 0x00000E10, 0x00000DF2, 0x00000005, 0x00000064, 0x00000002, 0x40400000, 0x41100000, 0x0000001E, 0x000000B4 };
/* This file's .data from 0x80422F60 (DOL bytes): the HomeButton name tables and their strings, then the string literals. */
#pragma cplusplus on
static u8 lbl_80422F60[13] = "P1_Def.brlyt";
static char lbl_80422F70[13] = "P2_Def.brlyt";
static char lbl_80422F80[13] = "P3_Def.brlyt";
static char lbl_80422F90[13] = "P4_Def.brlyt";
static u32 lbl_80422FA0[4] = { (u32)&lbl_80422F60, (u32)&lbl_80422F70, (u32)&lbl_80422F80, (u32)&lbl_80422F90 };
static char lbl_80422FB0[8] = "N_Trans";
void *lbl_80422FB8 = (void *)&lbl_80422FB0;
static char lbl_80422FBC[6] = "N_Rot";
static u32 lbl_80422FC4[1] = { (u32)&lbl_80422FBC };
static char lbl_80422FC8[7] = "N_SRot";
static u32 lbl_80422FD0[1] = { (u32)&lbl_80422FC8 };
static char lbl_80422FD4[10] = "B_btnL_00";
static char lbl_80422FE0[10] = "B_btnL_01";
static char lbl_80422FEC[10] = "B_btnL_10";
static s32 lbl_80422FF8[4] = { (s32)&lbl_80422FD4, (s32)&lbl_80422FE0, (s32)&lbl_80422FEC, 0x0 };
static char lbl_80423008[10] = "T_btnL_00";
static char lbl_80423014[10] = "T_btnL_01";
static char lbl_80423020[10] = "T_btnL_10";
static u32 lbl_80423030[4] = { (u32)&lbl_80423008, (u32)&lbl_80423014, (u32)&lbl_80423020, 0x0 };
static char lbl_80423040[14] = "btnL_00_inOut";
static char lbl_80423050[14] = "btnL_01_inOut";
static char lbl_80423060[14] = "btnL_10_inOut";
static char lbl_80423070[14] = "btnL_11_inOut";
static char lbl_80423080[12] = "btnL_00_psh";
static char lbl_8042308C[12] = "btnL_01_psh";
static char lbl_80423098[12] = "btnL_10_psh";
static char lbl_804230A4[12] = "btnL_11_psh";
static u32 lbl_804230B0[8] = { (u32)&lbl_80423040, (u32)&lbl_80423050, (u32)&lbl_80423060, (u32)&lbl_80423070, (u32)&lbl_80423080, (u32)&lbl_8042308C, (u32)&lbl_80423098, (u32)&lbl_804230A4 };
static char lbl_804230D0[17] = "_cntBtn_in.brlan";
static char lbl_804230E4[18] = "_cntBtn_psh.brlan";
static char lbl_804230F8[18] = "_cntBtn_out.brlan";
static u32 lbl_8042310C[3] = { (u32)&lbl_804230D0, (u32)&lbl_804230E4, (u32)&lbl_804230F8 };
static char lbl_80423118[17] = "_ltrIcn_on.brlan";
static char lbl_8042312C[20] = "_optn_bar_psh.brlan";
static char lbl_80423140[21] = "_close_bar_psh.brlan";
static char lbl_80423158[21] = "_hmMenu_bar_in.brlan";
static char lbl_80423170[22] = "_hmMenu_bar_psh.brlan";
static char lbl_80423188[19] = "_link_msg_in.brlan";
static char lbl_8042319C[20] = "_link_msg_out.brlan";
static char lbl_804231B0[18] = "_cmn_msg_in.brlan";
static char lbl_804231C4[19] = "_cmn_msg_out.brlan";
static char lbl_804231D8[16] = "_cntrl_up.brlan";
static char lbl_804231E8[22] = "_cntrl_wndw_opn.brlan";
static char lbl_80423200[17] = "_cntrl_dwn.brlan";
static char lbl_80423214[22] = "_hmMenu_bar_out.brlan";
static char lbl_8042322C[20] = "_cmn_msg_rtrn.brlan";
static char lbl_80423240[16] = "_12btn_on.brlan";
static u32 lbl_80423250[15] = { (u32)&lbl_80423118, (u32)&lbl_8042312C, (u32)&lbl_80423140, (u32)&lbl_80423158, (u32)&lbl_80423170, (u32)&lbl_80423188, (u32)&lbl_8042319C, (u32)&lbl_804231B0, (u32)&lbl_804231C4, (u32)&lbl_804231D8, (u32)&lbl_804231E8, (u32)&lbl_80423200, (u32)&lbl_80423214, (u32)&lbl_8042322C, (u32)&lbl_80423240 };
static char lbl_8042328C[10] = "ltrIcn_on";
static char lbl_80423298[13] = "optn_bar_psh";
static char lbl_804232A8[14] = "close_bar_psh";
static char lbl_804232B8[14] = "hmMenu_bar_in";
static char lbl_804232C8[15] = "hmMenu_bar_psh";
static char lbl_804232D8[12] = "link_msg_in";
static char lbl_804232E4[13] = "link_msg_out";
static char lbl_804232F4[11] = "cmn_msg_in";
static char lbl_80423300[12] = "cmn_msg_out";
static char lbl_8042330C[9] = "cntrl_up";
static char lbl_80423318[15] = "cntrl_wndw_opn";
static char lbl_80423328[10] = "cntrl_dwn";
static char lbl_80423334[15] = "hmMenu_bar_out";
static char lbl_80423344[13] = "cmn_msg_rtrn";
static char lbl_80423354[9] = "12btn_on";
static u32 lbl_80423360[15] = { (u32)&lbl_8042328C, (u32)&lbl_80423298, (u32)&lbl_804232A8, (u32)&lbl_804232B8, (u32)&lbl_804232C8, (u32)&lbl_804232D8, (u32)&lbl_804232E4, (u32)&lbl_804232F4, (u32)&lbl_80423300, (u32)&lbl_8042330C, (u32)&lbl_80423318, (u32)&lbl_80423328, (u32)&lbl_80423334, (u32)&lbl_80423344, (u32)&lbl_80423354 };
static char lbl_8042339C[19] = "_hmMenu_strt.brlan";
static char lbl_804233B0[19] = "_hmMenu_fnsh.brlan";
static char lbl_804233C4[19] = "_optn_bar_in.brlan";
static char lbl_804233D8[20] = "_optn_bar_out.brlan";
static char lbl_804233EC[19] = "_optn_btn_in.brlan";
static char lbl_80423400[20] = "_optn_btn_psh.brlan";
static char lbl_80423414[22] = "_vb_btn_wht_psh.brlan";
static char lbl_8042342C[20] = "_optn_btn_out.brlan";
static char lbl_80423440[22] = "_vb_btn_ylw_psh.brlan";
static char lbl_80423458[17] = "_sound_gry.brlan";
static char lbl_8042346C[17] = "_sound_ylw.brlan";
static char lbl_80423480[22] = "_cmn_msg_btn_in.brlan";
static char lbl_80423498[23] = "_cmn_msg_btn_out.brlan";
static char lbl_804234B0[23] = "_cmn_msg_btn_psh.brlan";
static char lbl_804234C8[22] = "_vb_btn_ylw_ylw.brlan";
static char lbl_804234E0[17] = "_btry_wink.brlan";
static char lbl_804234F8[16] = "_btry_gry.brlan";
static char lbl_80423508[16] = "_btry_wht.brlan";
static char lbl_80423518[21] = "_btry_wink_gry.brlan";
static char lbl_80423530[20] = "_close_bar_in.brlan";
static char lbl_80423544[21] = "_close_bar_out.brlan";
static char lbl_80423560[16] = "_btry_red.brlan";
static u32 lbl_80423570[22] = { (u32)&lbl_8042339C, (u32)&lbl_804233B0, (u32)&lbl_804233C4, (u32)&lbl_804233D8, (u32)&lbl_804233EC, (u32)&lbl_80423400, (u32)&lbl_80423414, (u32)&lbl_8042342C, (u32)&lbl_80423440, (u32)&lbl_80423458, (u32)&lbl_8042346C, (u32)&lbl_80423480, (u32)&lbl_80423498, (u32)&lbl_804234B0, (u32)&lbl_804234C8, (u32)&lbl_804234E0, (u32)&lbl_804234F8, (u32)&lbl_80423508, (u32)&lbl_80423518, (u32)&lbl_80423530, (u32)&lbl_80423544, (u32)&lbl_80423560 };
static char lbl_804235C8[12] = "hmMenu_strt";
static char lbl_804235D4[12] = "hmMenu_fnsh";
static char lbl_804235E0[15] = "hmMenuBck_strt";
static char lbl_804235F0[15] = "hmMenuBck_fnsh";
static char lbl_80423600[12] = "optn_bar_in";
static char lbl_8042360C[13] = "optn_bar_out";
static char lbl_8042361C[17] = "optnBtn_00_inOut";
static char lbl_80423630[17] = "optnBtn_01_inOut";
static char lbl_80423644[17] = "optnBtn_10_inOut";
static char lbl_80423658[17] = "optnBtn_11_inOut";
static char lbl_8042366C[17] = "optnBtn_20_inOut";
static char lbl_80423680[15] = "optnBtn_00_psh";
static char lbl_80423690[15] = "optnBtn_01_psh";
static char lbl_804236A0[15] = "optnBtn_10_psh";
static char lbl_804236B0[15] = "optnBtn_11_psh";
static char lbl_804236C0[15] = "optnBtn_20_psh";
static char lbl_804236D0[17] = "optnBtn_10_cntrl";
static char lbl_804236E8[16] = "msgBtn_00_inOut";
static char lbl_804236F8[16] = "msgBtn_01_inOut";
static char lbl_80423708[14] = "msgBtn_00_psh";
static char lbl_80423718[14] = "msgBtn_01_psh";
static char lbl_80423728[7] = "vol_00";
static char lbl_80423730[7] = "vol_01";
static char lbl_80423738[7] = "vol_02";
static char lbl_80423740[7] = "vol_03";
static char lbl_80423748[7] = "vol_04";
static char lbl_80423750[7] = "vol_05";
static char lbl_80423758[7] = "vol_06";
static char lbl_80423760[7] = "vol_07";
static char lbl_80423768[7] = "vol_08";
static char lbl_80423770[7] = "vol_09";
static char lbl_80423778[8] = "plyr_00";
static char lbl_80423780[8] = "plyr_01";
static char lbl_80423788[8] = "plyr_02";
static char lbl_80423790[8] = "plyr_03";
static u32 lbl_80423798[35] = { (u32)&lbl_804235C8, (u32)&lbl_804235D4, (u32)&lbl_804235E0, (u32)&lbl_804235F0, (u32)&lbl_80423600, (u32)&lbl_8042360C, (u32)&lbl_8042361C, (u32)&lbl_80423630, (u32)&lbl_80423644, (u32)&lbl_80423658, (u32)&lbl_8042366C, (u32)&lbl_80423680, (u32)&lbl_80423690, (u32)&lbl_804236A0, (u32)&lbl_804236B0, (u32)&lbl_804236C0, (u32)&lbl_804236D0, (u32)&lbl_804236E8, (u32)&lbl_804236F8, (u32)&lbl_80423708, (u32)&lbl_80423718, (u32)&lbl_80423728, (u32)&lbl_80423730, (u32)&lbl_80423738, (u32)&lbl_80423740, (u32)&lbl_80423748, (u32)&lbl_80423750, (u32)&lbl_80423758, (u32)&lbl_80423760, (u32)&lbl_80423768, (u32)&lbl_80423770, (u32)&lbl_80423778, (u32)&lbl_80423780, (u32)&lbl_80423788, (u32)&lbl_80423790 };
static char lbl_80423824[11] = "let_icn_00";
static char lbl_80423830[10] = "N_plyr_00";
static char lbl_8042383C[10] = "N_plyr_01";
static char lbl_80423848[10] = "N_plyr_02";
static char lbl_80423854[10] = "N_plyr_03";
static u32 lbl_80423860[5] = { (u32)&lbl_80423824, (u32)&lbl_80423830, (u32)&lbl_8042383C, (u32)&lbl_80423848, (u32)&lbl_80423854 };
static char lbl_80423874[9] = "B_btn_00";
static char lbl_80423880[9] = "B_bar_10";
static char lbl_8042388C[13] = "B_optnBtn_00";
static char lbl_8042389C[13] = "B_optnBtn_01";
static char lbl_804238AC[13] = "B_optnBtn_10";
static char lbl_804238BC[13] = "B_optnBtn_11";
static char lbl_804238CC[13] = "B_optnBtn_20";
static char lbl_804238DC[7] = "B_BtnA";
static char lbl_804238E4[7] = "B_BtnB";
static char lbl_804238EC[9] = "cntrl_00";
static s32 lbl_804238F8[10] = { (s32)&lbl_80423874, (s32)&lbl_80423880, (s32)&lbl_8042388C, (s32)&lbl_8042389C, (s32)&lbl_804238AC, (s32)&lbl_804238BC, (s32)&lbl_804238CC, (s32)&lbl_804238DC, (s32)&lbl_804238E4, (s32)&lbl_804238EC };
static char lbl_80423920[9] = "T_msg_00";
static char lbl_8042392C[9] = "T_msg_01";
static char lbl_80423938[9] = "T_Dialog";
static s32 lbl_80423944[3] = { (s32)&lbl_80423920, (s32)&lbl_8042392C, (s32)&lbl_80423938 };
static char lbl_80423950[13] = "btryPwr_00_0";
static char lbl_80423960[13] = "btryPwr_00_1";
static char lbl_80423970[13] = "btryPwr_00_2";
static char lbl_80423980[13] = "btryPwr_00_3";
static char lbl_80423990[13] = "btryPwr_01_0";
static char lbl_804239A0[13] = "btryPwr_01_1";
static char lbl_804239B0[13] = "btryPwr_01_2";
static char lbl_804239C0[13] = "btryPwr_01_3";
static char lbl_804239D0[13] = "btryPwr_02_0";
static char lbl_804239E0[13] = "btryPwr_02_1";
static char lbl_804239F0[13] = "btryPwr_02_2";
static char lbl_80423A00[13] = "btryPwr_02_3";
static char lbl_80423A10[13] = "btryPwr_03_0";
static char lbl_80423A20[13] = "btryPwr_03_1";
static char lbl_80423A30[13] = "btryPwr_03_2";
static char lbl_80423A40[13] = "btryPwr_03_3";
static void * lbl_80423A50[16] = { (void *)&lbl_80423950, (void *)&lbl_80423960, (void *)&lbl_80423970, (void *)&lbl_80423980, (void *)&lbl_80423990, (void *)&lbl_804239A0, (void *)&lbl_804239B0, (void *)&lbl_804239C0, (void *)&lbl_804239D0, (void *)&lbl_804239E0, (void *)&lbl_804239F0, (void *)&lbl_80423A00, (void *)&lbl_80423A10, (void *)&lbl_80423A20, (void *)&lbl_80423A30, (void *)&lbl_80423A40 };
static char lbl_80423A90[4] = "arc";
static char lbl_80423A98[8] = "back_01";
static char lbl_80423AA0[11] = "N_cntrl_01";
static char lbl_80423AB0[8] = "back_00";
static char lbl_80423AB8[8] = "back_02";
#pragma cplusplus reset
extern u8 lbl_804E71B0[];
void fn_80317BF0(void *);
typedef struct HBMVoiceWork {
    u8 buf[8];
    f32 xy[2];
    s32 sx, sy;
    f32 m[4];
    f32 vpos[3];
    f32 col[3];
    f32 col2[3];
    f32 pos[3];
} HBMVoiceWork;
int fn_8031AB70(s32,s32,s32);
extern u8 lbl_80422AD8[],lbl_80422920[],lbl_804E73C8[],lbl_804E73D8[];
#pragma cplusplus on
struct HBMLayoutD5F0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Update(void *); virtual void s8(); virtual void Animate(s32);
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual void *FindPane(void *,s32);
};
extern "C" { static inline void HBMUpdatePos(void *pane, void *owner) { ((HBMLayoutD5F0*)pane)->Update((u8*)owner + 0x258); } }
struct HBMNodeRegistrar { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void AddNode(void*); };
#pragma cplusplus reset
#pragma cplusplus on
struct HBMControl {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
virtual void s10();
virtual void s11();
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
virtual void s16();
virtual HBMControl *FindControl(void *);
virtual void SetEnabled(s32);
};
#pragma cplusplus reset

#pragma push
#pragma sdata_threshold 0
extern const f32 lbl_803D8424[];
#pragma pop
#pragma cplusplus on
struct HBMRelease {
    virtual void s0(); virtual void s1(); virtual void s2(s32); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(s32);
};
struct HBMRelease2 {
    virtual void s0(s32); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(s32); virtual void s6(); virtual void s7();
};
struct HBMBase1F0 { u8 pad[0x1F0]; };
struct HBMRelease3 : HBMBase1F0 { virtual void s0(s32); virtual void s1(); };
#pragma cplusplus reset
typedef struct HBMPaneVisibility { u8 other : 7; u8 visible : 1; } HBMPaneVisibility;
#pragma cplusplus on
struct HBMAnimatedPane {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9();
    virtual void SetColorElement(u32, u8);
};
extern "C" { static inline void SetHBMPaneColor(void *pane,u32 index,u8 value) {
    ((HBMAnimatedPane*)pane)->SetColorElement(index,value);
} }
#pragma cplusplus reset
typedef struct HBMVoice { u8 pad[0x2E1C]; u8 active; u8 pad2[3]; struct HBMVoice *next,*prev; s32 type; } HBMVoice;
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void HBMVoiceClear8031B150(HBMVoice *v, u8 *hi, HBMVoice *third) {
    u32 zero = 0;
    v[0].active=(u8)zero; v[0].next=(HBMVoice*)zero; v[0].prev=(HBMVoice*)zero;
    v[1].active=(u8)zero; v[1].next=(HBMVoice*)zero; v[1].prev=(HBMVoice*)zero;
    third[0].active=(u8)zero; third[0].next=(HBMVoice*)zero; third[0].prev=(HBMVoice*)zero;
    M2C_FIELD(hi,u8*,-0x4760)=zero; M2C_FIELD(hi,u32*,-0x475C)=zero; M2C_FIELD(hi,u32*,-0x4758)=zero;
    M2C_FIELD(hi,u8*,-0x1934)=zero; M2C_FIELD(hi,u32*,-0x1930)=zero; M2C_FIELD(hi,u32*,-0x192C)=zero;
    M2C_FIELD(hi,u8*,0x14F8)=zero; M2C_FIELD(hi,u32*,0x14FC)=zero; M2C_FIELD(hi,u32*,0x1500)=zero;
    M2C_FIELD(hi,u8*,0x4324)=zero; M2C_FIELD(hi,u32*,0x4328)=zero; M2C_FIELD(hi,u32*,0x432C)=zero;
    M2C_FIELD(hi,u32*,0x46B4)=zero; M2C_FIELD(hi,u32*,0x46B8)=zero;
    M2C_FIELD(hi,void**,0x46B0)=hi+0x4700;
    M2C_FIELD(hi,u32*,0x4334)=zero; M2C_FIELD(hi,u32*,0x4338)=zero; M2C_FIELD(hi,u32*,0x433C)=zero; M2C_FIELD(hi,u32*,0x4340)=zero; M2C_FIELD(hi,u32*,0x4348)=zero;
}
#pragma pop
static inline f32 U16ToFloat8031(u16 value, const f64 *bias) {
    union { f64 d; struct { u32 hi, lo; } w; } convert;
    convert.w.lo = value;
    convert.w.hi = 0x43300000;
    return (f32)(convert.d - *bias);
}
typedef struct HBMStringTable8031 { u8 pad[0x998]; void *tab[1]; } HBMStringTable8031;
typedef struct HBMPointerPosition { f32 x, y; } HBMPointerPosition;
typedef struct HBMVec3 { f32 x, y, z; } HBMVec3;
static inline void SetHBMPointerPosition(HBMPointerPosition *p, f32 y, f32 x) { p->y=y; p->x=x; }

extern f32 lbl_803D83A0[6];
extern f32 lbl_803D83D8[12];
typedef union HBMColor { u32 word; struct { u8 r,g,b,a; } c; } HBMColor;
typedef struct HBMChannelState {
    u8 active[8];
    u8 alarmsA[4][0x30];
    u8 alarmsB[4][0x30];
    void *objects[4];
} HBMChannelState;
#pragma cplusplus on
struct HBMDrawable {
virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
virtual void draw(void *);
};
extern "C" { static inline void DrawHBM(void *p,void *ctx) { ((HBMDrawable*)p)->draw(ctx); } }
#pragma cplusplus reset
static inline s32 FindHBMEntryCount(const s32 *tbl, s32 count, s32 id, s32 type) {
 s32 k;
 for(k=0;k<count;k++) { if(id==tbl[k*2] && tbl[k*2+1]==type) return k; }
 return -1;
}
void fn_8031B010(s32);
void fn_80319D70(void *, f32);
void fn_80319D80(void *, s32);
static inline void HBMNotify(void *arg0, s32 id) {
 s32 (*cb)(s32, s32) = M2C_FIELD(M2C_FIELD(arg0,void**,4),s32(**)(s32,s32),0x14);
 s32 r = 0;
 if (cb) r = cb(5, id);
 if (r == 0) fn_8031B010(id);
}
static inline void HBMNotifyT(void *arg0, s32 id) {
 s32 r;
 s32 (*cb)(s32, s32) = M2C_FIELD(M2C_FIELD(arg0,void**,4),s32(**)(s32,s32),0x14);
 r = 0;
 if (cb) r = cb(5, id);
 if (!r) fn_8031B010(id);
}
static inline void HBMSetVolumeAll(void *arg0) {
 s32 i;
 u8 *p = (u8*)arg0;
 for (i = 0; i < 4; i++, p += 4) {
  fn_80319D70(M2C_FIELD(p,void**,0x2AC), (f32)M2C_FIELD(arg0,s32*,0x84) / 10.0f);
  fn_80319D80(M2C_FIELD(p,void**,0x2AC), 1);
 }
}
static inline s32 HBMTransitionDone(void *object) {
 s32 state=M2C_FIELD(object,s32 *,0x45c);
 if(state==1 && M2C_FIELD(object,s32 *,0x454)==M2C_FIELD(object,s32 *,0x458)) return 1;
 if(state==2 && M2C_FIELD(object,s32 *,0x454)==0) return 1;
 return 0;
}
static inline void HBMStartAnimation(void *animation) {
 fn_80317BF0(animation);
 M2C_FIELD(animation,s32 *,0x14)=1;
}
static inline void *HBMPaneNameAt(void **names, s32 index) { return names[index]; }

static inline f32 HBMIntToFloat(s32 value, const f64 *bias) {
 union { f64 d; struct { u32 hi,lo; } w; } convert;
 convert.w.hi=0x43300000;
 convert.w.lo=(u32)value ^ 0x80000000;
 return (f32)(convert.d-*bias);
}
static inline f32 HBMScale201F0(f32 value,f32 scale) { return value*scale; }
static inline void HBMVolume22680(void *self,const f32 *pool) {
 s32 i; u8 *p=(u8*)self;
 for(i=0;i<4;i++,p+=4) {
  fn_80319D70(M2C_FIELD(p,void**,0x2AC),(f32)M2C_FIELD(self,s32*,0x84)/10.0f);
  fn_80319D80(M2C_FIELD(p,void**,0x2AC),1);
 }
}
static inline void HBMSetVolumeAllPoolInt(void *arg0, const f32 *pool) {
 s32 i;
 u8 *p = (u8*)arg0;
 union { f64 d; struct { u32 hi, lo; } w; } convert;
 for (i = 0; i < 4; i++, p += 4) {
     convert.w.hi = 0x43300000;
     convert.w.lo = (u32)M2C_FIELD(arg0,s32*,0x84) ^ 0x80000000;
     ((void (*)(void *, f32))fn_80319D70)(M2C_FIELD(p,void**,0x2AC), (f32)M2C_FIELD(arg0,s32*,0x84) / 10.0f);
     ((void (*)(void *, s32))fn_80319D80)(M2C_FIELD(p,void**,0x2AC), 1);
 }
}
static inline void HBMSetVolumeAllPoolBias(void *arg0, const f32 *pool) {
 s32 i;
 u8 *p = (u8*)arg0;
 const f64 *bias = (const f64*)((const u8*)pool+0x310);
 for (i = 0; i < 4; i++, p += 4) {
     union { f64 d; struct { u32 hi, lo; } w; } convert;
     convert.w.hi = 0x43300000;
     convert.w.lo = (u32)M2C_FIELD(arg0,s32*,0x84) ^ 0x80000000;
     ((void (*)(void *, f32))fn_80319D70)(M2C_FIELD(p,void**,0x2AC), (f32)M2C_FIELD(arg0,s32*,0x84) / 10.0f);
     ((void (*)(void *, s32))fn_80319D80)(M2C_FIELD(p,void**,0x2AC), 1);
 }
}
static inline void HBMSetVolumeAllPool(void *arg0, const f32 *pool) {
 s32 i;
 u8 *p = (u8*)arg0;
 for (i = 0; i < 4; i++, p += 4) {
     ((void (*)(void *, f32))fn_80319D70)(M2C_FIELD(p,void**,0x2AC), (f32)M2C_FIELD(arg0,s32*,0x84) / 10.0f);
  ((void (*)(void *, s32))fn_80319D80)(M2C_FIELD(p,void**,0x2AC), 1);
 }
}
#pragma push
#pragma always_inline on
static inline s32 FindHBMEntry(const s32 *tbl, s32 id, s32 type) {
    s32 k;
    for (k = 0; k < 74; k++) {
        if (id == tbl[k * 2] && tbl[k * 2 + 1] == type) return k;
    }
    return -1;
}
static inline s32 FindHBMEntryP(const s32 *tbl, s32 id, s32 type) {
    const s32 *p = tbl;
    s32 k;
    for (k = 0; k < 74; k++, p += 2) {
        if (id == p[0] && p[1] == type) return k;
    }
          return -1;
  }
      static inline BOOL HBMSoundBtnIdle(s32 a0, s32 state, s32 a, s32 b, s32 c, s32 d) {
        if (state != 2
            || M2C_FIELD(M2C_FIELD((u8 *)a0 + a * 4, void **, 0x2F0), s32 *, 0x14) == 1
            || M2C_FIELD(M2C_FIELD((u8 *)a0 + b * 4, void **, 0x2F0), s32 *, 0x14) == 1
            || M2C_FIELD(M2C_FIELD((u8 *)a0 + c * 4, void **, 0x2F0), s32 *, 0x14) == 1
            || M2C_FIELD(M2C_FIELD((u8 *)a0 + d * 4, void **, 0x2F0), s32 *, 0x14) == 1) return 0;
        return 1;
    }
              static inline s32 FindHBMEntryQ(const s32 *tbl, s32 id, s32 type) {
      s32 k;
      for (k = 0; k < 74; tbl += 2, k++) {
          if (id == tbl[0] && tbl[1] == type) return k;
      }
                                                             return -1;
      }
      
      #pragma pop
extern s32 lbl_80422EA0[28];
typedef struct HBMSource8031 {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[0x18];
    s32 unk2C;
    u8 pad30[0xC];
    void *unk3C;
} HBMSource8031;
typedef struct HBMAlarmStorage {
    u8 pad[0x468];
    u8 alarmsA[4][0x30];
    u8 alarmsB[4][0x30];
} HBMAlarmStorage;

#pragma push
#pragma sdata_threshold 0
extern const f32 lbl_803D838C[5];
#pragma pop
typedef struct HBMFlags { u8 high : 2; u8 enabled : 1; u8 low : 5; } HBMFlags;
#pragma cplusplus on
struct HBMScale2 {
    f32 x, y;
    HBMScale2() {}
    HBMScale2(f32 a, f32 b) : x(a), y(b) {}
};
#pragma cplusplus reset
#pragma cplusplus on
struct ResNameList {
    u8 pad0[0xC];
    u16 num;
    u16 num2;
    u32 pad10;
    s32 nameOffs[1];
};
struct ResAccessor {
    virtual void s0();
    virtual void *GetResource(u32 type, const char *name, u32 *size);
};
struct VNode80325 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22(void *);
};
struct VItem80318 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual s32 s06(); virtual s32 s07(s32);
    virtual void s08(s32,s32); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(f32,f32); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(void *);
    virtual s32 s20(); virtual s32 s21(f32,f32);
};
struct VPointer250 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09();
    virtual void SetPointer(s32, s32, s32, s32, void *, f32, f32);
};
extern "C" { static inline void HBMSetPointer(void *p, s32 a, s32 b, s32 c, s32 d, void *e, f32 x, f32 y) { ((VPointer250 *) p)->SetPointer(a, b, c, d, e, x, y); } }
#pragma cplusplus reset
static inline void WriteMTXPS4x3(const __vec2x32float__ *src, volatile __vec2x32float__ *dst) {
    __vec2x32float__ f, e, d, c, b, a;

    a = src[0];
    b = src[1];
    c = src[2];
    d = src[3];
    e = src[4];
    f = src[5];
    *dst = a;
    *dst = b;
    *dst = c;
    *dst = d;
    *dst = e;
    *dst = f;
}
#pragma cplusplus on
struct VSlotsArg {
    virtual void s00();
    virtual void s01(void *);
};
extern "C" { static inline void CallSlot01Arg(void *p, void *a) { ((VSlotsArg *) p)->s01(a); } }
struct VSlots {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual s32 s18(); virtual void s19();
    virtual void s20(void *, s32, s32);
};
extern "C" { static inline s32 CallSlot18(void *p) { return ((VSlots *) p)->s18(); } }
extern "C" { static inline void CallSlot00(void *p) { ((VSlots *) p)->s00(); } }
extern "C" { static inline void CallSlot01(void *p) { ((VSlots *) p)->s01(); } }
extern "C" { static inline void CallSlot20(void *p, void *a, s32 b, s32 c) { ((VSlots *) p)->s20(a, b, c); } }
struct VBinder {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12();
    virtual void *s13(void *, s32); virtual void *s14(void *, s32);
};
extern "C" { static inline void *CallBinder13(void *p, void *a, s32 b) { return ((VBinder *) p)->s13(a, b); } }
extern "C" { static inline void *CallBinder14(void *p, void *a, s32 b) { return ((VBinder *) p)->s14(a, b); } }
struct VHBM250 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09();
    virtual void s10(s32, s32, s32, s32, s32, f32, f32);
    virtual void s11(); virtual void s12(s32);
    virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
    virtual void *s17(void *); virtual void s18(s32);
};
struct HBMVContainer {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void *s13(void *, s32);
};
#pragma cplusplus reset
static inline s32 ChanGet8BC(void *p) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK level = OSDisableInterrupts();
    s32 v = M2C_FIELD(p, s32 *, 0x8BC);

    OSRestoreInterrupts(level);
    return v;
}
static inline void *ListBegin(void *list) {
    return M2C_FIELD(list, void **, 0x10);
}
static inline void *ListEnd(void *list) {
    return (u8 *) list + 0x10;
}
typedef struct ErrorEntry {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} ErrorEntry;
typedef struct ErrorInfo {
    u8 pad0[0x1C];
    ErrorEntry entries[5];
} ErrorInfo;
typedef struct NandState {
    u8 file[0x8C];
    u8 block[0xD4];
    struct {
        u8 pad_00[0x18];
        u32 index;
        u8 pad_1C[0x64];
    } bufs[2];
} NandState;
typedef struct ConnEntry {
    u8 state;
    u8 pad_01[0x17];
    struct ConnEntry *self;
    u8 pad_1C[6];
    u16 handle;
    u8 pad_24[0x3F0];
    void (*callback)(u16);
    u8 pad_418[0x5A];
    u16 status;
    u8 pad_474[4];
} ConnEntry;
typedef struct DSPTask {
    volatile u32 state;
    volatile u32 priority;
    volatile u32 flags;
    u8 pad_0C[0x2C];
    struct DSPTask *next;
    struct DSPTask *prev;
} DSPTask;
typedef struct FSTEntry {
    u32 flagsAndName;
    u32 position;
    u32 length;
} FSTEntry;
typedef struct {
    u32 reserved : 28;
    u32 second : 2;
    u32 first : 2;
} GXPairBits;
typedef struct DVDQueue {
    struct DVDQueue *next;
    struct DVDQueue *prev;
} DVDQueue;
typedef struct GXFifoSave {
    u8 fifo[0x80];
    u8 state[0x600];
    u8 cpuFifo[0x80];
} GXFifoSave;
static u8 lbl_804E6AA8[0x80];
static u8 lbl_804E6B28[0x600];
static u8 lbl_804E7128[0x80];
#pragma cplusplus on
extern "C" void *fn_80331300(void *, u16);
struct VGroup {
    u8 pad0[8];
    u8 list[8];
    u16 count;
};
struct VLookup {
    u8 pad0[0x10];
    u16 count;
    u8 pad12[6];
    u8 list[8];
};
struct VNode {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(s32); virtual s32 v06(); virtual void v07(void *);
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(s32,s32,s32);
    virtual void v12(); virtual void v13(s32,void *); virtual void v14(); virtual void v15();
    virtual s32 v16(s32,s32,s32,s32,s32,f32,f32); virtual s32 v17(); virtual void v18(s32); virtual void v19();
    virtual void v20(); virtual void v21(u8 *); virtual void v22(u8 *);
};
extern "C" {
static inline void HBMInitializeNode(void *node) { ((VNode*)node)->v01(); }
static inline void HBMConstructNode(void *node) {
extern s32 lbl_804E71A8[];
M2C_FIELD(node,u8**,0)=lbl_80422AD8;
M2C_FIELD(node,u8*,0x18)=0;
M2C_FIELD(node,s32*,0x1c)=0;
M2C_FIELD(node,s32*,0x20)=lbl_804E71A8[0];
M2C_FIELD(node,u8*,0x24)=0;
M2C_FIELD(node,s32*,0x28)=0;
((VNode*)node)->v01();
M2C_FIELD(node,u8**,0)=lbl_80422920;
M2C_FIELD(node,s32*,0x2c)=0;
}
static inline void HBMBindNode(void *node,void *obj) { ((VNode*)node)->v22((u8*)obj); }
static inline void HBMEnableNode(void *node) { ((VNode*)node)->v18(1); }
static inline void HBMRegisterNode(void *owner,void *node) { ((HBMNodeRegistrar*)owner)->AddNode(node); }
static inline void HBMVisitChildren(void *owner,void *obj) { ((VNode*)owner)->v21((u8*)obj+0x10); }
static inline void HBMDecrementNodeCount(void) { extern s32 lbl_804E71A8[]; lbl_804E71A8[0]--; }
}
struct VLookupEntry { void *key; VNode *value; };
struct VSourceList { s32 count; u8 *next; u8 *prev; };
struct VNodeList : VNode {
    u8 pad4[4];
    u8 list8[8];
    u8 pad10[8];
    u8 list18[8];
};
struct VValue {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual s32 getValue();
};
struct VTyped {
    virtual void v00(); virtual void **getTypeInfo(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v20(s32);
};
extern "C" { static inline void **HBMGetNodeType(void *obj) { return ((VTyped*)obj)->getTypeInfo(); } }
struct VHolder {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual VValue *getValue();
};
#pragma cplusplus reset
typedef struct FKey {
    f32 key;
    u16 value;
} FKey;
typedef struct HBMHKey {
    f32 key;
    f32 value;
    f32 slope;
} HBMHKey;
extern const f32 lbl_803D8408[];

s32 fn_802B8B90(void *arg0, u32 arg1);
s32 IUSB_CloseLib(void);
void fn_802B99E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, M2C_UNK arg_sp0);
#pragma push
#pragma use_lmw_stmw off
void fn_802B9A60(s32 arg0, s32 arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma use_lmw_stmw off
void fn_802B9B00(s32 arg0, s32 arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5);
void fn_802BA150(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8);
s32 VISetPreRetraceCallback(s32 arg0);
s32 VISetPostRetraceCallback(s32 arg0);
void VIWaitForRetrace(void);
void VISetNextFrameBuffer(s32 arg0);
void VISetBlack(s32 arg0);
s32 VIGetRetraceCount(void);
u32 VIGetCurrentLine(void);
u32 VIGetTvFormat(void);
s32 VIGetScanMode(void);
u32 VIGetDTVStatus(void);
s32 fn_802BCB50(void);
s32 fn_802BCB70(void);
#pragma push
#pragma auto_inline off
void fn_802BCB80(s32 arg0);
#pragma pop
void __VISetYUVSEL(u8 arg0);
void __VISetFilter4EURGB60(u8 arg0);
void __VISetCGMS(void);
void __VISetWSS(void);
void __VISetClosedCaption(void);
void fn_802BE5A0(void);
void fn_802BE5B0(void);
void fn_802BE5D0(void);
void fn_802BE630(void);
void fn_802BE6C0(void);
void __VISetRGBModeImm(void);
void fn_802BF030(s32 arg0, s32 arg1);
void fn_802BF070(s32 arg0, s32 arg1);
void fn_802BF0C0(s32 arg0, s32 arg1);
void fn_802BF150(s32 arg0, s32 arg1);
s32 fn_802BF3F0(void);
s32 fn_802BF460(void);
s32 fn_802BF470(f64 *arg0, u32 arg1);
s32 fn_802BF600(u8 arg0);
s32 fn_802BFA30(void);
s32 fn_802BFA40(void);
s32 fn_802BFA50(void);
s32 fn_802BFA60(void);
s32 fn_802BFA70(void);
s32 fn_802BFA80(void);
void fn_802C0850(u32 arg0, void *arg1);
void fn_802C1490(s32 arg0, s32 arg1);
void fn_802C1990(void);
s32 fn_802C1A00(void);
s32 fn_802C1A10(void);
void fn_802C1A20(void);
void fn_802C1A30(void);
void fn_802C1A40(void);
void fn_802C1A50(void);
u8 fn_802C1A60(s32 chan);
u8 fn_802C1AB0(void);
void fn_802C2B90(s32 arg0, s32 arg1);
void fn_802C2CC0(s32 arg0, s32 arg1);
void fn_802C2CF0(s32 arg0);
void fn_802C3420(s32 arg0);
u8 fn_802C5290(void);
u8 fn_802C5700(void);
void fn_802C6C00(void);
#pragma push
#pragma auto_inline off
void fn_802C7410(s32 arg0);
#pragma pop
void fn_802CB6E0(void);
void fn_802CC980(s32 arg0, ...);
s32 fn_802CC9D0(void);
void fn_802CE0E0(s32 arg0, s32 arg1);
void fn_802CE760(s32 arg0, s32 arg1);
void fn_802CE9E0(s32 arg0, s32 arg1);
M2C_UNK fn_802CF090(s32 arg0);
void fn_802CF120(void);
void fn_802CF790(s32 arg0, s32 arg1);
void fn_802CF8C0(s32 arg0, s32 arg1);
M2C_UNK fn_802CFDA0(s32 arg0, s32 arg1);
M2C_UNK fn_802CFDF0(void);
M2C_UNK WUDGetStatus(void);
M2C_UNK WUDSetSyncSimpleCallback(s32 arg0);
M2C_UNK fn_802D02D0(void);
u16 fn_802D2B30(u32 arg0);
u16 fn_802D2B90(u32 arg0);
void *fn_802D2C30(void);
void fn_802D2D70(u8 arg0, s32 arg1);
void fn_802D2DB0(u8 arg0, u16 arg1);
void fn_802D2DD0(u8 arg0, u16 arg1);
void bta_hh_co_open(void);
void bta_hh_co_close(void);
s32 fn_802D33D0(void);
void WUD_DEBUGPrint(s32 arg0, ...);
s32 fn_802D3430(s32 arg0);
void fn_802D3500(void);
void fn_802D3520(void);
s32 fn_802D3540(void);
s32 fn_802D3570(void);
s32 fn_802D3580(void);
#pragma push
#pragma auto_inline off
s32 ARCGetStartAddrInMem(void *arg0);
s32 ARCGetLength(void *arg0);
s32 ARCClose(void *arg0);
#pragma pop
s32 ARCCloseDir();
s32 AXFXReverbHiShutdown(void*);
void AXFXReverbHiCallback(void);
void __AXFXAllocFunction(s32 arg0);
void __AXFXFreeFunction(s32 arg0);
void AXFXSetHooks(s32 arg0, s32 arg1);
void AXFXGetHooks(s32 *arg0, s32 *arg1);
void PPCDisableSpeculation(void);
void GKI_init_q(void *arg0);
s32 GKI_getfirst(s32 *arg0);
u8 GKI_queue_is_empty(void *arg0);
void GKI_init_timer_list(void *arg0);
void GKI_run(void);
void GKI_sched_lock(void);
void GKI_sched_unlock(void);
void GKI_delay(void);
s32 GKI_get_taskid(void);
void GKI_exception(void);
s32 GKI_os_malloc(void);
void GKI_os_free(void);
s32 fn_802D7930(void);
s32 fn_802D82A0(void);
void bte_hcisu_task(void);
void bta_ci_hci_msg_handler(s32 arg0);
void BTE_InitStack(void);
void LogMsg_0(void *arg0);
#pragma push
#pragma auto_inline off
void LogMsg_1(void *arg0, const void *arg1, u32 arg2);
#pragma pop
#pragma push
#pragma auto_inline off
void LogMsg_2(void *arg0, const void *arg1, u32 arg2, u32 arg3);
#pragma pop
void LogMsg_3(void *arg0);
void LogMsg_4(void *arg0);
void LogMsg_5(void *arg0);
void LogMsg_6(void *arg0);
void bta_sys_register(u8 arg0, s32 arg1);
void bta_sys_set_trace_level(s8 arg0);
void ptim_stop_timer(void *arg0);
void bta_dm_set_dev_name(s32 arg0);
void bta_dm_set_visibility(void *arg0);
void bta_dm_search_clear_queue(void);
void bta_dm_search_cancel_cmpl(void);
void bta_dm_cancel_rmt_name(void);
s32 bta_dm_link_key_request_cback(void);
void bta_dm_disable_conn_down_timer_cback(void);
void bta_dm_immediate_disable(void);
void bta_dm_reset_complete(void);
void BTA_DisableBluetooth(void);
void bta_dm_pm_timer(s32 arg0);
void btm_discovery_timeout(void);
void btm_inq_db_init(void);
void btm_inq_rmt_name_failed(void);
void btm_route_sco_data(void);
s32 btm_sec_is_bonding(void);
void btu_init_core(void);
void gap_btm_cback0(s32 arg0);
void gap_btm_cback1(s32 arg0);
void hidh_conn_dereg(void);
void L2CA_RegisterCompression(void);
void l2cu_release_rcb(void *arg0);
void RFCOMM_QoSViolationInd(void);
void rfc_process_nsc(void);
void rfc_process_test_rsp(s32 arg0, s32 arg1);
void rfc_set_port_state(void *arg0, void *arg1);
void RFCOMM_PortNegReq(void *arg0, s32 arg1, s32 arg2);
void rfc_dec_credit(void *arg0);
void *add_record(void *arg0, const void *addr);
void sdp_disconnect(ConnEntry *conn, u16 status);
void sdp_disconnect_cfm(u32 handle);
void sdp_conn_timeout(ConnEntry *conn);
ConnEntry *sdpu_find_ccb_by_cid(u32 arg0);
ConnEntry *sdpu_allocate_ccb(void);
void sdpu_release_ccb(ConnEntry *conn);
u8 sdpu_compare_uuid_with_attr(void *arg0, void *arg1);
void sdpu_sort_attr_list(u32 arg0, void *arg1);
void DBInit(void);
M2C_UNK __DBExceptionDestinationAux(M2C_UNK arg0);
void __DBExceptionDestination(void);
s32 __DBIsExceptionMarked(s32 arg0);
void DBPrintf(s32 arg0, ...);
s32 DSPCheckMailToDSP(void);
s32 DSPCheckMailFromDSP(void);
s32 DSPReadMailFromDSP(void);
void DSPSendMailToDSP(u32 arg0);
void DSPInit(void);
s32 fn_80302F30(void);
DSPTask *fn_80302F40(DSPTask *task);
void *fn_80302FB0(void *arg0);
void *fn_80302FF0(void *arg0);
void __DSP_debug_printf(s32 arg0, ...);
void fn_80303870(void *arg0);
void fn_80303910(DSPTask *task);
void __DVDFSInit(void);
s32 DVDFastOpen(s32 arg0, void *arg1);
s32 DVDClose(void);
void cbForReadAsync(s32 arg0, void *arg1);
void cbForReadSync(void);
s32 fn_80304440(void *arg0);
void fn_803044A0(s32 arg0, s32 arg1, s32 arg2);
void fn_80304560(void);
void FatalAlarmHandler(void);
void cbForStoreErrorCode1(void);
void cbForStoreErrorCode2(void);
void CoverAlarmHandler(void);
s32 fn_803087A0(void);
s32 fn_80308840(s32 arg0);
void fn_80308850(void);
M2C_UNK fn_80308C10(void *arg0);
void fn_80308CD0(void);
void fn_80308E20(void);
void __BS2DVDLowCallback(s32 arg0);
void Callback(void);
s32 __DVDTestAlarm(void *arg0);
s32 __DVDStopMotorAsync(void);
void __DVDRestartMotor(void);
void __DVDClearWaitingQueue(void);
s32 __DVDPushWaitingQueue(s32 arg0, DVDQueue *arg1);
DVDQueue *__DVDPopWaitingQueue(void);
s32 __DVDCheckWaitingQueue(void);
s32 __DVDGetNextWaitingQueue(void);
s32 __DVDDequeueWaitingQueue(DVDQueue *block);
void fn_80309440(s32 arg0);
void fn_80309470(void);
void fn_80309730(u32 arg0);
void fn_803098E0(s32 arg0);
void fn_80309BA0(s32 arg0);
void fn_80309C40(s32 arg0);
void fn_80309CE0(u32 arg0);
void fn_80309D70(u32 arg0);
void fn_80309DF0(s32 arg0, void (*arg1)(s32, s32));
s32 DVDSetAutoFatalMessaging(s32 arg0);
s32 fn_8030A080(void);
s32 fn_8030A0A0();
void lowCallback(s32 arg0);
s32 doTransactionCallback(s32 arg0, void *arg1);
s32 doPrepareCoverRegisterCallback(s32 arg0, void *arg1);
s32 DVDLowFinalize(void);
s32 DVDLowSetSpinupFlag(s32 arg0);
s32 DVDLowGetCoverRegister(void);
M2C_UNK *fn_8030C3E0(void);
M2C_UNK *DVDLowGetStatusRegister(void);
M2C_UNK *DVDLowGetImmBufferReg(void);
s32 DVDLowUnmaskStatusInterrupts(void);
s32 DVDLowMaskCoverInterrupt(void);
s32 fn_8030C9F0(void);
s32 ESP_InitLib(void);
s32 ESP_CloseLib(void);
s32 ESP_LaunchTitle(u64 titleId, u32 arg2);
s32 ESP_DiGetTicketView(void *ticket, void *view);
s32 ESP_GetDataDir(u64 titleId, void *path);
s32 InitializeUART(void);
#pragma push
#pragma scheduling off
s32 fn_8030DB40(s32 arg0, s32 arg1);
#pragma pop
#pragma push
#pragma scheduling off
#pragma auto_inline off
s32 fn_8030DE70(s32 arg0);
void EXIIntrruptHandler(s32 arg0, void *arg1);
void UnlockedHandler(s32 arg0, void *arg1);
#pragma pop
u32 ProbeBarnacle(s32 arg0, s32 arg1, s32 *arg2);
s32 fn_80310300(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 fn_80310390(s32 arg0, u32 arg1);
#pragma push
#pragma use_lmw_stmw off
s32 fn_803103B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma push
#pragma use_lmw_stmw off
s32 fn_80310480(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma pop
void fn_80310530(void);
s32 fn_80310540(s32 arg0, s32 arg1, s32 arg2);
s32 fn_803105D0(s32 arg0, s32 arg1);
void *__GXDefaultTlutRegionCallback(u32 arg0);
u8 __GXIsGPFifoReady(void);
s32 fn_80312060(void *arg0);
s32 fn_803120F0(void *arg0);
u8 fn_80312100(void *arg0);
s32 fn_80312110(s32 arg0);
void __GXFifoInit(void);
void __GXSetVCD(void);
void GXClearVtxDesc(void);
void __GXSetVAT(void);
void GXSetArray(s32 arg0, u32 arg1, u32 arg2);
void GXInvalidateVtxCache(void);
M2C_UNK GXSetNumTexGens(M2C_UNK arg0);
void GXSetMisc(s32 arg0, u32 arg1);
void fn_80312F50(void);
void fn_80312FB0(void);
void fn_803133F0(void);
void fn_80313420(u32 arg0, u8 arg1);
void fn_80313430(u32 arg0);
void fn_80313450(s32 arg0);
void fn_80313470(s32 arg0, u32 arg1, u32 arg2, u32 arg3);
void fn_803134D0(s32 arg0);
void fn_803134F0(u32 arg0, u32 arg1);
void fn_80313510(s32 arg0);
void fn_80313530(u32 arg0, u32 arg1, u32 arg2);
s32 fn_80313550(s32 arg0);
void fn_803135A0(s32 arg0, void *arg1);
s32 fn_80313630(s32 arg0);
void fn_80313680(s32 arg0, void *arg1);
void __GXPEInit(void);
void GXSetLineWidth(u32 arg0, u32 arg1);
void GXSetPointSize(u32 arg0, u32 arg1);
void GXEnableTexOffsets(u32 arg0, u32 arg1, u32 arg2);
void GXSetCullMode(u32 arg0);
void fn_80313D10(u32 arg0);
void fn_80313D50(void);
void GXSetDispCopySrc(u32 arg0, u32 arg1, s32 arg2, s32 arg3);
void GXSetTexCopySrc(u32 arg0, u32 arg1, s32 arg2, s32 arg3);
void GXSetDispCopyDst(u32 arg0);
void GXSetDispCopyFrame2Field(u32 arg0);
void GXSetCopyClamp(u32 arg0);
void GXSetCopyClear(u8 *arg0, u32 arg1);
void GXSetDispCopyGamma(s32 arg0);
void GXClearBoundingBox(void);
void GXInitLightAttn(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5);
void GXInitLightPos(void *arg0, f32 farg0, f32 farg1, f32 farg2);
void GXInitLightDir(void *arg0, f32 farg0, f32 farg1, f32 farg2);
void GXInitLightColor(void *arg0, s32 *arg1);
void GXLoadLightObjImm(void *arg0, u32 arg1);
M2C_UNK GXSetNumChans(M2C_UNK arg0);
M2C_UNK GXSetChanCtrl(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void fn_80314CB0(s32 fmt, s32 wd, s32 ht, s32 *rowTiles, s32 *colTiles, s32 *cmpTiles);
M2C_UNK fn_80314F80(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8);
void fn_803150E0(s32 *arg0,s32 arg1,s32 arg2);
void fn_80315100(void *arg0, s32 arg1);
M2C_UNK fn_80315110(u32 *arg0, s32 arg1, s32 arg2);
void GXInitTexObjUserData(void *arg0, s32 arg1);
s32 GXGetTexObjUserData(void *arg0);
u16 GXGetTexObjWidth(void *arg0);
u16 GXGetTexObjHeight(void *arg0);
s32 GXGetTexObjFmt(void *arg0);
s32 GXGetTexObjWrapS(s32 *arg0);
s32 GXGetTexObjWrapT(u32 *arg0);
s32 GXGetTexObjMipMap(void *arg0);
M2C_UNK GXLoadTexObj(u8 *arg0, s32 arg1);
M2C_UNK GXInitTlutObj(u32 *arg0, u32 arg1, s32 arg2, u16 arg3);
void GXLoadTlut(void *arg0, s32 arg1);
void GXInitTexCacheRegion(void *arg0, u8 arg1, u32 arg2, s32 arg3, u32 arg4, s32 arg5);
void GXInitTlutRegion(u32 *arg0, u32 arg1, u32 arg2);
void GXInvalidateTexAll(void);
s32 GXSetTexRegionCallback(s32 arg0);
s32 GXSetTlutRegionCallback(s32 arg0);
void __SetSURegs(u32 arg0, u32 arg1);
void GXSetTevIndirect(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, u8 arg8, s32 arg9);
M2C_UNK GXSetNumIndStages(M2C_UNK arg0);
void GXSetTevDirect(s32 arg0);
void __GXUpdateBPMask(void);
void __GXSetIndirectMask(u32 arg0);
void __GXFlushTextureState(void);
void GXSetTevOp(s32 arg0, s32 arg1);
void GXSetTevColorIn(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void GXSetTevAlphaIn(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void GXSetTevColorOp(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void GXSetTevAlphaOp(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void GXSetTevColor(s32 arg0, u32 *arg1);
void GXSetTevColorS10(s32 arg0, u32 *arg1);
void GXSetTevKColor(s32 arg0, u32 *arg1);
void GXSetTevKColorSel(u32 arg0, u32 arg1);
void GXSetTevKAlphaSel(u32 arg0, u32 arg1);
void GXSetTevSwapMode(u32 arg0, u32 arg1, u32 arg2);
void GXSetTevSwapModeTable(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK GXSetAlphaCompare(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4);
void GXSetZTexture(s32 arg0, s32 arg1, s32 arg2);
void GXSetNumTevStages(s32 arg0);
void fn_803169A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_803169F0(u32 arg0);
void fn_80316A20(s32 arg0);
void fn_80316A50(s32 arg0, s32 arg1, s32 arg2);
void fn_80316A90(u32 arg0);
void fn_80316AC0(s32 arg0, s32 arg1);
M2C_UNK fn_80316B70(M2C_UNK arg0);
void fn_80316BA0(s8 *arg0);
M2C_UNK fn_80316BC0(M2C_UNK arg0, M2C_UNK arg1);
void fn_80316BF0(s32 arg0, s32 arg1);
#pragma push
#pragma dont_inline on
void fn_80316C30(u32 arg0, u32 arg1);
void fn_80316CA0(s32 arg0, s32 arg1);
s32 fn_80316D60(void);
#pragma pop
void fn_80316E10(s32 arg0, s32 arg1);
void __GXSetProjection(void);
void GXSetProjection(const f32 *mtx, s32 arg1);
void GXSetProjectionv(f32 *arg0);
M2C_UNK GXLoadPosMtxImm(M2C_UNK *arg0, M2C_UNK arg1);
void GXLoadNrmMtxImm(const f32 *arg0, u32 arg1);
M2C_UNK GXSetCurrentMtx(M2C_UNK arg0);
void GXLoadTexMtxImm(const f32 *arg0, u32 arg1, s32 arg2);
void __GXSetViewport(void);
void GXSetViewport(f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5);
void GXGetViewportv(void *arg0);
void GXSetScissor(u32 arg0, u32 arg1, u32 arg2, u32 arg3);
void GXSetScissorBoxOffset(s32 arg0, s32 arg1);
void GXSetClipMode(u32 arg0);
void __GXSetMatrixIndex(s32 arg0);
void GXClearGPMetric(void);
void fn_80317BB0(void *arg0, s32 arg1, void *arg2, f32 farg0, f32 farg1, f32 farg2);

#pragma dont_inline on
void fn_80317BF0(void *arg0);
#pragma dont_inline reset

#pragma dont_inline reset
void fn_80317C10(void *arg0);

void * fn_80317D60(void *arg0);

void * fn_80317D80(void *arg0, s32 arg1);

#pragma cplusplus on
#pragma opt_common_subs off
#pragma push
#pragma dont_inline on
extern "C" void fn_80317DC0(void *arg0);
#pragma pop
#pragma opt_common_subs reset
extern "C" void fn_803462C0(void*,f32,f32,f32);
extern "C" M2C_UNK GXSetTevOrder(s32,s32,s32,s32);
extern "C" M2C_UNK GXSetVtxDesc(s32,s32);
extern "C" M2C_UNK GXSetVtxAttrFmt(s32,s32,s32,s32,s32);
extern "C" void GXBegin(s32,s32,s32);
extern "C" void fn_80317E70(s32 arg0,void *arg1,f32 x1,f32 y1,f32 x2,f32 y2,f32 z);

#pragma cplusplus reset
s32 fn_80318250(void);

u8 fn_80318260(s32 arg0, s32 arg1);

void fn_80318270(void);

void fn_80318280(void *arg0);

void fn_803182A0(void);

s32 fn_803182B0(void *arg0);

void fn_803182C0(s32 arg0, s32 arg1, s8 arg2);

void fn_803182D0(void);

void fn_803182E0(void);

#pragma cplusplus on
extern "C" void * fn_803182F0(VGroup *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_803183B0(VGroup *arg0);
#pragma cplusplus reset

void fn_80318420(void *arg0);

#pragma cplusplus on
extern "C" void fn_80318450(VGroup *arg0, VItem80318 *arg1);
#pragma cplusplus reset
void fn_80318520(void *arg0, s32 arg1);

void fn_80318530(struct VGroup *arg0, u32 arg1);

s32 fn_803185D0(void *arg0, u32 arg1);

#pragma cplusplus on
#pragma global_optimizer off
extern "C" s32 fn_80318600(VNode *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,f32 farg0,f32 farg1);

#pragma global_optimizer reset
#pragma cplusplus off
u8 fn_803187B0(void *arg0);

void fn_803187C0(void *arg0, s32 arg1, void *arg2);

#pragma cplusplus on
extern "C" void fn_803187F0(VGroup *arg0);
#pragma cplusplus reset

void fn_80318860(void);

#pragma cplusplus on
extern "C" void fn_80318870(VGroup *arg0);
#pragma cplusplus reset

void fn_803188E0(void);

#pragma cplusplus on
extern "C" void fn_803188F0(VGroup *arg0, s32 arg1);
#pragma cplusplus reset
void fn_80318970(void *arg0, s8 arg1);

#pragma cplusplus on
extern "C" void * fn_80318980(VNodeList *arg0,s32 arg1);
#pragma cplusplus reset

void * fn_80318AE0(void *arg0, s32 arg1);

void * fn_80318B20(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_80318B60(void *arg0, const void *arg1);

extern "C" void fn_80318B90(VNode *arg0, void *arg1);

#pragma cplusplus on
#pragma push
#pragma opt_lifetimes off
extern "C" void fn_80318BB0(void *arg0,void *arg1);
#pragma global_optimizer off
#pragma opt_lifetimes on
#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset
void fn_80318E50(void *arg0, s32 arg1);
#pragma global_optimizer reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

void * fn_80318E60(void);

#pragma cplusplus on
extern "C" void fn_80318E70(VNode *arg0, void *arg1);

#pragma optimization_level 3
#pragma opt_lifetimes off
extern "C" void fn_80318E90(VNodeList *arg0, VSourceList *arg1);
#pragma opt_lifetimes reset
#pragma optimization_level 4

extern "C" s32 fn_80318FB0(VLookup *arg0, u32 arg1);

extern "C" void fn_80319030(VLookup *arg0, s32 arg1);

extern "C" s32 fn_80319100(void *arg0,f32 x,f32 y);

#pragma cplusplus reset
s32 fn_80319230(void *arg0);

#pragma fp_contract off
#pragma fp_contract off
void fn_80319240(void *arg0);
#pragma fp_contract reset
s32 fn_803194D0(void *arg0);

s32 fn_803194E0(void *arg0);

#pragma push
#pragma inline_depth(4)
s32 fn_803193D0(void *arg0);
#pragma push
#pragma inline_depth(4)
s32 fn_803194F0(void *arg0);
#pragma pop
void fn_803195D0(void);

void fn_803195E0(void);

s32 fn_803195F0(void);

void fn_80319600(void *arg0, s32 arg1);

void fn_80319610(void);

s32 fn_80319620(void *arg0);

void fn_80319630(void *arg0, void *arg1);

void fn_80319660(void *arg0, s32 arg1);

s32 fn_80319670(void);

void fn_80319680(void *arg0, s32 arg1);

void fn_80319690(s32 arg0,s32 arg1);

void fn_803197A0(s32 arg0,s32 arg1);

void fn_803198B0(void);

#pragma opt_strength_reduction off
#pragma opt_propagation off
void * fn_80319920(void *arg0, s32 arg1, s32 arg2);
#pragma opt_propagation reset
#pragma opt_strength_reduction reset
void * fn_803199E0(void *arg0, s32 arg1);

void fn_80319A60(void *arg0);

#pragma push
#pragma dont_inline on
void fn_80319B00(void *arg0);
#pragma pop

#pragma push
#pragma scheduling 750
void fn_80319B80(void *arg0,void *arg1,s32 arg2);
#pragma pop

void fn_80319D10(void *arg0);

void fn_80319D30(void *arg0);

void fn_80319D50(void *arg0);

void fn_80319D60(void *arg0);

void fn_80319D70(void *arg0, f32 farg0);

void fn_80319D80(void *arg0, s32 arg1);

s32 fn_80319E20(void *arg0, s32 arg1);

void fn_80319E80(void *arg0);

#pragma push
#pragma opt_propagation off
#pragma scheduling 750
void fn_80319E90(s32 arg0);
#pragma pop
s32 fn_8031A0D0(void *arg0);

void fn_8031A0E0(void);

void fn_8031A0F0(void *arg0);

#pragma push
#pragma auto_inline off
void fn_8031A160(void *arg0);
#pragma pop

#pragma push
#pragma auto_inline off
s32 fn_8031A190(void *arg0, s32 arg1);
#pragma pop

void fn_8031A220(s32 arg0, s32 arg1);

s32 fn_8031A250(s32 *arg0);

void fn_8031A280(s32 *arg0);

#pragma global_optimizer off
void fn_8031A2A0(void);
#pragma peephole reset
#pragma global_optimizer reset

#pragma push
#pragma dont_inline on
void fn_8031A510(void *arg0);
#pragma pop

void * fn_8031A540(void *arg0, s32 arg1);

void * fn_8031A600(void *arg0, s32 arg1);

void fn_8031A6B0(u8 *arg0);

#pragma push
#pragma dont_inline on
void fn_8031A790(void *arg0);
#pragma pop

void fn_8031A7F0(void);

void fn_8031A820(s32 arg0, s32 arg1);

void fn_8031A900(void);

void fn_8031A930(s32 arg0, s32 arg1);

void fn_8031AA20(void *arg0, s32 arg1);

void fn_8031AAB0(void *arg0, s32 arg1, s32 arg2, s8 arg3);

s32 fn_8031AB50(s32 arg0, s32 arg1);

int fn_8031AB70(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8031ABA0(s32 arg0, s32 arg1);

#pragma global_optimizer off
void * fn_8031ABC0(s32 arg0);
#pragma global_optimizer reset
void fn_8031AD60(void);

s32 fn_8031ADD0(void);

void fn_8031B010(s32 arg0);

#pragma global_optimizer off
void fn_8031B150(s32 arg0,s32 buffer,s32 size);
#pragma dont_inline on
#pragma global_optimizer reset
#pragma dont_inline on
M2C_UNK fn_8031B350();
#pragma pop

#pragma push
#pragma auto_inline off
void fn_8031B3E0(void);

void fn_8031B3F0(void);

#pragma opt_lifetimes off
void fn_8031B5C0(f32 vol);
#pragma opt_lifetimes reset

#pragma pop

void fn_8031B6E0(void);

void * fn_8031B6F0(s32 arg0);

void fn_8031B700(s32 arg0);

#pragma opt_common_subs off
void fn_8031B710(const HBMSource8031 *arg0);
#pragma opt_common_subs reset
void fn_8031B830(void);

typedef void Ret8031CBB0;


void fn_8031B8A0(void);

void fn_8031B8D0(s32 arg0);

void fn_8031B910(void);

void fn_8031B940(void);

void fn_8031B970(s32 arg0);

void fn_8031B9B0(void);

u8 fn_8031B9E0(void);

void fn_8031BA10(s32 arg0, s32 arg1, s32 arg2);

void fn_8031BA70(void);

void fn_8031BA80(void);

#pragma dont_inline on
void fn_8031BAB0(void);

#pragma push
#pragma opt_strength_reduction off
void * fn_8031BC70(void *arg0, s32 arg1);

#pragma opt_common_subs off
M2C_UNK fn_8031BD80(void *arg0, s32 arg1);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma pop
void * fn_8031C030(void *arg0, s32 arg1);

void fn_8031C0A0(s32 arg0);

M2C_UNK fn_8031C0F0(void);

#pragma dont_inline reset

M2C_UNK fn_8031C140(void);

#pragma cplusplus on
struct VHBM1C150A { virtual void s0(); virtual void *s3(s32, void *, s32); };
struct VHBM1C150B { virtual void s0(); virtual void s3(void *, void *); };
struct VHBM1C150C { virtual void s0(); virtual void s1(); virtual void *s4(void *, void *); };
struct VHBM1C150D {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s17(void *, s32);
};
struct VHBM1C150E {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s16(void *);
    virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20();
    virtual void s21(void *);
};
struct VHBM1C150G {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void *s15(void *, s32);
};
struct VHBM1C150H { virtual void s0(); virtual void *s3(); };
struct VHBM1C150I { virtual void s0(); virtual void s3(void *); };
struct VHBM1C150J {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s28(s32, s32, u16);
};
#pragma cplusplus reset
typedef struct { f32 x, y; } HBMV2_C150;
typedef struct { s32 pane, anm; } HBMAnmTbl_C150;
typedef struct HBMLinkNode_C150 { struct HBMLinkNode_C150 *next, *prev; } HBMLinkNode_C150;
typedef struct HBMPaneList_C150 { u32 size; HBMLinkNode_C150 node; } HBMPaneList_C150;
typedef struct HBMGroup_C150 { u8 pad[0xC]; HBMPaneList_C150 panes; } HBMGroup_C150;
typedef struct HBMRootPane_C150 { u8 pad[0x10]; HBMPaneList_C150 children; } HBMRootPane_C150;
#pragma push
#pragma dont_inline on
#pragma cplusplus off
void fn_8031C150(void *arg0);
#pragma cplusplus reset
#pragma opt_propagation off
void fn_8031C150(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma pop
#pragma push
#pragma inline_depth(0)
#pragma cplusplus off
void fn_8031C9B0(void *arg0);
#pragma cplusplus reset
void fn_8031C9B0(void *arg0);
#pragma pop
#pragma cplusplus off
void fn_8031CB20(void *arg0);
#pragma cplusplus reset
void fn_8031CB20(void *arg0);

#pragma push
#pragma dont_inline on
#pragma cplusplus off
Ret8031CBB0 fn_8031CBB0();
#pragma cplusplus reset
#pragma push
#pragma dont_inline on
#pragma cplusplus off
#pragma cplusplus reset
typedef struct { f32 x, y; } HBMV2_CBB0;
typedef struct { f32 x, y, z; } HBMV3_CBB0;
static inline void HBMSetTranslate_CBB0(void *pane, const HBMV2_CBB0 *v) {
    HBMV3_CBB0 t;
    t.x = v->x; t.y = v->y; t.z = 0.0f;
    *(HBMV3_CBB0 *)((u8 *)pane + 0x2C) = t;
}
Ret8031CBB0 fn_8031CBB0(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma pop
#pragma pop

void fn_802C52D0(s32, f32);
void fn_80317BF0(void *);
void fn_80319D50(void *);
void fn_80319D70(void *, f32);
#pragma dont_inline on
#pragma cplusplus off
void fn_8031D050(void *arg0);
#pragma cplusplus reset
void fn_8031D050(void *arg0);
#pragma dont_inline reset
#pragma cplusplus off
void fn_8031D250(void *arg0);
#pragma cplusplus reset
void fn_8031D250(void *arg0);

#pragma push
#pragma sdata_threshold 0
#pragma cplusplus off
void fn_8031D380(u8 *arg0, s32 *arg1);
#pragma cplusplus reset
void fn_8031D380(u8 *arg0, s32 *arg1);

#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma cplusplus on
#pragma inline_depth(1)
#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma cplusplus on
#pragma inline_depth(1)
#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma cplusplus on
#pragma inline_depth(1)
#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma cplusplus on
#pragma inline_depth(1)
#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma cplusplus on
#pragma inline_depth(1)
#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma cplusplus on
#pragma inline_depth(1)
#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma cplusplus on
#pragma inline_depth(1)
#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma cplusplus on
#pragma inline_depth(1)
#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma cplusplus on
#pragma inline_depth(1)
#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma cplusplus on
#pragma inline_depth(1)
#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma cplusplus on
#pragma inline_depth(1)
#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma cplusplus on
#pragma inline_depth(1)
#pragma cplusplus on
#pragma inline_depth(1)
#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma cplusplus on
#pragma inline_depth(1)
#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma cplusplus on
#pragma inline_depth(1)
extern "C" void fn_8031D5F0(void *arg0, s32 arg1);
#pragma pop

#pragma pop

#pragma global_optimizer off
#pragma cplusplus off
void fn_8031F2F0(void *arg0,s32 arg1);
#pragma cplusplus reset
void fn_8031F2F0(void *arg0,s32 arg1);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma dont_inline on
#pragma global_optimizer reset

#pragma dont_inline reset
#pragma global_optimizer off
#pragma cplusplus off
void fn_8031F500(void *arg0);
#pragma cplusplus reset
void fn_8031F500(void *arg0);
#pragma global_optimizer reset
#pragma push
#pragma dont_inline on
#pragma cplusplus off
void fn_8031F660(void *alarm, void *context);
#pragma cplusplus reset
void fn_8031F660(void *alarm, void *context);
#pragma pop
#pragma pop
#pragma cplusplus off
void fn_8031F750(void);
#pragma cplusplus reset
void fn_8031F750(void);

#pragma cplusplus off
void fn_8031F780(void *alarm, void *context);
#pragma cplusplus reset
void fn_8031F780(void *alarm, void *context);

#pragma cplusplus off
void fn_8031F850(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8031F850(s32 arg0, s32 arg1);

#pragma dont_inline on
#pragma opt_lifetimes off
#pragma opt_lifetimes on
#pragma dont_inline on
#pragma opt_lifetimes on
#pragma dont_inline on
#pragma opt_lifetimes on
#pragma dont_inline on
#pragma opt_lifetimes on
#pragma dont_inline on
#pragma cplusplus off
void fn_8031F890(void *arg0, void *arg1);
#pragma cplusplus reset
#pragma cplusplus off
#pragma cplusplus reset
#pragma cplusplus off
#pragma cplusplus reset
void fn_8031F890(void *arg0, void *arg1);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma push
#pragma dont_inline off
#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void fn_803201F0(void *arg0, s32 arg1);
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma pop
#pragma cplusplus off
void fn_80320AA0(void *arg0);
#pragma cplusplus reset
void fn_80320AA0(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
#pragma opt_common_subs off
#pragma scheduling 7400
#pragma cplusplus off
void fn_80320D60(void *a0, s32 a1, void *a2);
s32 fn_80323B50(void *, void *);
#pragma cplusplus reset
#pragma push
#pragma scheduling 750
void fn_80320D60(void *a0, s32 a1, void *a2);
#pragma pop
#pragma pop

#pragma push
#pragma dont_inline off
#pragma always_inline on
#pragma inline_depth(8)
#pragma opt_lifetimes off
#pragma cplusplus off
void fn_80321BB0(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_80321BB0(void *arg0, s32 arg1);
#pragma scheduling reset
#pragma opt_lifetimes reset
#pragma pop

#pragma push
#pragma opt_lifetimes off
#pragma dont_inline off
#pragma inline_depth(1)
#pragma opt_propagation off
#pragma cplusplus off
void fn_80322680();
#pragma cplusplus reset
#pragma opt_common_subs off
void fn_80322680(s32 arg0,s32 arg1);
#pragma opt_propagation on
#define I(o) M2C_FIELD(arg0,s32*,o)
#define P(o) M2C_FIELD(arg0,void**,o)
#define PX(o) M2C_FIELD((u8*)arg0+index*4,void**,o)
#define FIND(id,type) FindHBMEntry(lbl_803D8110,id,type)
#define LOOK(name) ((VHBM1C150G*)M2C_FIELD(P(0x238),void**,0x10))->s15((void*)(name),1)
#define STRP() ((u16**)((u8*)arg0+0xBC+M2C_FIELD(cfg,s32*,0x1C)*0x18))[strOff]
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#undef I
#undef P
#undef PX
#undef FIND
#undef LOOK
#undef STRP
#pragma opt_common_subs reset
#pragma pop

#pragma global_optimizer on
#pragma dont_inline off
#pragma opt_lifetimes off
#pragma cplusplus off
void fn_803238E0(void *arg0);
#pragma cplusplus reset
void fn_803238E0(void *arg0);
#pragma global_optimizer reset
#pragma opt_lifetimes reset
#pragma cplusplus off
s32 fn_80323B50(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_80323B50(void *arg0, void *arg1);

#pragma cplusplus off
M2C_UNK fn_80323C00(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_80323C00(void *arg0);

#pragma cplusplus on
extern "C" void fn_80323C20(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80323D50(void *arg0, s32 arg1, u32 arg2, void *arg3);

extern "C" M2C_UNK OSCancelAlarm(void *);
extern "C" void OSSetAlarmUserData(void *, s32);
extern "C" void OSSetAlarm(void *, s64, void (*)(void *, void *));
#pragma push
#pragma opt_common_subs off
#pragma fp_precision single
extern "C" void fn_80323E10(void *arg0);
#pragma fp_precision reset
#pragma pop

#pragma cplusplus reset

#pragma cplusplus off
M2C_UNK fn_80324000(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_80324000(void *arg0);

#pragma cplusplus off
u16 fn_80324050(FKey *arg0, u32 n, f32 f);
#pragma cplusplus reset
#pragma cplusplus off
u16 fn_80324050(FKey *arg0, u32 n, f32 f);
#pragma cplusplus reset
u16 fn_80324050(FKey *arg0, u32 n, f32 f) {
    extern const f32 lbl_803D8408[];
    extern const f32 lbl_803D840C[];
    s32 hi, lo;
    f32 d;
    BOOL near;

    if (n == 1 || f <= arg0[0].key) {
        return arg0[0].value;
    }
    if (f >= arg0[n - 1].key) {
        return arg0[n - 1].value;
    }
    hi = n - 1;
    lo = 0;
    while (lo != hi - 1 && lo != hi) {
        BOOL c;
        s32 mid = (lo + hi) / 2;
        c = f < arg0[mid].key;
        if (c) {
            hi = mid;
        }
        if (!c) {
            lo = mid;
        }
    }
    d = f - arg0[hi].key;
    near = FALSE;
    if (lbl_803D8408[0] < d && d < lbl_803D840C[0]) {
        near = TRUE;
    }
    if (near) {
        return arg0[hi].value;
    }
    return arg0[lo].value;
}

#pragma fp_contract off
#pragma cplusplus off
f32 fn_80324140(void *arg0_, u32 n, f32 f);
#pragma cplusplus reset
#pragma cplusplus off
f32 fn_80324140(void *arg0_, u32 n, f32 f);
#pragma cplusplus reset
f32 fn_80324140(void *arg0_, u32 n, f32 f) {
    HBMHKey *keys = (HBMHKey *)arg0_;
    const f32 *cst = lbl_803D8408;
    s32 lo, hi;

    if (n == 1 || f <= keys[0].key) {
        return keys[0].value;
    }
    if (f >= keys[n - 1].key) {
        return keys[n - 1].value;
    }
    hi = n - 1;
    lo = 0;
    while (lo != hi - 1 && lo != hi) {
        BOOL c;
        s32 mid = (lo + hi) / 2;
        c = f <= keys[mid].key;
        if (c) {
            hi = mid;
        }
        if (!c) {
            lo = mid;
        }
    }
    {
        HBMHKey *k1 = &keys[hi];
        HBMHKey *k0 = &keys[lo];
        f32 d = f - k1->key;
        BOOL near = cst[0] < d && d < cst[1];
        if (near) {
            if (hi < n - 1) {
                s32 next = hi + 1;
                if (k1->key == keys[next].key) {
                    return keys[next].value;
                }
            }
            return k1->value;
        }
        {
            f32 t1 = f - k0->key;
            f32 t2 = cst[2] / (k1->key - k0->key);
            f32 v0 = k0->value;
            f32 v1 = k1->value;
            f32 s0 = k0->slope;
            f32 s1 = k1->slope;
            f32 a = t2 * (t1 * t1);
            f32 q = a * t2;
            f32 b = t1 * q;
            f32 c = b * t2;
            return v0 * (cst[2] + (cst[3] * c - cst[4] * q))
                 + v1 * (cst[5] * c + cst[4] * q)
                 + s0 * (t1 + (b - cst[3] * a))
                 + s1 * (b - a);
        }
    }
}
#pragma fp_contract reset

#pragma dont_inline off

#pragma cplusplus off
u16 fn_80324310(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
u16 fn_80324310(void *arg0);
#pragma cplusplus reset
u16 fn_80324310(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), u16 *, 8);
}

#pragma cplusplus off
void fn_80324320(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_80324320(void *arg0);
#pragma cplusplus reset
void fn_80324320(void *arg0) {
    extern const f32 lbl_803D8420[];
    extern u8 lbl_80423C50[];

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, f32 *, 0x10) = lbl_803D8420[0];
    M2C_FIELD(arg0, u8 **, 0) = lbl_80423C50;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s16 *, 0x1C) = 0;
}

#pragma cplusplus off
void * fn_80324360(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_80324360(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_80324360(void *arg0, s32 arg1) {
    extern u8 lbl_80423C50[];
    extern s32 lbl_804E73B8[];
    M2C_UNK MEMFreeToAllocator(s32, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0) = lbl_80423C50;
        if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
            MEMFreeToAllocator(lbl_804E73B8[0], M2C_FIELD(arg0, s32 *, 0x18));
        }
        if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
            MEMFreeToAllocator(lbl_804E73B8[0], M2C_FIELD(arg0, s32 *, 0x14));
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *MEMAllocFromAllocator(s32, s32);
extern "C" void *memset(void *, int, unsigned long);
#pragma cplusplus on
extern "C" void fn_803243F0(void *arg0, const ResNameList *arg1, ResAccessor *arg2) {
    extern s32 lbl_804E73B8[];
    u16 n;
    u8 *base;
    s32 *offsets;
    s32 dst;
    s32 i;
    u16 j;
    u8 *p;

    n = arg1->num;
    M2C_FIELD(arg0, void **, 0xC) = (void*)arg1;
    M2C_FIELD(arg0, void **, 0x14) = NULL;
    if (n != 0) {
        M2C_FIELD(arg0, void **, 0x14) = MEMAllocFromAllocator(lbl_804E73B8[0], n * 4);
        if (M2C_FIELD(arg0, void **, 0x14) != NULL) {
            base = M2C_FIELD(arg0, u8 **, 0xC) + 0x14;
            offsets = (s32 *)base;
            for (i = 0, dst = 0; i < M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), u16 *, 0xC); i++, dst += 4) {
                *(void **)(M2C_FIELD(arg0, u8 **, 0x14)+dst) = arg2->GetResource('timg', (const char *)(base + *offsets), 0);
                offsets++;
            }
        }
    }
    M2C_FIELD(arg0, void **, 0x18) = MEMAllocFromAllocator(lbl_804E73B8[0], arg1->num2 << 4);
    if (M2C_FIELD(arg0, void **, 0x18) != NULL) {
        n = arg1->num2;
        M2C_FIELD(arg0, u16 *, 0x1C) = n;
        memset(M2C_FIELD(arg0, void **, 0x18), 0, n << 4);
        for (j = 0; j < arg1->num2; j++) {
            p = M2C_FIELD(arg0, u8 **, 0x18) + j * 16;
            if (p != NULL) {
                M2C_FIELD(p, s32 *, 0) = 0;
                M2C_FIELD(p, s32 *, 4) = 0;
                M2C_FIELD(p, u8 *, 0xE) = 0;
                M2C_FIELD(p, s32 *, 8) = 0;
                M2C_FIELD(p, u16 *, 0xC) = 0;
            }
        }
    }
}
#pragma cplusplus off

#pragma cplusplus on
struct HBMFindPane24540 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12();
    virtual void *FindPaneByName(void *, s32); virtual void *FindMaterialByName(void *, s32);
};
#pragma cplusplus reset
#pragma cplusplus off
void fn_80324540(void *arg0, void **arg1, s32 arg2);
#pragma cplusplus reset
static inline void HBMSetAnimTransform24540(u8 *link, void *t, u16 i) {
    M2C_FIELD(link, void **, 8) = t;
    M2C_FIELD(link, u16 *, 0xC) = i;
}
#pragma cplusplus off
void fn_80324540(void *arg0, void **arg1, s32 arg2);
#pragma cplusplus reset
void fn_80324540(void *arg0, void **arg1, s32 arg2) {
    M2C_UNK fn_8032AF30(void *, void *);
    M2C_UNK fn_8032A120(void *, void *);
    const s32 *const table = (const s32 *)(M2C_FIELD(arg0, u8 **, 0xC) + M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x10));
    u16 i;

    for (i = 0; i < M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u16 *, 0xE); i++) {
        u8 *p = M2C_FIELD(arg0, u8 **, 0xC) + table[i];
        if (p[0x15] == 0) {
#pragma cplusplus on
            void *r = ((HBMFindPane24540 *)arg1)->FindPaneByName(p, arg2);
#pragma cplusplus reset
            if (r != NULL) {
                HBMSetAnimTransform24540(M2C_FIELD(arg0, u8 **, 0x18) + i * 16, arg0, i);
                fn_8032AF30(r, M2C_FIELD(arg0, u8 **, 0x18) + i * 16);
            }
        } else {
#pragma cplusplus on
            void *r = ((HBMFindPane24540 *)arg1)->FindMaterialByName(p, arg2);
#pragma cplusplus reset
            if (r != NULL) {
                HBMSetAnimTransform24540(M2C_FIELD(arg0, u8 **, 0x18) + i * 16, arg0, i);
                fn_8032A120(r, M2C_FIELD(arg0, u8 **, 0x18) + i * 16);
            }
        }
    }
}

void fn_80324640(void *arg0, struct { u8 pad0[4]; u8 list[4]; } *arg1) {
    s32 fn_80325150(void *);
    M2C_UNK fn_8032A120(void *, void *);
    u8 *hdr;
    u8 *p;
    s32 *table;
    u16 i;

    i = 0;
    hdr = M2C_FIELD(arg0, u8 **, 0xC);
    table = (s32 *)(hdr + M2C_FIELD(hdr, s32 *, 0x10));
    for (; i < M2C_FIELD(p = M2C_FIELD(arg0, u8 **, 0xC), u16 *, 0xE); i++) {
        p += table[i];
        if (p[0x15] == 1 && fn_80325150(&arg1->list) != 0) {
            s32 off = i * 16;
            p = M2C_FIELD(arg0, u8 **, 0x18) + off;
            M2C_FIELD(p, void **, 8) = arg0;
            M2C_FIELD(p, u16 *, 0xC) = i;
            fn_8032A120(arg1, M2C_FIELD(arg0, u8 **, 0x18) + off);
        }
    }
}

#pragma cplusplus on
#pragma push
#pragma dont_inline off
/* The SDK's fast float-to-u8 cast through the paired-single quantiser (GQR2), as in the SS decomp's OSFastCast.h (CC0). */
static inline u8 __OSf32tou8(register f32 arg) {
    f32 a;
    register f32 *ptr = &a;
    u8 r;

    asm {
        psq_st arg, 0(ptr), 1, 2
    }

    r = *(u8 *)ptr;
    return r;
}
static inline void OSf32tou8_80324700(register f32 in, register u8 *out) {
    asm {
        psq_st in, 0(out), 1, 2
    }
}
static inline void HbmSetColorElement_80324700(HBMAnimatedPane *pane, u8 color, s32 elem) {
    pane->SetColorElement(elem, color);
}
#pragma cplusplus on
extern "C" void fn_80324700(void *arg0,s32 arg1,void *arg2) {
    u16 fn_80324050(FKey*,u32,f32);
    f32 fn_80324140(void*,u32,f32);
 const f32 bias=lbl_803D8424[0];
    u8 *resource;
    u8 *animation;
    u8 *group;
    u32 *offsets;
    u32 *tracks;
    s32 i;
    u8 *track;
    s32 j;
    resource=M2C_FIELD(arg0,u8**,0xC);

    animation=resource+M2C_FIELD(resource,u32*,M2C_FIELD(resource,u32*,0x10)+arg1*4);
    offsets=(u32*)(animation+0x18);
    for(i=0;i<animation[0x14];offsets++,i++) {
        group=animation+*offsets;
        tracks=(u32*)(group+8);
        switch(*(u32*)group - 0x524C0000) {
        case 0x5041: {
            f32 frame=M2C_FIELD(arg0,f32*,0x10);
            for(j=0;j<group[4];tracks++,j++) {
                track=group+*tracks;
                M2C_FIELD((u8*)arg2+track[1]*4,f32*,0x2C)=fn_80324140(track+M2C_FIELD(track,u32*,8),M2C_FIELD(track,u16*,4),frame);
            }
            break; }
        case 0x5649: {
            f32 frame=M2C_FIELD(arg0,f32*,0x10);
            for(j=0;j<group[4];j++,tracks++) {
                track=group+*tracks;
                u8 bit=fn_80324050((FKey*)(track+M2C_FIELD(track,u32*,8)),M2C_FIELD(track,u16*,4),frame)!=0;
                M2C_FIELD(arg2,u8*,0xCF)=(M2C_FIELD(arg2,u8*,0xCF)&0xFE)|bit;
            }
            break; }
        case 0x5643: {
            f32 frame=M2C_FIELD(arg0,f32*,0x10);
            for(j=0;j<group[4];tracks++,j++) {
                track=group+*tracks;
                f32 value=fn_80324140(track+M2C_FIELD(track,u32*,8),M2C_FIELD(track,u16*,4),frame);
                u8 color;
                value+=bias;
                OSf32tou8_80324700(value,&color);
                ((HBMAnimatedPane*)arg2)->SetColorElement(track[1],color);
            }
            break; }
        }
    }
}
#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset
#pragma push
#pragma opt_lifetimes off
void _restgpr_21(void);
void _savegpr_21(void);
void *fn_80328C80(void*);
void *fn_80328CC0(void*);
void fn_80328F10(void*,u8,void*);
void fn_80329000(void*,u8,s16);
#pragma cplusplus off
void fn_803248E0(u8 *arg0,s32 arg1,u8 *arg2);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803248E0(u8 *arg0,s32 arg1,u8 *arg2);
#pragma cplusplus reset
asm void fn_803248E0(u8 *arg0,s32 arg1,u8 *arg2) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    addi r11, r1, 0x40
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stfd f30, 0x50(r1)
    psq_st f30, 0x58(r1), 0, 0
    stfd f29, 0x40(r1)
    psq_st f29, 0x48(r1), 0, 0
    bl _savegpr_21
    lwz r7, 0xc(r3)
    lis r6, lbl_803D8424@ha
    slwi r4, r4, 2
    lfs f30, lbl_803D8424@l(r6)
    lwz r0, 0x10(r7)
    mr r22, r3
    mr r23, r5
    addi r31, r1, 0x8
    add r0, r7, r0
    li r24, 0x0
    lwzx r0, r4, r0
    add r29, r7, r0
    addi r27, r29, 0x18
    b L_80324B7C
L_80324944:
    lwz r0, 0x0(r27)
    lwzx r3, r29, r0
    add r28, r29, r0
    addi r26, r28, 0x8
    subis r0, r3, 0x524c
    cmplwi r0, 0x4d43
    beq L_8032497C
    cmplwi r0, 0x5453
    beq L_80324A08
    cmplwi r0, 0x5450
    beq L_80324A80
    cmplwi r0, 0x494d
    beq L_80324B00
    b L_80324B74
L_8032497C:
    lbz r0, 0x4(r28)
    li r25, 0x0
    lfs f31, 0x10(r22)
    cmpwi r0, 0x0
    ble L_80324B74
    b L_803249F8
L_80324994:
    lwz r0, 0x0(r26)
    fmr f1, f31
    add r21, r28, r0
    lwz r0, 0x8(r21)
    lhz r4, 0x4(r21)
    add r3, r21, r0
    bl fn_80324140
    fadds f0, f1, f30
    psq_st f0, 0x0(r31), 1, 5
    li r6, -0x400
    lha r0, 0x8(r1)
    cmpwi r0, -0x400
    blt L_803249CC
    mr r6, r0
L_803249CC:
    extsh r0, r6
    lbz r4, 0x1(r21)
    cmpwi r0, 0x3ff
    mr r3, r23
    li r5, 0x3ff
    bgt L_803249E8
    mr r5, r6
L_803249E8:
    extsh r5, r5
    bl fn_80329000
    addi r26, r26, 0x4
    addi r25, r25, 0x1
L_803249F8:
    lbz r0, 0x4(r28)
    cmpw r25, r0
    blt L_80324994
    b L_80324B74
L_80324A08:
    lfs f29, 0x10(r22)
    li r30, 0x0
    b L_80324A70
L_80324A14:
    lwz r3, 0x0(r26)
    lwz r0, 0x4c(r23)
    add r21, r28, r3
    lbzx r3, r28, r3
    extrwi r0, r0, 4, 4
    cmplw r3, r0
    bge L_80324A68
    lwz r0, 0x8(r21)
    fmr f1, f29
    lhz r4, 0x4(r21)
    add r3, r21, r0
    bl fn_80324140
    fmr f31, f1
    lbz r25, 0x1(r21)
    lbz r21, 0x0(r21)
    mr r3, r23
    bl fn_80328C80
    mulli r4, r21, 0x14
    slwi r0, r25, 2
    add r3, r3, r4
    stfsx f31, r3, r0
L_80324A68:
    addi r26, r26, 0x4
    addi r30, r30, 0x1
L_80324A70:
    lbz r0, 0x4(r28)
    cmpw r30, r0
    blt L_80324A14
    b L_80324B74
L_80324A80:
    lwz r25, 0x14(r22)
    cmpwi r25, 0x0
    beq L_80324B74
    lfs f29, 0x10(r22)
    li r30, 0x0
    b L_80324AF0
L_80324A98:
    lwz r3, 0x0(r26)
    lwz r0, 0x50(r23)
    add r21, r28, r3
    lbzx r3, r28, r3
    srwi r0, r0, 28
    cmplw r3, r0
    bge L_80324AE8
    lbz r0, 0x1(r21)
    cmpwi r0, 0x0
    bne L_80324AE8
    lwz r0, 0x8(r21)
    fmr f1, f29
    lhz r4, 0x4(r21)
    add r3, r21, r0
    bl fn_80324050
    clrlslwi r0, r3, 16, 2
    lbz r4, 0x0(r21)
    lwzx r5, r25, r0
    mr r3, r23
    bl fn_80328F10
L_80324AE8:
    addi r26, r26, 0x4
    addi r30, r30, 0x1
L_80324AF0:
    lbz r0, 0x4(r28)
    cmpw r30, r0
    blt L_80324A98
    b L_80324B74
L_80324B00:
    lfs f29, 0x10(r22)
    li r30, 0x0
    b L_80324B68
L_80324B0C:
    lwz r3, 0x0(r26)
    lwz r0, 0x4c(r23)
    add r25, r28, r3
    lbzx r3, r28, r3
    extrwi r0, r0, 2, 12
    cmplw r3, r0
    bge L_80324B60
    lwz r0, 0x8(r25)
    fmr f1, f29
    lhz r4, 0x4(r25)
    add r3, r25, r0
    bl fn_80324140
    fmr f31, f1
    lbz r21, 0x1(r25)
    lbz r25, 0x0(r25)
    mr r3, r23
    bl fn_80328CC0
    mulli r4, r25, 0x14
    slwi r0, r21, 2
    add r3, r3, r4
    stfsx f31, r3, r0
L_80324B60:
    addi r26, r26, 0x4
    addi r30, r30, 0x1
L_80324B68:
    lbz r0, 0x4(r28)
    cmpw r30, r0
    blt L_80324B0C
L_80324B74:
    addi r27, r27, 0x4
    addi r24, r24, 0x1
L_80324B7C:
    lbz r0, 0x14(r29)
    cmpw r24, r0
    blt L_80324944
    addi r11, r1, 0x40
    psq_l f31, 0x68(r1), 0, 0
    lfd f31, 0x60(r1)
    psq_l f30, 0x58(r1), 0, 0
    lfd f30, 0x50(r1)
    psq_l f29, 0x48(r1), 0, 0
    lfd f29, 0x40(r1)
    bl _restgpr_21
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}
#pragma pop

void *fn_80324BC0(struct { u8 pad0[4]; void *next; } *arg0, u32 arg1) {
    void *p;

    for (p = arg0->next; p != &arg0->next; p = M2C_FIELD(p, void **, 0)) {
        if (arg1 == M2C_FIELD(p, u32 *, 8)) {
            return p;
        }
    }
    return NULL;
}

#pragma cplusplus off
s32 fn_80324C00(char *path, char *name);
#pragma cplusplus reset
s32 fn_80324C00(char *path, char *name);

#pragma dont_inline on
#pragma cplusplus off
s32 fn_80324CE0(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 unused);
#pragma cplusplus reset
s32 fn_80324CE0(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 unused);
#pragma dont_inline reset

void * fn_80324E30(struct { u8 pad[0x20]; s32 unk20; s32 unk24; void *next; void *prev; } *arg0);

#pragma cplusplus off
s32 fn_80324E90(void *arg0, s32 arg1, void *arg2);
#pragma cplusplus reset
s32 fn_80324E90(void *arg0, s32 arg1, void *arg2);

#pragma cplusplus off
void fn_80324F10(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_80324F10(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma cplusplus off
s32 fn_80324F30(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_80324F30(void *arg0, void *arg1);

#pragma cplusplus off
void * fn_80324FA0(void *arg0);
#pragma cplusplus reset
void * fn_80324FA0(void *arg0);

#pragma cplusplus off
void * fn_80324FE0(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_80324FE0(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_80325CD0(u64 *, void *, s32 *);
extern "C" u64 fn_8032B1C0(VNode80325 *);
extern "C" void fn_80325040(VNode80325 *arg0, void *arg1);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_803250B0(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_803250B0(void *arg0, s32 arg1);

#pragma cplusplus off
void * fn_803250F0(void);
#pragma cplusplus reset
void * fn_803250F0(void);
#pragma cplusplus on
extern "C" s32 fn_80318040(VItem80318 *arg0, s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,f32 x,f32 y);