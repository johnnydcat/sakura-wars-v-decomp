/* Functions from 0x8031C150 to 0x80324050, a part of text_8031C150.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* HBMBase.cpp of the HOME Button Menu library (a newer revision than zeldaret/tp's CC0 HBMBase.cpp). Built with
   -ipa file like tp's HBM files (configure.py): the functions rewritten from tp's source (create, calc, startLeftEvent,
   startPointEvent, update, startTrigEvent, against the game's HomeButton layout in the hbm21 block below) only match
   with it. Under -ipa file unreferenced statics are dropped, so the .data block is force_active; the animation
   tables are typed (AnmControllerTable) so their element addresses are not CSE'd like a cast int array's. The
   constructors create calls are real (declared) C++ constructors and its inlined ones store the real vtables:
   config/SAKENS/ldscript.tpl maps their hbm21 names to the game's symbols. */
/* This file's .rodata from 0x803D80A8, as the game has it (the pane and animation tables), then the functions' literal
   constants, which mwcc adds after them in order of use. */
const f32 lbl_803D80A8[2] = { 3.57331108e-43f, 0.0f }; /* the game's bytes: 0x000000FF, 0 */
typedef struct AnmControllerTable { int pane; int anm; } AnmControllerTable;
const AnmControllerTable lbl_803D80B0[12] = { { 0, 0 }, { 0, 2 }, { 4, 1 }, { 1, 0 }, { 1, 2 }, { 5, 1 }, { 2, 0 }, { 2, 2 }, { 6, 1 }, { 3, 0 }, { 3, 2 }, { 7, 1 } };
const AnmControllerTable lbl_803D8110[74] = { { 0, 0 }, { 1, 1 }, { 2, 0 }, { 3, 1 }, { 4, 2 }, { 4, 19 }, { 5, 3 }, { 5, 20 }, { 6, 4 }, { 6, 7 }, { 7, 4 }, { 7, 7 }, { 8, 4 }, { 8, 7 }, { 9, 4 }, { 9, 7 }, { 10, 4 }, { 10, 7 }, { 11, 5 }, { 12, 5 }, { 13, 6 }, { 13, 8 }, { 14, 14 }, { 14, 6 }, { 14, 8 }, { 15, 5 }, { 16, 6 }, { 16, 14 }, { 17, 11 }, { 17, 12 }, { 18, 11 }, { 18, 12 }, { 19, 13 }, { 20, 13 }, { 21, 9 }, { 21, 10 }, { 22, 9 }, { 22, 10 }, { 23, 9 }, { 23, 10 }, { 24, 9 }, { 24, 10 }, { 25, 9 }, { 25, 10 }, { 26, 9 }, { 26, 10 }, { 27, 9 }, { 27, 10 }, { 28, 9 }, { 28, 10 }, { 29, 9 }, { 29, 10 }, { 30, 9 }, { 30, 10 }, { 31, 15 }, { 31, 16 }, { 31, 17 }, { 31, 18 }, { 31, 21 }, { 32, 15 }, { 32, 16 }, { 32, 17 }, { 32, 18 }, { 32, 21 }, { 33, 15 }, { 33, 16 }, { 33, 17 }, { 33, 18 }, { 33, 21 }, { 34, 15 }, { 34, 16 }, { 34, 17 }, { 34, 18 }, { 34, 21 } };
const s32 lbl_803D8360[9] = { 0x00000E10, 0x00000DF2, 0x00000005, 0x00000064, 0x00000002, 0x40400000, 0x41100000, 0x0000001E, 0x000000B4 };
/* This file's .data from 0x80422F60 (DOL bytes): the HomeButton name tables and their strings, then the string literals. */
#pragma cplusplus on
#pragma force_active on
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
#pragma force_active reset
#pragma cplusplus reset
extern u8 lbl_804E71B0[];
void fn_80317BF0(void *);
/* homebutton::HomeButton as the game has it (a newer HBM than zeldaret/tp's HBMBase.h: one more int at 0x08, the
   controller tables 0x54 bytes further on), with tp's inline helpers. Used by the functions rewritten from tp's
   HBMBase.cpp (CC0). */
void fn_8031A0F0(void *arg0);
void fn_8031A160(void *arg0);
void fn_8031B010(s32);
extern u8 lbl_804E73D0[];
#pragma cplusplus on
namespace hbm21 {
struct FrameController {
    void *vt;
    f32 mMaxFrame, mMinFrame, mFrame, mDelta;
    int mState;
    int mAnmType;
    bool mbAlternateBack;
    void init(int anmType, f32 maxFrame, f32 minFrame, f32 delta);
    void start() { fn_80317BF0(this); mState = 1; }
    void stop() { mState = 0; }
    bool isPlaying() const { return mState == 1; }
    void setAnimType(int type) { mAnmType = type; }
    f32 getMaxFrame() const { return mMaxFrame; }
    f32 getCurrentFrame() const { return mFrame; }
};
struct Group;
struct AnimTransform;
struct GroupAnmController : FrameController {
    /* 0x20 */ Group *mpGroup;
    /* 0x24 */ AnimTransform *mpAnimGroup;
    GroupAnmController();
};
typedef int HBMSoundCallback(int evt, int num);
struct HBMDataInfo {
    void *layoutBuf, *spkSeBuf, *msgBuf, *configBuf, *mem;
    HBMSoundCallback *sound_callback;
    int backFlag;
    int region;
    int cursor;
    int m24;
    u8 pad28[0x30 - 0x28];
    f32 frameDelta;
    struct { f32 x, y; } adjust;
};
struct HBController { int chan; f32 spVol; f32 x, y; u32 trig, hold, release; bool rumble; };
struct RemoteSpk {
    RemoteSpk(void *spkSeBuf);
};
struct Controller {
    Controller(int chan, RemoteSpk *pRmtSpk);
    HBController mHBController;
    u8 pad20[0x44 - 0x20];
    bool m44;
    bool isRumbling() { return mHBController.rumble; }
    void startMotor() { fn_8031A0F0(this); }
    void stopMotor() { fn_8031A160(this); }
};
struct VEC2 { f32 x, y; VEC2() {} VEC2(f32 fx, f32 fy) { x = fx; y = fy; } };
struct VEC3 { f32 x, y, z; VEC3() {} VEC3(f32 fx, f32 fy, f32 fz) { x = fx; y = fy; z = fz; } };
struct Rect {
    Rect() : left(), top(), right(), bottom() {}
    Rect(f32 l, f32 t, f32 r, f32 b) : left(l), top(t), right(r), bottom(b) {}
//    ~Rect() {}
    f32 left, top, right, bottom;
};
struct Vec2C { f32 x, y; };
struct RuntimeTypeInfo {
    const RuntimeTypeInfo *mParentTypeInfo;
    bool IsDerivedFrom(const RuntimeTypeInfo *base) const {
        for (const RuntimeTypeInfo *it = this; it != 0; it = it->mParentTypeInfo) {
            if (it == base) {
                return true;
            }
        }
        return false;
    }
};
/* nw4hbm::ut::LinkList (zeldaret/tp, CC0), trimmed */
struct LinkListNode {
    LinkListNode *GetNext() const { return mNext; }
    LinkListNode *mNext, *mPrev;
};
struct LinkListImpl {
    struct Iterator {
        Iterator() : mPointer(0) {}
        explicit Iterator(LinkListNode *pNode) : mPointer(pNode) {}
        Iterator &operator++() {
            mPointer = mPointer->GetNext();
            return *this;
        }
        LinkListNode *operator->() const { return mPointer; }
        friend bool operator==(LinkListImpl::Iterator lhs, LinkListImpl::Iterator rhs) { return lhs.mPointer == rhs.mPointer; }
        LinkListNode *mPointer;
    };
    Iterator GetBeginIter() { return Iterator(mNode.GetNext()); }
    Iterator GetEndIter() { return Iterator(&mNode); }
    u32 mSize;
    LinkListNode mNode;
};
/* ut::LinkList<T, Ofs> written out per instance (this C file's C++ regions can't instantiate the template) */
#define HBM21_LINKLIST(Name, T, Ofs)                                                                                  \
struct Name : LinkListImpl {                                                                                          \
    struct Iterator {                                                                                                 \
        Iterator() : mIterator(0) {}                                                                                  \
        explicit Iterator(LinkListImpl::Iterator it) : mIterator(it) {}                                               \
        Iterator &operator++() {                                                                                      \
            ++mIterator;                                                                                              \
            return *this;                                                                                             \
        }                                                                                                             \
        Iterator operator++(int) {                                                                                    \
            Iterator ret = *this;                                                                                     \
            ++*this;                                                                                                  \
            return ret;                                                                                               \
        }                                                                                                             \
        T *operator->() const { return GetPointerFromNode(mIterator.operator->()); }                                  \
        friend bool operator==(Iterator lhs, Iterator rhs) { return lhs.mIterator == rhs.mIterator; }                 \
        friend bool operator!=(Iterator lhs, Iterator rhs) { return !(lhs == rhs); }                                  \
        LinkListImpl::Iterator mIterator;                                                                             \
    };                                                                                                                \
    Iterator GetBeginIter() { return Iterator(LinkListImpl::GetBeginIter()); }                                        \
    Iterator GetEndIter() { return Iterator(LinkListImpl::GetEndIter()); }                                            \
    static T *GetPointerFromNode(LinkListNode *p) { return reinterpret_cast<T *>(reinterpret_cast<char *>(p) - Ofs); } \
};
struct Pane;
struct PaneLink { LinkListNode mLink; Pane *mTarget; };
HBM21_LINKLIST(PaneLinkList, PaneLink, 0)
HBM21_LINKLIST(PaneList, Pane, 4)
struct Group {
    u8 pad00[0xC];
    /* 0x0C */ PaneLinkList mPaneLinkList;
    PaneLinkList &GetPaneList() { return mPaneLinkList; }
};
struct GroupContainer;
extern "C" Group *fn_80326340(GroupContainer *, const char *);
struct AnimTransform;
extern "C" u16 fn_80324310(AnimTransform *);
struct Pane {
    virtual void v00(); virtual const RuntimeTypeInfo *GetRuntimeTypeInfo() const; virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12();
    virtual Pane *FindPaneByName(const char *findName, bool bRecursive);
    virtual void v14(); virtual void BindAnimation(AnimTransform *pAnimTrans, bool bRecursive);
    /* 0x04 */ LinkListNode mLink;
    /* 0x0C */ Pane *mpParent;
    /* 0x10 */ PaneList mChildList;
    u8 pad1C[0x2C - 0x1C];
    /* 0x2C */ VEC3 mTranslate;
    /* 0x38 */ VEC3 mRotate;
    /* 0x44 */ VEC2 mScale;
    u8 pad4C[0xB4 - 0x4C];
    /* 0xB4 */ char mName[17];
    u8 padC5[0xCF - 0xC5];
    /* 0xCF */ u8 mFlag;
    void SetTranslate(const VEC2 &value) { mTranslate = VEC3(value.x, value.y, 0.0f); }
    void SetRotate(const VEC3 &value) { mRotate = value; }
    void SetScale(const VEC2 &value) { mScale = value; }
    const char *GetName() const { return mName; }
    PaneList &GetChildList() { return mChildList; }
    void SetVisible(bool visible) {
        const u8 mask = (u8)(~(1 << 0));
        mFlag &= mask;
        mFlag |= (visible ? 1 : 0) << 0;
    }
};
struct TextBox : Pane {
    virtual void t16(); virtual void t17(); virtual void t18();
    virtual void t19(); virtual void t20(); virtual void t21(); virtual void t22(); virtual void t23();
    virtual void t24();
    virtual u16 SetString(const wchar_t *str, u16 dstIdx = 0);
    virtual u16 SetString(const wchar_t *str, u16 dstIdx, u16 strLen);
};
inline TextBox *DynamicCastTextBox(Pane *pPtr) {
    const RuntimeTypeInfo *pDerivedTypeInfo = (const RuntimeTypeInfo *)lbl_804E73D0;
    if (pPtr->GetRuntimeTypeInfo()->IsDerivedFrom(pDerivedTypeInfo)) {
        return static_cast<TextBox *>(pPtr);
    }
    return 0;
}
struct ResourceAccessor {
    virtual void v00();
    virtual void *GetResource(u32 resType, const char *name, u32 *pSize);
};
struct ArcResourceAccessor : ResourceAccessor {
    ArcResourceAccessor();
};
struct DrawInfo;
struct Layout {
    Layout();
    virtual void v00();
    virtual bool Build(const void *lytResBuf, ResourceAccessor *pResAcsr);
    virtual AnimTransform *CreateAnimTransform(const void *anmResBuf, ResourceAccessor *pResAcsr);
    virtual void BindAnimation(AnimTransform *pAnimTrans);
    virtual void UnbindAnimation(AnimTransform *pAnimTrans);
    virtual void UnbindAllAnimation();
    virtual void SetAnimationEnable(AnimTransform *pAnimTrans, bool bEnable);
    virtual void CalculateMtx(const DrawInfo &drawInfo);
    virtual void Draw(const DrawInfo &drawInfo);
    virtual void Animate(u32 option);
    u8 pad04[0xC];
    /* 0x10 */ Pane *mpRootPane;
    /* 0x14 */ GroupContainer *mpGroupContainer;
    Pane *GetRootPane() const { return mpRootPane; }
    GroupContainer *GetGroupContainer() const { return mpGroupContainer; }
};
struct MTX34 { f32 m[3][4]; };
struct DrawInfo {
    void *vt;
    /* 0x04 */ MTX34 mViewMtx;
    /* 0x34 */ Rect mViewRect;
    /* 0x44 */ VEC2 mLocationAdjustScale;
    /* 0x4C */ f32 mGlobalAlpha;
    /* 0x50 */ struct {
        u8 mulViewDraw : 1;
        u8 influencedAlpha : 1;
        u8 locationAdjust : 1;
        u8 invisiblePaneCalculateMtx : 1;
    } mFlag;
    void SetViewMtx(const MTX34 &value) { mViewMtx = value; }
    void SetLocationAdjustScale(const VEC2 &scale) { mLocationAdjustScale = scale; }
    void SetLocationAdjust(bool bEnable) { mFlag.locationAdjust = bEnable; }
};
struct Manager;
struct EventHandler {
    virtual void onEvent(u32 uID, u32 uEvent, void *pData);
    virtual void setManager(Manager *pManager);
    /* 0x04 */ Manager *mpManager;
};
struct HomeButton;
struct HomeButtonEventHandler : EventHandler {
    HomeButtonEventHandler(HomeButton *pHomeButton) : mpHomeButton(pHomeButton) {}
    virtual void onEvent(u32 uID, u32 uEvent, void *pData);
    /* 0x08 */ HomeButton *mpHomeButton;
};
extern "C" void fn_803311E0(void *, u16);
struct Manager {
    Manager(EventHandler *pEventHandler, void *pAllocator) : mpEventHandler(pEventHandler), mpAllocator(pAllocator) {
        if (mpEventHandler) {
            mpEventHandler->setManager(this);
        }
        fn_803311E0(&mIDToComponent, 8);
    }
    virtual void create(); virtual void init(); virtual void calc(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void update(int, u32, u32, u32, void *, f32, f32);
    /* 0x04 */ EventHandler *mpEventHandler;
    /* 0x08 */ LinkListImpl mIDToComponent;
    /* 0x14 */ void *mpAllocator;
};
struct PaneManager : Manager {
    PaneManager(EventHandler *pEventHandler, const DrawInfo *pDrawInfo, void *pAllocator)
        : Manager(pEventHandler, pAllocator), mpDrawInfo(pDrawInfo) {
        fn_803311E0(&mPaneToComponent, 8);
    }
    virtual void v11(); virtual void v12(); virtual void v13();
    virtual void createLayoutScene(const Layout &rLayout);
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void setDrawInfo(const DrawInfo *pDrawInfo);
    /* 0x18 */ LinkListImpl mPaneToComponent;
    /* 0x24 */ const DrawInfo *mpDrawInfo;
    u8 pad28[4];
};
struct KPADStatus { u8 pad00[0x34]; Vec2C horizon; u8 pad3c[0x5C - 0x3C]; u8 dev_type; s8 wpad_err; s8 dpd_valid_fg; };
struct HBMKPadData { KPADStatus *kpad; f32 pos_x, pos_y; u32 use_devtype; };
struct HBMControllerData { HBMKPadData wiiCon[4]; };
struct HomeButton {
    /* 0x000 */ int mSequence;
    /* 0x004 */ const HBMDataInfo *mpHBInfo;
    /* 0x008 */ int m008;
    /* 0x00C */ int mButtonNum;
    /* 0x010 */ int mAnmNum;
    /* 0x014 */ int mState;
    /* 0x018 */ int mSelectAnmNum;
    /* 0x01C */ int mMsgCount;
    /* 0x020 */ int mPaneCounter[14];
    /* 0x058 */ int mPadDrawTime[4];
    /* 0x068 */ int mForcusSEWaitTime;
    /* 0x06C */ int mBar0AnmRev;
    /* 0x070 */ int mBar1AnmRev;
    /* 0x074 */ int mBar0AnmRevHold;
    /* 0x078 */ int mBar1AnmRevHold;
    /* 0x07C */ int mGetPadInfoTime;
    /* 0x080 */ bool mControllerFlag[4];
    /* 0x084 */ int mVolumeNum;
    /* 0x088 */ int m088;
    /* 0x08C */ bool mVibFlag;
    /* 0x08D */ bool mControlFlag;
    /* 0x08E */ bool mLetterFlag;
    /* 0x08F */ bool mAdjustFlag;
    /* 0x090 */ bool mReassignedFlag;
    /* 0x091 */ bool mSimpleSyncFlag;
    /* 0x092 */ bool mEndSimpleSyncFlag;
    /* 0x093 */ bool m093;
    /* 0x094 */ bool mInitFlag;
    /* 0x095 */ bool mForceSttInitProcFlag;
    /* 0x096 */ bool mForceSttFadeInProcFlag;
    /* 0x097 */ bool mEndInitSoundFlag;
    /* 0x098 */ bool mForceStopSyncFlag;
    /* 0x099 */ bool mForceEndMsgAnmFlag;
    /* 0x09A */ bool m09A;
    /* 0x09C */ int mSoundRetryCnt;
    /* 0x0A0 */ int mDialogFlag[4];
    /* 0x0B0 */ char *mpLayoutName;
    /* 0x0B4 */ char *mpAnmName;
    /* 0x0B8 */ int mSelectBtnNum;
    /* 0x0BC */ wchar_t *mpText[7][6];
    /* 0x164 */ u8 pad164[0x1AC - 0x164];
    /* 0x1AC */ u8 mWpadInfo[4][0x18];
    /* 0x20C */ void *mSimpleSyncCallback;
    /* 0x210 */ f32 mOnPaneVibFrame[4];
    /* 0x220 */ f32 mOnPaneVibWaitFrame[4];
    /* 0x230 */ int mWaitStopMotorCount;
    /* 0x234 */ int m234;
    /* 0x238 */ Layout *mpLayout;
    /* 0x23C */ Layout *mpCursorLayout[4];
    /* 0x24C */ ArcResourceAccessor *mpResAccessor;
    /* 0x250 */ PaneManager *mpPaneManager;
    /* 0x254 */ HomeButtonEventHandler *mpHomeButtonEventHandler;
    /* 0x258 */ DrawInfo mDrawInfo;
    /* 0x2AC */ Controller *mpController[4];
    /* 0x2BC */ RemoteSpk *mpRemoteSpk;
    /* 0x2C0 */ GroupAnmController *mpAnmController[12];
    /* 0x2F0 */ GroupAnmController *mpGroupAnmController[74];
    /* 0x418 */ GroupAnmController *mpPairGroupAnmController[15];
    /* 0x454 */ struct BlackFader {
        int frame_, maxFrame_, state_;
        bool m0C;
        u8 pad[3];
        void start() { state_ = 1; }
        int getFrame() const { return frame_; }
        int getMaxFrame() const { return maxFrame_; }
        bool isDone() {
            if (state_ == 1) {
                if (frame_ == maxFrame_) {
                    return true;
                }
            }
            if (state_ == 2) {
                if (frame_ == 0) {
                    return true;
                }
            }
            return false;
        }
        void calc() {
            if (state_ == 1) {
                frame_++;
            } else if (state_ == 2) {
                frame_--;
            }
            if (frame_ < 0) {
                frame_ = 0;
            } else if (frame_ > maxFrame_) {
                frame_ = maxFrame_;
            }
        }
    } mFader;
    /* 0x464 */ u8 pad464[4];
    /* 0x468 */ u8 mAlarm[4][0x30];
    /* 0x528 */ u8 mSpeakerAlarm[4][0x30];
    /* 0x5E8 */ u8 mSimpleSyncAlarm[0x30];
    /* 0x618 */ int m618;
    /* 0x61C */ int m61C;
    /* 0x620 */ int m620;
    /* 0x624 */ u16 mAppVolume[3];
    /* 0x62C */ s32 mAxFxAlloc;
    /* 0x630 */ s32 mAxFxFree;
    /* 0x634 */ u8 mAxFxReverb[0x160];
    /* 0x794 */ s32 mAuxCallback;
    /* 0x798 */ void *mpAuxContext;
    /* 0x79C */ f32 mFadeOutSeTime;

    bool isActive() const { return mState == 2; }
    Controller *getController(int chan) { return mpController[chan]; }
    void play_sound(int id) {
        int ret = 0;
        if (mpHBInfo->sound_callback != NULL) {
            ret = mpHBInfo->sound_callback(5, id);
        }
        if (ret == 0) {
            fn_8031B010(id);
        }
    }
    void setForcusSE() {
        if (mForcusSEWaitTime <= 2) {
            return;
        }
        play_sound(4);
        mForcusSEWaitTime = 0;
    }
    int findAnimator(int pane, int anm) {
        for (int i = 0; i < mAnmNum; i++) {
            if (lbl_803D80B0[i].pane == pane &&
                lbl_803D80B0[i].anm == anm) {
                return i;
            }
        }
        return -1;
    }
    int findGroupAnimator(int pane, int anm) {
        for (int i = 0; i < 74; i++) {
            if (lbl_803D8110[i].pane == pane &&
                lbl_803D8110[i].anm == anm) {
                return i;
            }
        }
        return -1;
    }
    bool isUpBarActive() const {
        bool flag = true;
        if (!isActive() || mpPairGroupAnmController[12]->isPlaying() || mpPairGroupAnmController[3]->isPlaying()) {
            flag = false;
        }
        return flag;
    }
    bool isDownBarActive() {
        bool flag = true;
        int anm_no[4];
        anm_no[0] = findGroupAnimator(4, 2);
        anm_no[1] = findGroupAnimator(5, 3);
        anm_no[2] = findGroupAnimator(4, 19);
        anm_no[3] = findGroupAnimator(5, 20);
        if (!isActive() || mpGroupAnmController[anm_no[0]]->isPlaying() ||
            mpGroupAnmController[anm_no[1]]->isPlaying() || mpGroupAnmController[anm_no[2]]->isPlaying() ||
            mpGroupAnmController[anm_no[3]]->isPlaying()) {
            flag = false;
        }
        return flag;
    }
};
}
#pragma cplusplus reset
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

#pragma push
#pragma dont_inline off
#pragma cplusplus on
extern "C" {
void fn_8031C9B0(void *);
void fn_8031CB20(void *);
s32 fn_80324E90(void *, s32, void *);
void fn_80345F00(void *);
char *strcpy(char *, const char *);
char *fn_8021C4B8(char *, const char *);
s32 fn_8021C530(void *, s32);
extern void *lbl_80422F5C;
void fn_80317BB0(void *, s32, void *, f32, f32, f32);
}
inline void *operator new(unsigned long, void *p) { return p; }
static inline void init_msg(hbm21::HomeButton *self) {
    int i;
    for (i = 0; i < 3; i++) {
        hbm21::Pane *p_pane = self->mpLayout->GetRootPane()->FindPaneByName((const char *)lbl_80423944[i], true);
        hbm21::TextBox *p_text = hbm21::DynamicCastTextBox(p_pane);
        wchar_t *str = self->mpText[self->mpHBInfo->region][i];
        int len = 0;
        for (;;) {
            if (str[len] == L'"') {
                break;
            }
            len++;
        }
        p_text->SetString(str, 0, (u16)len);
    }
}
/* HomeButton::create (tp HBMBase.cpp; newer: no trigger targets, the back_01 pane scaled, inline init_msg with
   strings delimited by '"') */
extern "C" void fn_8031C150(hbm21::HomeButton *self) {
    int i;
    char anmNameBuf[64];

    self->mInitFlag = false;
    self->mForceSttInitProcFlag = false;
    self->mForceSttFadeInProcFlag = false;

    fn_8031C9B0(self);
    fn_8031CB20(self);

    if (void *pMem = fn_8031B6F0(0xB0)) {
        self->mpResAccessor = new (pMem) hbm21::ArcResourceAccessor();
    }

    fn_80324E90(self->mpResAccessor, (s32)self->mpHBInfo->layoutBuf, lbl_80423A90);

    if (!self->mpHBInfo->cursor) {
        for (i = 0; i < 4; i++) {
            if (void *pMem = fn_8031B6F0(0x24)) {
                self->mpCursorLayout[i] = new (pMem) hbm21::Layout();
            }

            void *lytRes = self->mpResAccessor->GetResource(0, (const char *)lbl_80422FA0[i], 0);

            self->mpCursorLayout[i]->Build(lytRes, self->mpResAccessor);
        }
    }

    if (void *pMem = fn_8031B6F0(0x24)) {
        self->mpLayout = new (pMem) hbm21::Layout();
    }

    {
        void *lytRes = self->mpResAccessor->GetResource(0, self->mpLayoutName, 0);
        self->mpLayout->Build(lytRes, self->mpResAccessor);
    }

    hbm21::Pane *pRootPane = self->mpLayout->GetRootPane();
    for (hbm21::PaneList::Iterator it = pRootPane->GetChildList().GetBeginIter(); it != pRootPane->GetChildList().GetEndIter(); it++) {
        if (fn_8021C530((void *)it->GetName(), (s32)lbl_80423A98) == 0) {
            it->SetScale(hbm21::VEC2(1.2f, 1.2f));
            break;
        }
    }

    for (i = 0; i < self->mAnmNum; i++) {
        strcpy(anmNameBuf, self->mpAnmName);
        fn_8021C4B8(anmNameBuf, (const char *)lbl_8042310C[lbl_803D80B0[i].anm]);

        void *lpaRes = self->mpResAccessor->GetResource(0, anmNameBuf, 0);

        if (void *pMem = fn_8031B6F0(0x28)) {
            self->mpAnmController[i] = new (pMem) hbm21::GroupAnmController();
        }

        self->mpAnmController[i]->mpAnimGroup = self->mpLayout->CreateAnimTransform(lpaRes, self->mpResAccessor);

        self->mpAnmController[i]->mpGroup =
            fn_80326340(self->mpLayout->GetGroupContainer(), (const char *)lbl_804230B0[lbl_803D80B0[i].pane]);

        hbm21::PaneLinkList &list = self->mpAnmController[i]->mpGroup->GetPaneList();

        for (hbm21::PaneLinkList::Iterator it = list.GetBeginIter(); it != list.GetEndIter(); it++) {
            it->mTarget->BindAnimation(self->mpAnmController[i]->mpAnimGroup, false);
        }

        self->mpAnmController[i]->init(0, fn_80324310(self->mpAnmController[i]->mpAnimGroup), 0.0f, self->mpHBInfo->frameDelta);
    }

    for (i = 0; i < 74; i++) {
        strcpy(anmNameBuf, self->mpAnmName);
        fn_8021C4B8(anmNameBuf, (const char *)lbl_80423570[lbl_803D8110[i].anm]);

        void *lpaRes = self->mpResAccessor->GetResource(0, anmNameBuf, 0);

        if (void *pMem = fn_8031B6F0(0x28)) {
            self->mpGroupAnmController[i] = new (pMem) hbm21::GroupAnmController();
        }

        self->mpGroupAnmController[i]->mpAnimGroup = self->mpLayout->CreateAnimTransform(lpaRes, self->mpResAccessor);

        self->mpGroupAnmController[i]->mpGroup =
            fn_80326340(self->mpLayout->GetGroupContainer(), (const char *)lbl_80423798[lbl_803D8110[i].pane]);

        hbm21::PaneLinkList &list = self->mpGroupAnmController[i]->mpGroup->GetPaneList();

        for (hbm21::PaneLinkList::Iterator it = list.GetBeginIter(); it != list.GetEndIter(); it++) {
            it->mTarget->BindAnimation(self->mpGroupAnmController[i]->mpAnimGroup, false);
        }

        self->mpGroupAnmController[i]->init(0, fn_80324310(self->mpGroupAnmController[i]->mpAnimGroup), 0.0f, self->mpHBInfo->frameDelta);
    }

    for (i = 0; i < 15; i++) {
        strcpy(anmNameBuf, self->mpAnmName);
        fn_8021C4B8(anmNameBuf, (const char *)lbl_80423250[i]);

        void *lpaRes = self->mpResAccessor->GetResource(0, anmNameBuf, 0);

        if (void *pMem = fn_8031B6F0(0x28)) {
            self->mpPairGroupAnmController[i] = new (pMem) hbm21::GroupAnmController();
        }

        self->mpPairGroupAnmController[i]->mpAnimGroup =
            self->mpLayout->CreateAnimTransform(lpaRes, self->mpResAccessor);

        self->mpPairGroupAnmController[i]->mpGroup =
            fn_80326340(self->mpLayout->GetGroupContainer(), (const char *)lbl_80423360[i]);

        hbm21::PaneLinkList &list = self->mpPairGroupAnmController[i]->mpGroup->GetPaneList();

        for (hbm21::PaneLinkList::Iterator it = list.GetBeginIter(); it != list.GetEndIter(); it++) {
            it->mTarget->BindAnimation(self->mpPairGroupAnmController[i]->mpAnimGroup, false);
        }

        self->mpPairGroupAnmController[i]->init(0, fn_80324310(self->mpPairGroupAnmController[i]->mpAnimGroup), 0.0f, self->mpHBInfo->frameDelta);
    }

    if (void *pMem = fn_8031B6F0(0xC)) {
        self->mpHomeButtonEventHandler = new (pMem) hbm21::HomeButtonEventHandler(self);
    }

    if (void *pMem = fn_8031B6F0(0x2C)) {
        self->mpPaneManager = new (pMem) hbm21::PaneManager(self->mpHomeButtonEventHandler, 0, lbl_80422F5C);
    }

    self->mpPaneManager->createLayoutScene(*self->mpLayout);

    if (void *pMem = fn_8031B6F0(0x1F8)) {
        self->mpRemoteSpk = new (pMem) hbm21::RemoteSpk(self->mpHBInfo->spkSeBuf);
    }

    for (i = 0; i < 4; i++) {
        if (void *pMem = fn_8031B6F0(0x48)) {
            self->mpController[i] = new (pMem) hbm21::Controller(i, self->mpRemoteSpk);
        }
    }

    self->mpPaneManager->setDrawInfo(&self->mDrawInfo);

    hbm21::VEC2 ad_v(1.0f / self->mpHBInfo->adjust.x, 1.0f);
    self->mDrawInfo.SetLocationAdjustScale(ad_v);
    self->mDrawInfo.SetLocationAdjust(self->mAdjustFlag);

    hbm21::MTX34 viewMtx;
    fn_80345F00(&viewMtx);
    self->mDrawInfo.SetViewMtx(viewMtx);

    init_msg(self);
}
#pragma cplusplus reset
#pragma pop
#pragma push
#pragma inline_depth(0)
#pragma cplusplus off
void fn_8031C9B0(void *arg0);
#pragma cplusplus reset
void fn_8031C9B0(void *arg0) {
 M2C_UNK strncpy(void*,void*,s32);
 s32 len;
 u8 *start;
 u8 *end;
 u8 *scan;
 void *info;
 struct { s32 *p; } dest;
 s32 i,count;
 u8 c;
 u8 *p;
 len=0;
 info=M2C_FIELD(arg0,void**,4);
 start=M2C_FIELD(info,u8**,12);
 end=start+M2C_FIELD(info,s32*,0x28);
 for(scan=start;(s8)(c=*scan)!=0;scan++) {
 if((s8)c==',')break;
 len++;
 }
 M2C_FIELD(arg0,void**,0xB0)=fn_8031B6F0(len+1);
 strncpy(M2C_FIELD(arg0,void**,0xB0),start,len);
 M2C_FIELD(arg0,u8**,0xB0)[len]=0;
 start+=len+1;
 len=0;
 for(scan=start;(s8)(c=*scan)!=0;scan++) {
 if((s8)c==',')break;
 len++;
 }
 M2C_FIELD(arg0,void**,0xB4)=fn_8031B6F0(len+1);
 strncpy(M2C_FIELD(arg0,void**,0xB4),start,len);
 M2C_FIELD(arg0,u8**,0xB4)[len]=0;
 start+=len;
 dest.p=(s32*)arg0;
 i=0;count=0;
 while((s8)start[i]!=0 && (p=&start[i])<end) {
 if((s8)*p==',') {
 if((s32)p[1]=='1') dest.p[40]=1;
 else dest.p[40]=0;
 dest.p++;count++;
 }
 i++;
 }
 M2C_FIELD(arg0,s32*,12)=count;
 M2C_FIELD(arg0,s32*,16)=(count*4)-count;
}
#pragma pop
#pragma cplusplus off
void fn_8031CB20(void *arg0);
#pragma cplusplus reset
void fn_8031CB20(void *arg0) {
    s32 i = 0;
    s32 col = 0;
    s32 quoted = 0;
    u16 *str = M2C_FIELD(M2C_FIELD(arg0, void **, 4), u16 **, 8);
    s32 row = 0;

    for (; str[i] != 0; i++) {
        if (str[i] == 0x22) {
            if (quoted == 0) {
                M2C_FIELD((u8 *) arg0 + col * 0x18 + row * 4, u16 **, 0xBC) = &str[i + 1];
                quoted = 1;
                col++;
                if (col == 10) {
                    col = 0;
                    row++;
                }
            } else {
                quoted = 0;
            }
        }
    }
}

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
Ret8031CBB0 fn_8031CBB0(void *arg0) {
 s32 AXFXReverbHiShutdown(void*);
 s32 fn_802C1A10(void);
 void AXFXSetHooks(s32,s32);
 void AXRegisterAuxACallback(s32,void*);
 void fn_8035BEA0(u16);
 void fn_8035BEB0(s32);
 void fn_8035BEC0(s32);
 void fn_80320AA0(void*);
 void fn_80326C40(void*,void*);
 void fn_80319D30(void*);
 void fn_80319D10(void*);
 void fn_80319D60(void*);
 void fn_8031A280(s32*);
 void fn_80319A60(void*);
 void fn_80319E80(void*);
 void fn_8031A6B0(u8*);
 M2C_UNK fn_8031D5F0(M2C_UNK,s32);


 extern M2C_UNK lbl_804E7368[24];
 HBMV2_CBB0 pos;
 struct { f32 m[4]; } loc;
 void *o;
 struct { s32 value; } j;
 s32 i; u8 *owner;
   u8 flag;
  f32 f30,f31,q;
  f32 d;
 if(M2C_FIELD(arg0,u8*,0x94)==0){
  M2C_FIELD(arg0,u8*,0x94)=1;
  fn_802C1A10();
  M2C_FIELD(arg0,u8*,0x95)=0;
  flag=M2C_FIELD(arg0,u8*,0x97);
  M2C_FIELD(arg0,u8*,0x96)=0;
  M2C_FIELD(arg0,u8*,0x9A)=0;
  M2C_FIELD(arg0,u8*,0x98)=0;
  M2C_FIELD(arg0,s32*,0x20C)=0;
  M2C_FIELD(arg0,s32*,0x61C)=(s32)(3600.0f/M2C_FIELD(M2C_FIELD(*(void**)lbl_804E7368,void**,4),f32*,0x30));
  M2C_FIELD(arg0,s32*,0x620)=(s32)(3570.0f/M2C_FIELD(M2C_FIELD(*(void**)lbl_804E7368,void**,4),f32*,0x30));
  if(flag!=0){
   AXFXReverbHiShutdown((u8*)arg0+0x634);
   AXRegisterAuxACallback(M2C_FIELD(arg0,s32*,0x794),(void*)M2C_FIELD(arg0,s32*,0x798));
   AXFXSetHooks(M2C_FIELD(arg0,s32*,0x62C),M2C_FIELD(arg0,s32*,0x630));
   fn_8035BEA0(M2C_FIELD(arg0,u16*,0x624));
   fn_8035BEB0(M2C_FIELD(arg0,u16*,0x626));
   fn_8035BEC0(M2C_FIELD(arg0,u16*,0x628));
   M2C_FIELD(arg0,u8*,0x97)=0;
  }
  for(i=0;i<14;i++)M2C_FIELD(arg0,s32*,0x20+i*4)=0;
  M2C_FIELD(arg0,s32*,0x14)=0;
  o=M2C_FIELD(arg0,void**,0x250);
  M2C_FIELD(arg0,s32*,0)=0;
  M2C_FIELD(arg0,u8*,0x90)=0;
#pragma cplusplus on
  ((VHBM250*)o)->s01();
#pragma cplusplus reset
  o=M2C_FIELD(arg0,void**,0x250);
#pragma cplusplus on
  ((VHBM250*)o)->s12(0);
#pragma cplusplus reset
  for(i=0;i<M2C_FIELD(arg0,s32*,0xC);i++){
   o=M2C_FIELD(M2C_FIELD(arg0,void**,0x238),void**,0x10);
#pragma cplusplus on
   o=((HBMVContainer*)o)->s13((void*)lbl_80422FF8[i],1);
   o=((VHBM250*)M2C_FIELD(arg0,void**,0x250))->s17(o);
   ((VHBM250*)o)->s18(1);
#pragma cplusplus reset
  }
  fn_80320AA0(arg0);
  fn_80326C40(loc.m,M2C_FIELD(arg0,void**,0x238));
  M2C_FIELD(arg0,f32*,0x28C)=loc.m[0];
  o=M2C_FIELD(arg0,void**,0x238);
  M2C_FIELD(arg0,f32*,0x290)=loc.m[1];
  M2C_FIELD(arg0,f32*,0x294)=loc.m[2];
  M2C_FIELD(arg0,f32*,0x298)=loc.m[3];
#pragma cplusplus on
  ((HBMLayoutD5F0*)o)->Update((u8*)arg0+0x258);
#pragma cplusplus reset
  pos.x=-1000.0f;
  pos.y=-1000.0f;
  owner=(u8*)arg0;
  for(i=0;i<4;i++){
   o=M2C_FIELD((u8*)arg0+i*4,void**,0x23C);
#pragma cplusplus on
   ((HBMLayoutD5F0*)o)->Update(owner+0x258);
   o=((HBMVContainer*)M2C_FIELD(M2C_FIELD((u8*)arg0+i*4,void**,0x23C),void**,0x10))->s13(lbl_80422FB8,1);
#pragma cplusplus reset
   {
    const HBMV2_CBB0 *v = &pos;
    HBMV3_CBB0 t;
    t.x = v->x; t.y = v->y; t.z = 0.0f;
    ((HBMV3_CBB0 *)((u8 *)o + 0x2C))->x = t.x;
    ((HBMV3_CBB0 *)((u8 *)o + 0x2C))->y = t.y;
    ((HBMV3_CBB0 *)((u8 *)o + 0x2C))->z = t.z;
   }
  }
  for(j.value=0;j.value<8;j.value++){
#pragma cplusplus on
   ((VHBM250*)M2C_FIELD(arg0,void**,0x250))->s10(j.value,0,0,0,0,-10000.0f,-10000.0f);
#pragma cplusplus reset
  }
  for(i=0;i<4;i++){
   M2C_FIELD((u8*)arg0+i*4,s32*,0x58)=0;
   fn_80319D30(M2C_FIELD((u8*)arg0+i*4,void**,0x2AC));
   fn_80319D10(M2C_FIELD((u8*)arg0+i*4,void**,0x2AC));
   fn_80319D60(M2C_FIELD((u8*)arg0+i*4,void**,0x2AC));
   fn_8031A280(M2C_FIELD((u8*)arg0+i*4,s32**,0x2AC));
   fn_80319A60(M2C_FIELD((u8*)arg0+i*4,void**,0x2AC));
   fn_80319E80(M2C_FIELD((u8*)arg0+i*4,void**,0x2AC));
   M2C_FIELD((u8*)arg0+i*4,f32*,0x210)=0.0f;
   M2C_FIELD((u8*)arg0+i*4,f32*,0x220)=0.0f;
  }
#pragma cplusplus on
  o=((HBMVContainer*)M2C_FIELD(M2C_FIELD(arg0,void**,0x238),void**,0x10))->s13((void*)lbl_80423860[0],1);
#pragma cplusplus reset
  M2C_FIELD(o,u8*,0xCF)&=0xFE;
#pragma cplusplus on
  o=((HBMVContainer*)M2C_FIELD(M2C_FIELD(arg0,void**,0x238),void**,0x10))->s13(lbl_80423AA0,1);
#pragma cplusplus reset
  M2C_FIELD(o,u8*,0xCF)=(M2C_FIELD(o,u8*,0xCF)&0xFE)|1;
  for(i=2;i<7;i++){
#pragma cplusplus on
   o=((HBMVContainer*)M2C_FIELD(M2C_FIELD(arg0,void**,0x238),void**,0x10))->s13(((void**)lbl_804238F8)[i],1);
#pragma cplusplus reset
   M2C_FIELD(o,u8*,0xCF)&=0xFE;
  }
  for(i=0;i<3;i++){
#pragma cplusplus on
   o=((HBMVContainer*)M2C_FIELD(M2C_FIELD(arg0,void**,0x238),void**,0x10))->s13((void*)lbl_80423944[i],1);
#pragma cplusplus reset
   M2C_FIELD(o,u8*,0xCF)&=0xFE;
  }
  fn_8031A6B0(M2C_FIELD(arg0,u8**,0x2BC));
  fn_8031D5F0((M2C_UNK)arg0,0);
     q=30.0f/M2C_FIELD(M2C_FIELD(*(void**)lbl_804E7368,void**,4),f32*,0x30);
   M2C_FIELD(arg0,s32*,0x454)=0;
   M2C_FIELD(arg0,s32*,0x45C)=0;
   M2C_FIELD(arg0,u8*,0x460)=1;
   M2C_FIELD(arg0,s32*,0x458)=(s32)q;
 }
}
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
void fn_8031D050(void *arg0) {
    const f32 *pool = lbl_803D80A8;
    void *p;
    s32 j, k, r;
    u8 *cursor;
    s32 i;
    const s32 *tbl;
    s32 k2, r2;
    const s32 *tbl2;
    f32 t;
    M2C_FIELD(arg0, s32 *, 0x84) = (s32)(0.899999976f + (t = 0.0787401572f * fn_802C5290()));
    fn_802C52D0(0x7F, t);
    for (cursor = arg0, i = 0; i < 4; i++, cursor += 4) {
        fn_80319D70(M2C_FIELD(cursor, void **, 0x2AC), M2C_FIELD(arg0, s32 *, 0x84) / 10.0f);
        fn_80319D50(M2C_FIELD(cursor, void **, 0x2AC));
    }
    for (j = 0; j < 10; j++) {
        if (j < M2C_FIELD(arg0, s32 *, 0x84)) {
            tbl = (const s32 *)lbl_803D8110;
            for (k = 0; k < 74; tbl += 2, k++) {
                if (j + 0x15 == tbl[0] && tbl[1] == 10) { r = k; goto found1; }
            }
            r = -1;
found1:
            p = M2C_FIELD((u8 *)arg0 + r * 4, void **, 0x2F0);
            fn_80317BF0(p);
            M2C_FIELD(p, s32 *, 0x14) = 1;
        } else {
            tbl2 = (const s32 *)lbl_803D8110;
            for (k2 = 0; k2 < 74; tbl2 += 2, k2++) {
                if (j + 0x15 == tbl2[0] && tbl2[1] == 9) { r2 = k2; goto found2; }
            }
            r2 = -1;
found2:
            p = M2C_FIELD((u8 *)arg0 + r2 * 4, void **, 0x2F0);
            fn_80317BF0(p);
            M2C_FIELD(p, s32 *, 0x14) = 1;
        }
    }
#pragma dont_inline reset
}
#pragma cplusplus off
void fn_8031D250(void *arg0);
#pragma cplusplus reset
void fn_8031D250(void *arg0) {
s16 fn_8035BE50(void); s16 fn_8035BE60(void); s16 fn_8035BE70(void);
void AXGetAuxACallback(void*,void*);
void AXFXReverbHiInit(s32);
void AXRegisterAuxACallback(s32,void*);
void fn_8035BEA0(u16); void fn_8035BEB0(s32); void fn_8035BEC0(s32);
u8 SCGetSoundMode(void);
const f32 *pool=lbl_803D80A8;
void (*cb)(s32,s32);
cb=M2C_FIELD(M2C_FIELD(arg0,void**,4),void(**)(s32,s32),0x14);
if(cb) cb(0,0);
M2C_FIELD(arg0,s16*,0x624)=fn_8035BE50();
M2C_FIELD(arg0,s16*,0x626)=fn_8035BE60();
M2C_FIELD(arg0,s16*,0x628)=fn_8035BE70();
AXFXGetHooks((s32*)((u8*)arg0+0x62c),(s32*)((u8*)arg0+0x630));
AXGetAuxACallback((u8*)arg0+0x794,(u8*)arg0+0x798);
AXFXSetHooks((s32)fn_8031B6F0,(s32)fn_8031B700);
M2C_FIELD(arg0,f32*,0x78c)=0.0f;
M2C_FIELD(arg0,f32*,0x784)=2.5f;
M2C_FIELD(arg0,f32*,0x77c)=0.5f;
M2C_FIELD(arg0,f32*,0x788)=0.0f;
M2C_FIELD(arg0,f32*,0x790)=0.0f;
M2C_FIELD(arg0,f32*,0x780)=1.0f;
AXFXReverbHiInit((s32)arg0+0x634);
AXRegisterAuxACallback((s32)AXFXReverbHiCallback,(u8*)arg0+0x634);
fn_8035BEA0(0x8000);
fn_8035BEB0(0); fn_8035BEC0(0);
cb=M2C_FIELD(M2C_FIELD(arg0,void**,4),void(**)(s32,s32),0x14);
if(cb) cb(1,0);
((void(*)(u8))fn_8031B6E0)(SCGetSoundMode());
M2C_FIELD(arg0,u8*,0x97)=1;
}

#pragma push
#pragma sdata_threshold 0
#pragma cplusplus off
void fn_8031D380(u8 *arg0, s32 *arg1);
#pragma cplusplus reset
void fn_8031D380(u8 *arg0, s32 *arg1) {


    s32 i, k, j;
    void **names, **row;
    void *p;

    for (i = 0; i < 4; i++) {
        if (arg1[i * 4] != 0) {
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x20) == 0) {
                p = CallBinder13(M2C_FIELD(M2C_FIELD(arg0 + i * 4, void **, 0x23C), void **, 0x10), lbl_80422FB8, 1);
                M2C_FIELD(p, u8 *, 0xCF) = (M2C_FIELD(p, u8 *, 0xCF) & 0xFE) | 1;
            }
            k = FindHBMEntry((const s32 *)lbl_803D8110, i + 0x1F, 0x11);
            p = M2C_FIELD(arg0 + k * 4, void **, 0x2F0);
            fn_80317BF0(p);
            M2C_FIELD(p, s32 *, 0x14) = 1;
            M2C_FIELD(arg0 + i, u8 *, 0x80) = 1;
            fn_8031A190(M2C_FIELD(arg0 + i * 4, void **, 0x2AC), (s32) (arg0 + 0x1AC + i * 0x18));
        } else {
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x20) == 0) {
                p = CallBinder13(M2C_FIELD(M2C_FIELD(arg0 + i * 4, void **, 0x23C), void **, 0x10), lbl_80422FB8, 1);
                M2C_FIELD(p, u8 *, 0xCF) = M2C_FIELD(p, u8 *, 0xCF) & 0xFE;
            }
            k = FindHBMEntry((const s32 *)lbl_803D8110, i + 0x1F, 0x10);
            p = M2C_FIELD(arg0 + k * 4, void **, 0x2F0);
            fn_80317BF0(p);
            M2C_FIELD(p, s32 *, 0x14) = 1;
            M2C_FIELD(arg0 + i, u8 *, 0x80) = 0;
        }
    }
    names = lbl_80423A50;
    for (j = 0; j < 4; j++, names += 4) {
        row = names;
        for (k = 0; k < 4; k++, row++) {
            p = CallBinder13(M2C_FIELD(M2C_FIELD(arg0, void **, 0x238), void **, 0x10), *row, 1);
            M2C_FIELD(p, u8 *, 0xCF) = M2C_FIELD(p, u8 *, 0xCF) & 0xFE;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
}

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
#pragma push
#pragma optimization_level 4
#pragma dont_inline off
#pragma cplusplus on
extern "C" {
void fn_8031D050(void *);
void fn_8031D250(void *);
void fn_8031D380(u8 *, s32 *);
s32 fn_802C3460(void);
s32 fn_802C2DB0(s32, void *);
void fn_8031F850(s32, s32);
void fn_8031F780(void *, void *);
void fn_803238E0(void *);
void fn_80320AA0(void *);
void fn_8031F890(hbm21::HomeButton *, const hbm21::HBMControllerData *);
void OSSetAlarm(void *, s64, void (*)(void *, void *));
M2C_UNK OSCancelAlarm(void *);
void OSSetAlarmUserData(void *, s32);
void AXRegisterAuxACallback(s32, void *);
void fn_8035BEA0(u16);
void fn_8035BEB0(s32);
void fn_8035BEC0(s32);
void fn_802C52D0(s32, f32);
void fn_802C3690(s32);
void VIFlush(void);
}
extern M2C_UNK lbl_804E7368[24];
#define spHomeButtonObj (*(hbm21::HomeButton **)lbl_804E7368)
/* HomeButton's inline helpers used by calc (tp HBMBase.cpp; the game's newer versions) */
static inline void init_vib(hbm21::HomeButton *self) {
    int anm_no;

    self->mVibFlag = fn_802C3460() != 0;
    if (self->mVibFlag) {
        anm_no = self->findGroupAnimator(13, 6);
        self->mpGroupAnmController[anm_no]->start();

        anm_no = self->findGroupAnimator(14, 8);
        self->mpGroupAnmController[anm_no]->start();
    } else {
        anm_no = self->findGroupAnimator(13, 8);
        self->mpGroupAnmController[anm_no]->start();

        anm_no = self->findGroupAnimator(14, 6);
        self->mpGroupAnmController[anm_no]->start();
    }
}
static inline void reset_battery(hbm21::HomeButton *self) {
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            self->mpLayout->GetRootPane()->FindPaneByName(((const char *(*)[4])lbl_80423A50)[i][j], true)->SetVisible(false);
        }
    }
}
static inline void reset_control(hbm21::HomeButton *self) {
    int anm_no;

    for (int i = 0; i < 5; i++) {
        anm_no = self->findGroupAnimator(i + 6, 7);
        self->mpGroupAnmController[anm_no]->start();
    }
}
static inline void reset_window(hbm21::HomeButton *self) {
    int anm_no;

    anm_no = self->findGroupAnimator(17, 12);
    self->mpGroupAnmController[anm_no]->start();

    anm_no = self->findGroupAnimator(18, 12);
    self->mpGroupAnmController[anm_no]->start();
}
static inline void reset_guiManager(hbm21::HomeButton *self, int num) {
    if (num < 0) {
        for (int i = 0; i < 8; i++) {
            self->mpPaneManager->update(i, 0, 0, 0, 0, -10000.0f, -10000.0f);
        }
    } else {
        self->mpPaneManager->update(num, 0, 0, 0, 0, -10000.0f, -10000.0f);
    }
}
static inline void setSimpleSyncAlarm(hbm21::HomeButton *self, int type) {
    OSCancelAlarm(self->mSimpleSyncAlarm);
    OSSetAlarmUserData(self->mSimpleSyncAlarm, type);
    OSSetAlarm(self->mSimpleSyncAlarm, (*(u32 *)0x800000F8 / 4 / 1000) * 100, fn_8031F780);
}
static inline void fadeout_sound(hbm21::HomeButton *self, f32 gain) {
    if (self->mSelectBtnNum == 3) {
        return;
    }

    if (self->mEndInitSoundFlag) {
        fn_8035BEA0(gain * 32768.0f);
    }

    fn_8031B5C0(gain);
}
static inline void stopSound(hbm21::HomeButton *self) {
    fn_8031B3F0();

    if (self->mEndInitSoundFlag) {
        AXFXReverbHiShutdown(self->mAxFxReverb);
        AXRegisterAuxACallback(self->mAuxCallback, self->mpAuxContext);
        AXFXSetHooks(self->mAxFxAlloc, self->mAxFxFree);
        fn_8035BEA0(self->mAppVolume[0]);
        fn_8035BEB0(self->mAppVolume[1]);
        fn_8035BEC0(self->mAppVolume[2]);
    }

    self->mEndInitSoundFlag = false;
}
static inline void setVolume(int vol) {
    ((void (*)(u8))fn_802C52D0)(vol * 12.7f);
}
static inline void calc_fadeoutAnm(hbm21::HomeButton *self) {
    self->mpLayout->GetRootPane()->FindPaneByName((const char *)lbl_80423944[2], true)->SetVisible(false);

    if (self->mpHBInfo->backFlag) {
        self->mSelectAnmNum = self->findGroupAnimator(3, 1);
    } else {
        self->mSelectAnmNum = self->findGroupAnimator(1, 1);
    }

    self->mpGroupAnmController[self->mSelectAnmNum]->start();
    self->mState = 16;
    self->mFadeOutSeTime = self->mpGroupAnmController[self->mSelectAnmNum]->getMaxFrame();

    if (self->mpHBInfo->sound_callback != NULL) {
        self->mpHBInfo->sound_callback(2, self->mFadeOutSeTime);
    }
}
/* HomeButton::calc (tp HBMBase.cpp; newer: init_battery/init_volume/init_sound out of line, the simple-sync and
   message counters, the case-16 animation chosen by sequence) */
extern "C" void fn_8031D5F0(hbm21::HomeButton *self, const hbm21::HBMControllerData *pController) {
    int i;

    self->mpPaneManager->calc();

    for (i = 0; i < self->mAnmNum; i++) {
        fn_80317DC0(self->mpAnmController[i]);
    }

    for (i = 0; i < 15; i++) {
        fn_80317DC0(self->mpPairGroupAnmController[i]);
    }

    for (i = 0; i < 74; i++) {
        fn_80317DC0(self->mpGroupAnmController[i]);
    }

    for (i = 0; i < 4; i++) {
        if (self->mOnPaneVibFrame[i] > 0.0f) {
            if (!self->mControllerFlag[i] || !self->getController(i)->isRumbling()) {
                self->mOnPaneVibFrame[i] = 0.0f;
                self->mOnPaneVibWaitFrame[i] = 0.0f;

                if (self->getController(i)->isRumbling()) {
                    self->getController(i)->stopMotor();
                }

                continue;
            }

            self->mOnPaneVibFrame[i] -= self->mpHBInfo->frameDelta;
            if (self->mOnPaneVibFrame[i] <= 0.0f || self->mState == 17) {
                self->getController(i)->stopMotor();
                self->mOnPaneVibFrame[i] = 0.0f;
                self->mOnPaneVibWaitFrame[i] = 9.0f;
            }
            continue;
        } else if (self->mOnPaneVibWaitFrame[i] > 0.0f) {
            self->mOnPaneVibWaitFrame[i] -= self->mpHBInfo->frameDelta;

            if (self->mOnPaneVibWaitFrame[i] <= 0.0f) {
                self->mOnPaneVibWaitFrame[i] = 0.0f;
            }
        }
    }

    switch (self->mState) {
    case 0:
        if (self->mpHBInfo->backFlag) {
            self->mSelectAnmNum = self->findGroupAnimator(2, 0);

            self->mpLayout->GetRootPane()->FindPaneByName((const char *)lbl_80423AB0, true)->SetVisible(false);

            self->mpLayout->GetRootPane()->FindPaneByName((const char *)lbl_80423AB8, true)->SetVisible(true);
        } else {
            self->mSelectAnmNum = self->findGroupAnimator(0, 0);

            self->mpLayout->GetRootPane()->FindPaneByName((const char *)lbl_80423AB0, true)->SetVisible(true);

            self->mpLayout->GetRootPane()->FindPaneByName((const char *)lbl_80423AB8, true)->SetVisible(false);
        }

        self->mpGroupAnmController[self->mSelectAnmNum]->start();

        if (pController) {
            self->mState = 1;
            fn_8031D380((u8 *)self, (s32 *)pController);
        }

        break;

    case 1:
        if (!self->mpGroupAnmController[self->mSelectAnmNum]->isPlaying()) {
            fn_8031D050(self);
            init_vib(self);
            fn_8031D250(self);
            self->play_sound(0);

            self->mState = 2;
        }

        break;

    case 3:
        if (!self->mpGroupAnmController[self->mSelectAnmNum]->isPlaying() && self->mSelectAnmNum != 5) {
            reset_battery(self);
            self->mSelectAnmNum = 5;
            self->mpPairGroupAnmController[self->mSelectAnmNum]->start();
        }

        self->mWaitStopMotorCount--;
        if (self->mWaitStopMotorCount <= 0) {
            for (i = 0; i < 4; i++) {
                fn_802C2CF0(i);
            }

            self->mState = 4;
            self->m234 = 180.0f / spHomeButtonObj->mpHBInfo->frameDelta;
        }

        break;

    case 4:
        if (self->mpGroupAnmController[self->mSelectAnmNum]->isPlaying()) {
            break;
        }

        if (self->m234 > 0) {
            for (i = 0; i < 4; i++) {
                u32 type;
                if (fn_802C2DB0(i, &type) != -1) {
                    break;
                }
            }

            if (i < 4) {
                self->m234--;
                break;
            }

            self->m234 = 0;
        }

        self->mState = 5;
        self->mMsgCount = 0;
        self->mSoundRetryCnt = 0;

        self->mSimpleSyncCallback = ((void *(*)(void *))fn_802C1A20)((void *)fn_8031F850);
        self->mEndSimpleSyncFlag = false;
        self->m093 = false;

        for (i = 0; i < 4; i++) {
            self->getController(i)->m44 = true;
        }

        self->mSimpleSyncFlag = fn_802C1A00();

        if (!self->mSimpleSyncFlag) {
            setSimpleSyncAlarm(self, 0);
        }

        break;

    case 5:
    case 6:
        if (!self->mSimpleSyncFlag || self->mpPairGroupAnmController[self->mSelectAnmNum]->isPlaying()) {
            break;
        }

        if (self->mMsgCount == 0) {
            reset_control(self);
            fn_803238E0(self);
            self->mpPairGroupAnmController[14]->setAnimType(2);
            self->mpPairGroupAnmController[14]->start();
        }

        for (i = 0; i < 4; i++) {
            if (!self->mControllerFlag[i]) {
                break;
            }
        }

        if (i >= 4) {
            self->m093 = true;
        }

        if (self->m093) {
            if (self->mState != 6) {
                if (!fn_8031A0D0(self->getController(self->m088)) || fn_80319E20(self->getController(self->m088), 5)) {
                    self->mState = 6;
                    self->mMsgCount = self->m620;
                }

                self->mSoundRetryCnt++;
                if (self->mSoundRetryCnt > self->m620) {
                    self->mState = 6;
                    self->mMsgCount = self->m620;
                }
            } else {
                self->mMsgCount++;
                if (self->mMsgCount > self->m61C) {
                    self->mState = 7;

                    if (!fn_802C1A10()) {
                        setSimpleSyncAlarm(self, 1);
                    }

                    self->mEndSimpleSyncFlag = true;
                }
            }
        } else {
            self->mMsgCount++;
            if (self->mMsgCount > self->m61C) {
                self->mState = 7;

                if (!fn_802C1A10()) {
                    setSimpleSyncAlarm(self, 1);
                }

                self->mEndSimpleSyncFlag = true;
            }
        }

        break;

    case 7:
        if (!self->mEndSimpleSyncFlag) {
            break;
        }

        ((void *(*)(void *))fn_802C1A20)(self->mSimpleSyncCallback);

        fn_8031A510(self->mpRemoteSpk);

        reset_guiManager(self, -1);

        self->mSelectAnmNum = 6;
        self->mpPairGroupAnmController[self->mSelectAnmNum]->start();

        self->mState = 8;

        self->mpPairGroupAnmController[14]->setAnimType(0);

        self->play_sound(21);

        break;

    case 8:
        if (self->mpPairGroupAnmController[self->mSelectAnmNum]->isPlaying()) {
            break;
        }

        if (self->mSelectAnmNum == 13) {
            reset_window(self);

            self->mpLayout->GetRootPane()->FindPaneByName((const char *)lbl_80423944[2], true)->SetVisible(false);
        } else if (self->mSelectAnmNum == 6) {
            self->mpLayout->GetRootPane()->FindPaneByName((const char *)lbl_80423944[0], true)->SetVisible(false);

            self->mpLayout->GetRootPane()->FindPaneByName((const char *)lbl_80423944[1], true)->SetVisible(false);
        }

        self->mState = 2;
        break;

    case 9:
        if (self->mpGroupAnmController[self->mSelectAnmNum]->isPlaying()) {
            break;
        }

        if (self->mVibFlag) {
            for (i = 0; i < 4; i++) {
                self->getController(i)->stopMotor();
            }
        }

        self->mState = 2;

        break;

    case 10:
        if (self->mpPairGroupAnmController[self->mSelectAnmNum]->isPlaying()) {
            break;
        }

        self->mBar0AnmRev = 0;
        self->mBar1AnmRev = 0;
        self->mBar0AnmRevHold = 0;
        self->mBar1AnmRevHold = 0;

        if (self->mSequence != 1) {
            for (i = 2; i < 7; i++) {
                self->mpLayout->GetRootPane()->FindPaneByName((const char *)lbl_804238F8[i], true)->SetVisible(false);
            }

            self->mState = 2;
        } else {
            self->mSelectAnmNum = 10;
            self->mpPairGroupAnmController[self->mSelectAnmNum]->start();

            self->mSelectAnmNum = 1;
            self->play_sound(7);

            self->mState = 8;
        }

        fn_80320AA0(self);

        break;

    case 11:
        if (self->mpAnmController[self->mSelectAnmNum]->isPlaying()) {
            break;
        }

        self->mSelectAnmNum = 7;
        self->mpPairGroupAnmController[self->mSelectAnmNum]->start();

        self->mState = 12;

        break;

    case 12:
        if (self->mpPairGroupAnmController[self->mSelectAnmNum]->isPlaying()) {
            break;
        }

        fn_80320AA0(self);
        fn_803238E0(self);
        self->mState = 2;

        break;

    case 13:
        if (self->mpGroupAnmController[self->mSelectAnmNum]->isPlaying()) {
            break;
        }

        if (self->mSelectBtnNum >= 0) {
            self->mFader.start();
            self->mState = 19;
            self->mFadeOutSeTime = self->mFader.getMaxFrame();

            if (self->mSelectBtnNum != 3 && self->mpHBInfo->sound_callback != NULL) {
                self->mpHBInfo->sound_callback(3, self->mFadeOutSeTime);
            }
        } else {
            fn_80320AA0(self);
            self->mSelectAnmNum = 13;
            self->mpPairGroupAnmController[self->mSelectAnmNum]->start();
            self->mState = 8;
        }

        reset_guiManager(self, -1);
        break;

    case 14:
        if (self->mpPairGroupAnmController[self->mSelectAnmNum]->isPlaying()) {
            break;
        }

        calc_fadeoutAnm(self);
        break;

    case 15:
        if (self->mpAnmController[self->mSelectAnmNum]->isPlaying()) {
            break;
        }

        self->mFader.start();
        self->m09A = true;
        self->mState = 19;
        self->mFadeOutSeTime = self->mFader.getMaxFrame();

        if (self->mSelectBtnNum != 3 && self->mpHBInfo->sound_callback != NULL) {
            self->mpHBInfo->sound_callback(3, self->mFadeOutSeTime);
        }

        break;

    case 16: {
        hbm21::GroupAnmController *anim;

        if (self->mSequence <= 2) {
            anim = self->mpGroupAnmController[self->mSelectAnmNum];
        }

        if (!anim->isPlaying()) {
            self->mState = 17;

            fadeout_sound(self, 0.0f);
        } else {
            f32 restFrame = anim->getMaxFrame() - anim->getCurrentFrame();
            fadeout_sound(self, restFrame / self->mFadeOutSeTime);
        }
        break;
    }

    case 17:
        self->mState = 18;

        if (self->mSelectBtnNum != 3) {
            stopSound(self);
        }

        setVolume(self->mVolumeNum);
        fn_802C3690(0);
        fn_8031A510(self->mpRemoteSpk);
        fn_8031A790(self->mpRemoteSpk);

        for (i = 0; i < 4; i++) {
            self->mpController[i]->stopMotor();
            fn_80319B00(self->mpController[i]);
        }

        if (self->mSelectBtnNum != 3 && self->mpHBInfo->sound_callback != NULL) {
            self->mpHBInfo->sound_callback(4, 0);
        }

        for (i = 0; i < 4; i++) {
            int anm_no;

            anm_no = self->findGroupAnimator(i + 31, 17);
            self->mpGroupAnmController[anm_no]->stop();

            anm_no = self->findGroupAnimator(i + 31, 18);
            self->mpGroupAnmController[anm_no]->stop();

            anm_no = self->findGroupAnimator(i + 31, 15);
            self->mpGroupAnmController[anm_no]->stop();
        }

        self->mInitFlag = false;
        break;

    case 18:
        self->mState = 2;
        break;

    case 19:
        if (self->mForceSttInitProcFlag) {
            fn_8031D380((u8 *)self, (s32 *)pController);
            self->mForceSttInitProcFlag = false;
        }

        if (self->mForceSttFadeInProcFlag) {
            fn_8031D050(self);
            init_vib(self);
            self->mForceSttFadeInProcFlag = false;
        }

        if (self->mFader.isDone()) {
            if (self->mForceStopSyncFlag) {
                if (!self->mEndSimpleSyncFlag) {
                    break;
                }

                ((void *(*)(void *))fn_802C1A20)(self->mSimpleSyncCallback);
                self->mForceStopSyncFlag = false;
            }

            if (self->mForceEndMsgAnmFlag) {
                int anm_no;

                anm_no = 5;
                fn_80317BF0(self->mpPairGroupAnmController[anm_no]);
                self->mpPairGroupAnmController[anm_no]->stop();

                self->mpLayout->GetRootPane()->FindPaneByName((const char *)lbl_80423944[0], true)->SetVisible(false);
                self->mpLayout->GetRootPane()->FindPaneByName((const char *)lbl_80423944[1], true)->SetVisible(false);

                anm_no = 14;
                if (self->mpPairGroupAnmController[anm_no]->isPlaying()) {
                    fn_80317BF0(self->mpPairGroupAnmController[anm_no]);
                    self->mpPairGroupAnmController[anm_no]->stop();
                }
            }

            self->mState = 17;

            VISetBlack(!(self->m618 == 0 && self->mFader.m0C));
            VIFlush();
            fadeout_sound(self, 0.0f);
        } else {
            f32 restFrame = self->mFader.getMaxFrame() - self->mFader.getFrame();

            fadeout_sound(self, restFrame / self->mFadeOutSeTime);
        }

        break;
    default:
        break;
    }

    if (self->mBar0AnmRev && self->isUpBarActive()) {
        if (self->mBar0AnmRev && self->mBar0AnmRev != self->mBar0AnmRevHold) {
            self->mpPairGroupAnmController[self->mBar0AnmRev]->start();
            self->mBar0AnmRevHold = self->mBar0AnmRev;
        }

        self->mBar0AnmRev = 0;
    }

    if (self->mBar1AnmRev && self->isDownBarActive()) {
        if (self->mBar1AnmRev && self->mBar1AnmRev != self->mBar1AnmRevHold) {
            self->mpGroupAnmController[self->mBar1AnmRev]->start();
            self->mBar1AnmRevHold = self->mBar1AnmRev;
        }

        self->mBar1AnmRev = 0;
    }

    if (pController) {
        fn_8031F890(self, pController);
    }

    self->mpLayout->Animate(0);
    self->mpLayout->CalculateMtx(self->mDrawInfo);

    if (!self->mpHBInfo->cursor) {
        for (i = 0; i < 4; i++) {
            self->mpCursorLayout[i]->CalculateMtx(self->mDrawInfo);
        }
    }

    if (self->mForcusSEWaitTime <= 2) {
        self->mForcusSEWaitTime++;
    }
}
#pragma cplusplus reset
#pragma pop
#pragma pop

#pragma pop

#pragma global_optimizer off
#pragma cplusplus off
void fn_8031F2F0(void *arg0,s32 arg1);
#pragma cplusplus reset
void fn_8031F2F0(void *arg0,s32 arg1) {

struct List {s32 *p;} list;

s32 i;
void *p;
list.p=(s32 *)lbl_80423A50+arg1*4;

for(i=0;i<4;i++) {
if(i<M2C_FIELD((u8 *)arg0+arg1*24,u8 *,0x1C0)) {
#pragma cplusplus on
p=((VBinder *)M2C_FIELD(M2C_FIELD(arg0,void **,0x238),void **,0x10))->s13((void *)list.p[i],1);
#pragma cplusplus reset
M2C_FIELD(p,u8 *,0xCF)=(M2C_FIELD(p,u8 *,0xCF)&0xFE)|1;
} else {
#pragma cplusplus on
p=((VBinder *)M2C_FIELD(M2C_FIELD(arg0,void **,0x238),void **,0x10))->s13((void *)list.p[i],1);
#pragma cplusplus reset
M2C_FIELD(p,u8 *,0xCF)=M2C_FIELD(p,u8 *,0xCF)&0xFE;
}
}
if(M2C_FIELD((u8 *)arg0+arg1*24,u8 *,0x1C0)<2) {
{s32 k; const s32 *tbl=(const s32 *)lbl_803D8110; for(k=0;k<74;tbl+=2,k++) { if(arg1+31==tbl[0] && tbl[1]==21) { i=k; goto found21; } } i=-1; } found21:
list=*(struct List *)((u8 *)arg0+i*4+0x2F0); fn_80317BF0(list.p); M2C_FIELD(list.p,s32 *,0x14)=1;
} else {
{s32 k; const s32 *tbl=(const s32 *)lbl_803D8110; for(k=0;k<74;tbl+=2,k++) { if(arg1+31==tbl[0] && tbl[1]==17) { i=k; goto found17; } } i=-1; } found17:
list=*(struct List *)((u8 *)arg0+i*4+0x2F0); fn_80317BF0(list.p); M2C_FIELD(list.p,s32 *,0x14)=1;
}
if(M2C_FIELD(arg0,s32 *,0x7C)<100) M2C_FIELD(arg0,s32 *,0x7C)=0;
#pragma dont_inline on
fn_8031A280(M2C_FIELD((u8 *)arg0+arg1*4,s32 **,0x2AC));
#pragma global_optimizer reset

}

#pragma dont_inline reset
#pragma global_optimizer off
#pragma cplusplus off
void fn_8031F500(void *arg0);
#pragma cplusplus reset
void fn_8031F500(void *arg0) {
void GXBegin(s32,s32,s32);
HBMColor color,black,rgb;
u8 alpha;
u8 *p;
s32 i;
u32 word;
fn_8031BAB0();
DrawHBM(M2C_FIELD(arg0,void**,0x238),(u8*)arg0+0x258);
if(M2C_FIELD(M2C_FIELD(arg0,void**,4),s32*,0x20)==0) {
p=(u8*)arg0+12;
i=3;
do {
DrawHBM(M2C_FIELD(p,void**,0x23C),(u8*)arg0+0x258);
--i;p-=4;
} while(i>=0);
}
alpha=(M2C_FIELD(arg0,s32*,0x454)*255)/M2C_FIELD(arg0,s32*,0x458);
fn_8031BAB0();
if(M2C_FIELD(arg0,u8*,0x460)) {
rgb.c.r=M2C_FIELD(arg0,u8*,0x461);
rgb.c.g=M2C_FIELD(arg0,u8*,0x462);
rgb.c.b=M2C_FIELD(arg0,u8*,0x463);
rgb.c.a=alpha;
word=rgb.word;
} else {
black.word=0;
black.c.a=alpha;
word=black.word;
}
color.word=word;
GXSetTevColor(1,&color.word);
GXBegin(0x80,0,4);
*(volatile f32*)0xCC008000=-1000.0f;
*(volatile f32*)0xCC008000=-1000.0f;
*(volatile f32*)0xCC008000=-1000.0f;
*(volatile f32*)0xCC008000=1000.0f;
*(volatile f32*)0xCC008000=1000.0f;
*(volatile f32*)0xCC008000=1000.0f;
*(volatile f32*)0xCC008000=1000.0f;
*(volatile f32*)0xCC008000=-1000.0f;
}
#pragma global_optimizer reset
#pragma push
#pragma dont_inline on
#pragma cplusplus off
void fn_8031F660(void *alarm, void *context);
#pragma cplusplus reset
void fn_8031F660(void *alarm, void *context) {
    extern M2C_UNK lbl_804E7368[24];
    s32 OSGetAlarmUserData();
    void OSSetAlarmUserData(void *, s32);
    s32 fn_802C3C40(s32);
    M2C_UNK OSCancelAlarm(void *);
    void OSSetAlarm(void *, s64, void (*)(void *, void *));
    u8 *obj;
    u32 data;
    u8 *p;
    long chan;
    u16 val;

    data = ((u32 (*)(void *)) OSGetAlarmUserData)(alarm);
    chan = data >> 16;
    obj = *(u8 **) lbl_804E7368;
    val = data;

    if (fn_802C3C40(chan) == 0 || fn_8031A0D0(M2C_FIELD(obj + chan * 4, void **, 0x2AC)) == 0) {
        p = (u8 *) ((u32) obj + chan * 0x30 + 0x528);
        OSSetAlarmUserData(p, (chan << 16) | (chan + 2));
        OSCancelAlarm(p);
        OSSetAlarm(p, (*(u32 *) 0x800000F8 / 4 / 1000) * 50, fn_8031F660);
    } else {
        fn_80319D80(M2C_FIELD(obj + chan * 4, void **, 0x2AC), val);
    }
}
#pragma pop
#pragma pop
#pragma cplusplus off
void fn_8031F750(void);
#pragma cplusplus reset
void fn_8031F750(void) {
    M2C_UNK OSGetAlarmUserData(void);
    void fn_8031A160(void *);

    fn_8031A160((void *) OSGetAlarmUserData());
}

#pragma cplusplus off
void fn_8031F780(void *alarm, void *context);
#pragma cplusplus reset
void fn_8031F780(void *alarm, void *context) {
    extern M2C_UNK lbl_804E7368[24];
    s32 OSGetAlarmUserData();
    M2C_UNK OSCancelAlarm(void *);
    void OSSetAlarmUserData(void *, s32);
    void OSSetAlarm(void *, s64, void (*)(void *, void *));
    u8 *obj = *(u8 **) lbl_804E7368;
    s32 ctx = ((s32 (*)(void *)) OSGetAlarmUserData)(alarm);
    s32 done = 0;

    if (ctx == 0) {
        if (fn_802C1A00()) {
            obj[0x91] = 1;
            done = 1;
        }
    } else if (fn_802C1A10()) {
        done = 1;
    }
    if (!done) {
        OSCancelAlarm(obj + 0x5E8);
        OSSetAlarmUserData(obj + 0x5E8, ctx);
        OSSetAlarm(obj + 0x5E8, (*(u32 *) 0x800000F8 / 4 / 1000) * 100, fn_8031F780);
    }
}

#pragma cplusplus off
void fn_8031F850(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8031F850(s32 arg0, s32 arg1) {
    extern M2C_UNK lbl_804E7368[24];
    void (*cb)(s32, s32);

    if (arg0 == 1) {
        M2C_FIELD(*(void **) lbl_804E7368, u8 *, 0x92) = 1;
    }
    cb = M2C_FIELD(*(void **) lbl_804E7368, void (**)(s32, s32), 0x20C);
    if (cb != NULL) {
        cb(arg0, arg1);
    }
}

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
#pragma push
#pragma dont_inline off
#pragma opt_lifetimes on
#pragma cplusplus on
extern "C" {
s32 fn_802C2DB0(s32, void *);
f32 fn_8032F2C0(f32, f32);
void OSSetAlarmUserData(void *, s32);
M2C_UNK OSCancelAlarm(void *);
void OSSetAlarm(void *, s64, void (*)(void *, void *));
void fn_803201F0(void *, s32);
}
extern "C" const hbm21::Rect fn_80326C40(const hbm21::Layout *);
static void update_posController(hbm21::HomeButton *self, int id) {
    hbm21::HBController *pCon = ((hbm21::HBController *(*)(hbm21::Controller *))fn_8031A0E0)(self->mpController[id]);
    hbm21::Rect layoutRect = fn_80326C40(self->mpLayout);
    f32 x = pCon->x * layoutRect.right;
    f32 y = pCon->y * layoutRect.bottom;
    hbm21::VEC2 pos(x, y);
    self->mpCursorLayout[id]->GetRootPane()->FindPaneByName((const char *)lbl_80422FB8, true)->SetTranslate(pos);
}
/* HomeButton::update (tp HBMBase.cpp, newer: frame-rate scaled draw delay, wpad_err -7, m088, the speaker alarm and
   the cursor position update inlined) */
extern "C" void fn_8031F890(hbm21::HomeButton *self, const hbm21::HBMControllerData *pController) {
#define IsValidDevType_(x) ((x)->use_devtype != 2 || (x)->kpad->dev_type != 2)
#define IsValidDevType2_(x) ((x)->use_devtype == 2 && (x)->kpad->dev_type == 2)
    extern M2C_UNK lbl_804E7368[24];
    int i, anm_no;

    self->mFader.calc();

    for (i = 0; i < 4; i++) {
        if (pController->wiiCon[i].kpad) {
            if (pController->wiiCon[i].kpad->wpad_err != -1) {
                if (self->mPadDrawTime[i] > (int)(0.5f + 5.0f / (*(hbm21::HomeButton **)lbl_804E7368)->mpHBInfo->frameDelta)) {
                    if (pController->wiiCon[i].kpad->wpad_err == 0 || pController->wiiCon[i].kpad->wpad_err == -7) {
                        bool pointerEnableFlag;
                        if (IsValidDevType_(&pController->wiiCon[i])) {
                            if (pController->wiiCon[i].kpad->dpd_valid_fg > 0) {
                                pointerEnableFlag = true;
                            } else {
                                pointerEnableFlag = false;
                            }
                        } else {
                            pointerEnableFlag = true;
                        }
                        fn_80319B80(self->mpController[i], (void *)&pController->wiiCon[i], pointerEnableFlag);
                        if (!self->mpHBInfo->cursor) {
                            self->mpCursorLayout[i]->GetRootPane()->FindPaneByName((const char *)lbl_80422FB8, true)->SetVisible(true);
                        }
                    }
                } else {
                    self->mPadDrawTime[i]++;
                }
                if (IsValidDevType_(&pController->wiiCon[i]) && pController->wiiCon[i].kpad->dpd_valid_fg <= 0) {
                    s32 result;
                    u32 type;
                    result = fn_802C2DB0(i, &type);
                    if (pController->wiiCon[i].kpad->wpad_err != -2 && result != -2) {
                        fn_80319D30(self->mpController[i]);
                    }
                }
            } else {
                fn_80319D30(self->mpController[i]);
                if (!self->mpHBInfo->cursor) {
                    self->mpCursorLayout[i]->GetRootPane()->FindPaneByName((const char *)lbl_80422FB8, true)->SetVisible(false);
                }
            }

            if (!self->mControllerFlag[i]) {
                self->m088 = i;
                self->mControllerFlag[i] = true;
                fn_8031A190(self->getController(i), (s32)&self->mWpadInfo[i]);
                anm_no = self->findGroupAnimator(i + 31, 17);
                self->mpGroupAnmController[anm_no]->start();
                anm_no = self->findGroupAnimator(i + 31, 18);
                self->mpGroupAnmController[anm_no]->stop();
                anm_no = self->findGroupAnimator(i + 31, 15);
                self->mpGroupAnmController[anm_no]->start();
                self->play_sound(i + 17);
                fn_80319D50(self->getController(i));
                self->getController(i)->startMotor();
                OSSetAlarmUserData(&self->mAlarm[i], (s32)self->getController(i));
                OSCancelAlarm(&self->mAlarm[i]);
                OSSetAlarm(&self->mAlarm[i], (*(u32 *)0x800000F8 / 4 / 1000) * 300, (void (*)(void *, void *))fn_8031F750);
                OSSetAlarmUserData(&self->mSpeakerAlarm[i], (i << 16) | (i + 2));
                OSCancelAlarm(&self->mSpeakerAlarm[i]);
                OSSetAlarm(&self->mSpeakerAlarm[i], (*(u32 *)0x800000F8 / 4 / 1000) * 400, (void (*)(void *, void *))fn_8031F660);
            }

            if (pController->wiiCon[i].kpad->wpad_err == 0 || pController->wiiCon[i].kpad->wpad_err == -7) {
                hbm21::VEC3 vec;
                if (IsValidDevType2_(&pController->wiiCon[i])) {
                    vec = hbm21::VEC3(0.0f, 0.0f, 15.0f);
                } else {
                    hbm21::Vec2C v = pController->wiiCon[i].kpad->horizon;
                    f32 mRad = fn_8032F2C0(-v.y, v.x) * 1.40625f;
                    vec = hbm21::VEC3(0.0f, 0.0f, mRad);
                }
                if (!self->mpHBInfo->cursor) {
                    self->mpCursorLayout[i]->GetRootPane()->FindPaneByName((const char *)lbl_80422FC4[0], true)->SetRotate(vec);
                    self->mpCursorLayout[i]->GetRootPane()->FindPaneByName((const char *)lbl_80422FD0[0], true)->SetRotate(vec);
                }
                if (self->mGetPadInfoTime > 100) {
                    fn_8031A190(self->getController(i), (s32)&self->mWpadInfo[i]);
                }
                fn_803201F0(self, i);
                if (!self->mpHBInfo->cursor) {
                    update_posController(self, i);
                }
            }

            if (fn_8031A250((s32 *)self->getController(i))) {
                fn_8031F2F0(self, i);
            }
        } else {
            if (self->mControllerFlag[i]) {
                anm_no = self->findGroupAnimator(i + 31, 17);
                self->mpGroupAnmController[anm_no]->start();
                anm_no = self->findGroupAnimator(i + 31, 18);
                self->mpGroupAnmController[anm_no]->start();
                for (int j = 0; j < 4; j++) {
                    self->mpLayout->GetRootPane()->FindPaneByName(((const char *(*)[4])lbl_80423A50)[i][j], true)->SetVisible(false);
                }
                if (!self->mpHBInfo->cursor) {
                    self->mpCursorLayout[i]->GetRootPane()->FindPaneByName((const char *)lbl_80422FB8, true)->SetVisible(false);
                }
                self->mPadDrawTime[i] = 0;
                self->mControllerFlag[i] = false;
                fn_80319D30(self->mpController[i]);
                fn_80319D10(self->mpController[i]);
                fn_80319D60(self->mpController[i]);
            }
            if (i < 0) {
                for (int k = 0; k < 8; k++) {
                    self->mpPaneManager->update(k, 0, 0, 0, NULL, -10000.0f, -10000.0f);
                }
            } else {
                self->mpPaneManager->update(i, 0, 0, 0, NULL, -10000.0f, -10000.0f);
            }
        }
    }

    if (self->mGetPadInfoTime > 100) {
        self->mGetPadInfoTime = 0;
    } else {
        self->mGetPadInfoTime++;
    }
#undef IsValidDevType2_
#undef IsValidDevType_
}
#pragma cplusplus reset
#pragma pop

#pragma push
#pragma dont_inline off
#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void fn_803201F0(void *arg0, s32 arg1) {
 const f32 *pool = lbl_803D80A8;
 u8 *obj;
 void *o;
 s32 k;
 u32 btn;
 f32 x, y;
 if (M2C_FIELD(arg0,s32*,0x14) == 2) {
  obj = ((u8*(*)(void*))fn_8031A0E0)(M2C_FIELD((u8*)arg0+arg1*4,void**,0x2AC));
  x = 608.0f * M2C_FIELD(obj,f32*,8) / 2.0f;
  y = 456.0f * M2C_FIELD(obj,f32*,0xC) / 2.0f;
  if (M2C_FIELD(arg0,u8*,0x8F)) {
   o = M2C_FIELD(arg0,void**,4);
   x *= M2C_FIELD(o,f32*,0x34);
   y *= M2C_FIELD(o,f32*,0x38);
  }
  M2C_FIELD(arg0,VPointer250**,0x250)->SetPointer(arg1,M2C_FIELD(obj,s32*,0x10),M2C_FIELD(obj,s32*,0x14),M2C_FIELD(obj,s32*,0x18),obj,x,-y);
  btn = M2C_FIELD(obj,u32*,0x10);
  if ((btn & 0x8000) && M2C_FIELD(arg0,s32*,0x14) == 2) {
   if (M2C_FIELD(arg0,s32*,0) == 1) {
    M2C_FIELD(arg0,VPointer250**,0x250)->SetPointer(arg1,0,0,0,0,0.0f,-180.0f);
    obj = M2C_FIELD(arg0,u8**,0x428); fn_80317BF0(obj); M2C_FIELD(obj,s32*,0x14) = 1;
    M2C_FIELD(arg0,s32*,0x18) = 2;
    obj = M2C_FIELD((u8*)arg0+M2C_FIELD(arg0,s32*,0x18)*4,u8**,0x418); fn_80317BF0(obj); M2C_FIELD(obj,s32*,0x14) = 1;
    obj = M2C_FIELD(arg0,u8**,0x444); fn_80317BF0(obj); M2C_FIELD(obj,s32*,0x14) = 1;
    M2C_FIELD(arg0,s32*,0x14) = 10;
    M2C_FIELD(arg0,s32*,0) = 0;
    HBMNotify(arg0, 8);
   } else if (M2C_FIELD(arg0,s32*,0) == 0) {
    obj = M2C_FIELD(arg0,u8**,0x424);
    if (M2C_FIELD(obj,s32*,0x14) == 1) M2C_FIELD(obj,s32*,0x14) = 0;
    obj = M2C_FIELD(arg0,u8**,0x448);
    if (M2C_FIELD(obj,s32*,0x14) == 1) M2C_FIELD(obj,s32*,0x14) = 0;
    M2C_FIELD(arg0,s32*,0xB8) = 0;
    M2C_FIELD(arg0,s32*,0x18) = 4;
    obj = M2C_FIELD((u8*)arg0+M2C_FIELD(arg0,s32*,0x18)*4,u8**,0x418); fn_80317BF0(obj); M2C_FIELD(obj,s32*,0x14) = 1;
    M2C_FIELD(arg0,s32*,0x14) = 14;
    HBMNotify(arg0, 1);
   }
  } else if (M2C_FIELD(arg0,s32*,0) == 1 && M2C_FIELD(arg0,s32*,0x14) == 2) {
   if (btn & 0x1000) {
    if (M2C_FIELD(arg0,s32*,0x84) > 0) {
     M2C_FIELD(arg0,s32*,0x84)--;
     k = FindHBMEntryCount((const s32 *)lbl_803D8110, 74, M2C_FIELD(arg0,s32*,0x84) + 21, 10);
     M2C_FIELD(M2C_FIELD((u8*)arg0+k*4,void**,0x2F0),s32*,0x14) = 0;
     k = FindHBMEntryCount((const s32 *)lbl_803D8110, 74, M2C_FIELD(arg0,s32*,0x84) + 21, 9);
     obj = M2C_FIELD((u8*)arg0+k*4,u8**,0x2F0); fn_80317BF0(obj); M2C_FIELD(obj,s32*,0x14) = 1;
     k = FindHBMEntry((const s32 *)lbl_803D8110, 11, 5);
     obj = M2C_FIELD((u8*)arg0+k*4,u8**,0x2F0); fn_80317BF0(obj); M2C_FIELD(obj,s32*,0x14) = 1;
     if (M2C_FIELD(arg0,s32*,0x84) == 0) {
      HBMNotify(arg0, 12);
      HBMSetVolumeAllPool(arg0, pool);
     } else {
      HBMNotify(arg0, 10);
      HBMSetVolumeAllPool(arg0, pool);
     }
    } else {
     HBMNotify(arg0, 13);
    }
   } else if (btn & 0x10) {
    if (M2C_FIELD(arg0,s32*,0x84) < 10) {
     k = FindHBMEntryCount((const s32 *)lbl_803D8110, 74, M2C_FIELD(arg0,s32*,0x84) + 21, 9);
     M2C_FIELD(M2C_FIELD((u8*)arg0+k*4,void**,0x2F0),s32*,0x14) = 0;
     k = FindHBMEntryCount((const s32 *)lbl_803D8110, 74, M2C_FIELD(arg0,s32*,0x84) + 21, 10);
     obj = M2C_FIELD((u8*)arg0+k*4,u8**,0x2F0); fn_80317BF0(obj); M2C_FIELD(obj,s32*,0x14) = 1;
     M2C_FIELD(arg0,s32*,0x84)++;
     k = FindHBMEntry((const s32 *)lbl_803D8110, 12, 5);
     obj = M2C_FIELD((u8*)arg0+k*4,u8**,0x2F0); fn_80317BF0(obj); M2C_FIELD(obj,s32*,0x14) = 1;
     if (M2C_FIELD(arg0,s32*,0x84) == 10) {
      HBMNotify(arg0, 11);
      HBMSetVolumeAllPool(arg0, pool);
     } else {
      HBMNotify(arg0, 9);
      HBMSetVolumeAllPool(arg0, pool);
     }
    } else {
     HBMNotify(arg0, 13);
    }
   }
  }
 } else if (M2C_FIELD(arg0,s32*,0) == 1 && M2C_FIELD(arg0,volatile s32*,0x14) == 5
   && M2C_FIELD(M2C_FIELD((u8*)arg0+M2C_FIELD(arg0,s32*,0x18)*4,void**,0x418),s32*,0x14) != 1
   && M2C_FIELD(((u8*(*)(void*))fn_8031A0E0)(M2C_FIELD((u8*)arg0+arg1*4,void**,0x2AC)),s32*,0x10) != 0) {
  M2C_FIELD(arg0,s32*,0x1C) = M2C_FIELD(arg0,s32*,0x61C);
 }
}
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma pop
#pragma cplusplus off
void fn_80320AA0(void *arg0);
#pragma cplusplus reset
void fn_80320AA0(void *arg0) {

s32 i;
s32 *p;
void *pane;
switch(M2C_FIELD(arg0,s32*,0)) {
case 0:
p=lbl_804238F8;
for(i=0;i<10;i++,p++) {
if(i<2 || i==9) {
pane=M2C_FIELD(M2C_FIELD(arg0,void**,0x238),void**,0x10);
#pragma cplusplus on
pane=((VBinder*)pane)->s13((void*)*p,1);
M2C_FIELD(arg0,HBMControl**,0x250)->FindControl(pane)->SetEnabled(1);
#pragma cplusplus reset

} else {
pane=M2C_FIELD(M2C_FIELD(arg0,void**,0x238),void**,0x10);
#pragma cplusplus on
pane=((VBinder*)pane)->s13((void*)*p,1);
M2C_FIELD(arg0,HBMControl**,0x250)->FindControl(pane)->SetEnabled(0);
#pragma cplusplus reset

}
}
break;
case 1:
p=lbl_804238F8;
for(i=0;i<10;i++,p++) {
if((u32)(i-1)<=5 || i==9) {
pane=M2C_FIELD(M2C_FIELD(arg0,void**,0x238),void**,0x10);
#pragma cplusplus on
pane=((VBinder*)pane)->s13((void*)*p,1);
M2C_FIELD(arg0,HBMControl**,0x250)->FindControl(pane)->SetEnabled(1);
#pragma cplusplus reset

} else {
pane=M2C_FIELD(M2C_FIELD(arg0,void**,0x238),void**,0x10);
#pragma cplusplus on
pane=((VBinder*)pane)->s13((void*)*p,1);
M2C_FIELD(arg0,HBMControl**,0x250)->FindControl(pane)->SetEnabled(0);
#pragma cplusplus reset

}
}
break;
case 2:
p=lbl_804238F8;
for(i=0;i<10;i++,p++) {
if(i<7 || i==9) {
pane=M2C_FIELD(M2C_FIELD(arg0,void**,0x238),void**,0x10);
#pragma cplusplus on
pane=((VBinder*)pane)->s13((void*)*p,1);
M2C_FIELD(arg0,HBMControl**,0x250)->FindControl(pane)->SetEnabled(0);
#pragma cplusplus reset

} else {
pane=M2C_FIELD(M2C_FIELD(arg0,void**,0x238),void**,0x10);
#pragma cplusplus on
pane=((VBinder*)pane)->s13((void*)*p,1);
M2C_FIELD(arg0,HBMControl**,0x250)->FindControl(pane)->SetEnabled(1);
#pragma cplusplus reset

}
}
break;
}
}

#pragma push
#pragma dont_inline off
#pragma opt_lifetimes on
#pragma cplusplus on
extern "C" s32 fn_80323B50(void *, void *);
/* HomeButton::startPointEvent (tp HBMBase.cpp; setForcusSE and play_sound inlined) */
extern "C" void fn_80320D60(hbm21::HomeButton *self, const char *pPane, void *pData) {
    int anm_no;
    int btn_no = fn_80323B50(self, (void *)pPane);
    hbm21::HBController *pCon = static_cast<hbm21::HBController *>(pData);
    bool onFlag = false;

    if (self->isActive() && btn_no != -1 && !self->mPaneCounter[btn_no]) {
        if (self->mSequence != 2 && btn_no < self->mButtonNum) {
            anm_no = self->findAnimator(btn_no, 0);
            self->mpAnmController[anm_no]->start();
            if (self->mSequence == 0) {
                self->setForcusSE();
                onFlag = true;
            }
        } else {
            switch (btn_no - self->mButtonNum) {
            case 0:
                if (self->mSequence == 0) {
                    if (self->isUpBarActive()) {
                        self->mpPairGroupAnmController[3]->start();
                        self->mBar0AnmRevHold = 3;
                        self->mBar0AnmRev = 0;
                        self->setForcusSE();
                        onFlag = true;
                    } else {
                        self->mBar0AnmRev = 3;
                    }
                }
                break;
            case 1:
            case 9:
                if (self->mSequence == 0) {
                    anm_no = self->findGroupAnimator(4, 2);
                    if (self->isDownBarActive()) {
                        self->mpGroupAnmController[anm_no]->start();
                        self->mBar1AnmRevHold = anm_no;
                        self->mBar1AnmRev = 0;
                        self->setForcusSE();
                        onFlag = true;
                    } else {
                        self->mBar1AnmRev = anm_no;
                    }
                } else if (self->mSequence == 1) {
                    anm_no = self->findGroupAnimator(4, 19);
                    if (self->isDownBarActive()) {
                        self->mpGroupAnmController[anm_no]->start();
                        self->mBar1AnmRevHold = anm_no;
                        self->mBar1AnmRev = 0;
                        self->setForcusSE();
                        onFlag = true;
                    } else {
                        self->mBar1AnmRev = anm_no;
                    }
                }
                break;
#define SPE_CASE(n, seq, pane, anm) \
            case n: \
                if (self->mSequence == seq) { \
                    anm_no = self->findGroupAnimator(pane, anm); \
                    self->mpGroupAnmController[anm_no]->start(); \
                    self->setForcusSE(); \
                    onFlag = true; \
                } \
                break;
            SPE_CASE(2, 1, 6, 4)
            SPE_CASE(3, 1, 7, 4)
            SPE_CASE(4, 1, 8, 4)
            SPE_CASE(5, 1, 9, 4)
            SPE_CASE(6, 1, 10, 4)
            SPE_CASE(7, 2, 17, 11)
            SPE_CASE(8, 2, 18, 11)
#undef SPE_CASE
            }
        }
    }

    if (btn_no == self->mButtonNum + 1 || btn_no == self->mButtonNum + 9) {
        self->mPaneCounter[self->mButtonNum + 1]++;
        self->mPaneCounter[self->mButtonNum + 9]++;
    } else {
        self->mPaneCounter[btn_no]++;
    }

    if (onFlag && pCon) {
        if (!self->getController(pCon->chan)->isRumbling() && self->mOnPaneVibWaitFrame[pCon->chan] <= 0.0f) {
            self->mOnPaneVibFrame[pCon->chan] = 3.0f;
            self->getController(pCon->chan)->startMotor();
        }
    }
}
#pragma cplusplus reset
#pragma pop

#pragma push
#pragma dont_inline off
#pragma opt_lifetimes on
#pragma cplusplus on
extern "C" s32 fn_80323B50(void *, void *);
/* HomeButton::startLeftEvent (tp HBMBase.cpp) */
extern "C" void fn_80321BB0(hbm21::HomeButton *self, const char *pPane) {
    int anm_no;
    int btn_no = fn_80323B50(self, (void *)pPane);

    if (0 < self->mPaneCounter[btn_no]) {
        if (btn_no == self->mButtonNum + 1 || btn_no == self->mButtonNum + 9) {
            self->mPaneCounter[self->mButtonNum + 1]--;
            self->mPaneCounter[self->mButtonNum + 9]--;
        } else {
            self->mPaneCounter[btn_no]--;
        }
    }

    if (self->isActive() && btn_no != -1 && !self->mPaneCounter[btn_no]) {
        if (self->mSequence != 2 && btn_no < self->mButtonNum) {
            anm_no = self->findAnimator(btn_no, 2);
            self->mpAnmController[anm_no]->start();
        } else {
            switch (btn_no - self->mButtonNum) {
            case 0:
                if (self->mSequence == 0) {
                    if (self->isUpBarActive()) {
                        self->mpPairGroupAnmController[12]->start();
                        self->mBar0AnmRevHold = 12;
                        self->mBar0AnmRev = 0;
                    } else {
                        self->mBar0AnmRev = 12;
                    }
                }
                break;
            case 1:
            case 9:
                if (self->mSequence == 0) {
                    anm_no = self->findGroupAnimator(5, 3);
                    if (self->isDownBarActive()) {
                        self->mpGroupAnmController[anm_no]->start();
                        self->mBar1AnmRevHold = anm_no;
                        self->mBar1AnmRev = 0;
                    } else {
                        self->mBar1AnmRev = anm_no;
                    }
                } else if (self->mSequence == 1) {
                    anm_no = self->findGroupAnimator(5, 20);
                    if (self->isDownBarActive()) {
                        self->mpGroupAnmController[anm_no]->start();
                        self->mBar1AnmRevHold = anm_no;
                        self->mBar1AnmRev = 0;
                    } else {
                        self->mBar1AnmRev = anm_no;
                    }
                }
                break;
            case 2:
                if (self->mSequence == 1) { anm_no = self->findGroupAnimator(6, 7); self->mpGroupAnmController[anm_no]->start(); }
                break;
            case 3:
                if (self->mSequence == 1) { anm_no = self->findGroupAnimator(7, 7); self->mpGroupAnmController[anm_no]->start(); }
                break;
            case 4:
                if (self->mSequence == 1) { anm_no = self->findGroupAnimator(8, 7); self->mpGroupAnmController[anm_no]->start(); }
                break;
            case 5:
                if (self->mSequence == 1) { anm_no = self->findGroupAnimator(9, 7); self->mpGroupAnmController[anm_no]->start(); }
                break;
            case 6:
                if (self->mSequence == 1) { anm_no = self->findGroupAnimator(10, 7); self->mpGroupAnmController[anm_no]->start(); }
                break;
            case 7:
                if (self->mSequence == 2) { anm_no = self->findGroupAnimator(17, 12); self->mpGroupAnmController[anm_no]->start(); }
                break;
            case 8:
                if (self->mSequence == 2) { anm_no = self->findGroupAnimator(18, 12); self->mpGroupAnmController[anm_no]->start(); }
                break;
            }
        }
    }
}
#pragma cplusplus reset
#pragma pop

#pragma push
#pragma dont_inline off
#pragma opt_lifetimes on
#pragma cplusplus on
extern "C" s32 fn_80323B50(void *, void *);
extern "C" void fn_802C3420(s32);
/* HomeButton::startTrigEvent (tp HBMBase.cpp, newer: the dialog text length, the control-bar order, frame-rate
   scaled motor wait, the fader flag) */
extern "C" void fn_80322680(hbm21::HomeButton *self, const char *pPane) {
    extern M2C_UNK lbl_804E7368[24];
    int anm_no;
    int btn_no;

    btn_no = fn_80323B50(self, (void *)pPane);

    if (self->isActive() && btn_no != -1) {
        if (self->mSequence == 0 && btn_no < self->mButtonNum) {
            self->mSelectBtnNum = btn_no + 1;
            self->mSelectAnmNum = self->findAnimator(btn_no + 4, 1);
            self->mpAnmController[self->mSelectAnmNum]->start();
            self->play_sound(5);

            if (self->mDialogFlag[btn_no]) {
                self->mState = 11;
                self->mSequence = 2;

                hbm21::Pane *p_pane = self->mpLayout->GetRootPane()->FindPaneByName((const char *)lbl_80423944[2], true);
                hbm21::TextBox *p_text = hbm21::DynamicCastTextBox(p_pane);
                int len;
                if (self->mpHBInfo->m24 & (btn_no + 1)) {
                    for (len = 0;; len++) {
                        if (self->mpText[self->mpHBInfo->region][btn_no + 2][(u16)len] == 0xFF1F || self->mpText[self->mpHBInfo->region][btn_no + 2][(u16)len] == 0x3F) {
                            break;
                        }
                    }
                } else {
                    for (len = 0;; len++) {
                        if (self->mpText[self->mpHBInfo->region][btn_no + 2][(u16)len + 1] == 0x22) {
                            break;
                        }
                    }
                }
                p_text->SetString(self->mpText[self->mpHBInfo->region][btn_no + 2], 0, (u16)len + 1);
                self->mpLayout->GetRootPane()->FindPaneByName((const char *)lbl_80423944[2], true)->SetVisible(true);
            } else {
                self->mState = 15;
            }
        } else {
            switch (btn_no - self->mButtonNum) {
            case 0:
                if (self->mpPairGroupAnmController[12]->isPlaying()) {
                    self->mpPairGroupAnmController[12]->stop();
                }
                if (self->mpPairGroupAnmController[3]->isPlaying()) {
                    self->mpPairGroupAnmController[3]->stop();
                }
                self->mSelectBtnNum = 0;
                self->mSelectAnmNum = 4;
                self->mpPairGroupAnmController[self->mSelectAnmNum]->start();
                self->mState = 14;
                self->play_sound(1);
                break;
            case 1:
            case 9:
                if (self->mSequence == 1) {
                    self->mpPairGroupAnmController[4]->start();
                    self->mpPairGroupAnmController[11]->start();
                    self->mSelectAnmNum = 2;
                    self->mpPairGroupAnmController[self->mSelectAnmNum]->start();
                    self->mState = 10;
                    self->mSequence = 0;
                    self->play_sound(8);
                } else if (self->mSequence == 0) {
                    self->mpPairGroupAnmController[1]->start();
                    self->mSelectAnmNum = 9;
                    self->mpPairGroupAnmController[self->mSelectAnmNum]->start();
                    self->mState = 10;
                    for (int i = 2; i < 7; i++) {
                        self->mpLayout->GetRootPane()->FindPaneByName((const char *)lbl_804238F8[i], true)->SetVisible(true);
                    }
                    self->mSequence = 1;
                    self->play_sound(5);
                }
                break;
            case 2:
                if (self->mVolumeNum > 0) {
                    self->mVolumeNum--;
                    anm_no = self->findGroupAnimator(self->mVolumeNum + 21, 10);
                    self->mpGroupAnmController[anm_no]->stop();
                    anm_no = self->findGroupAnimator(self->mVolumeNum + 21, 9);
                    self->mpGroupAnmController[anm_no]->start();
                    if (self->mVolumeNum == 0) {
                        self->play_sound(12);
                        for (int i = 0; i < 4; i++) {
                            fn_80319D70(self->getController(i), self->mVolumeNum / 10.0f);
                            fn_80319D80(self->getController(i), 1);
                        }
                    } else {
                        self->play_sound(10);
                        for (int i = 0; i < 4; i++) {
                            fn_80319D70(self->getController(i), self->mVolumeNum / 10.0f);
                            fn_80319D80(self->getController(i), 1);
                        }
                    }
                    anm_no = self->findGroupAnimator(11, 5);
                    self->mpGroupAnmController[anm_no]->start();
                } else {
                    self->play_sound(13);
                }
                break;
            case 3:
                if (self->mVolumeNum < 10) {
                    anm_no = self->findGroupAnimator(self->mVolumeNum + 21, 9);
                    self->mpGroupAnmController[anm_no]->stop();
                    anm_no = self->findGroupAnimator(self->mVolumeNum + 21, 10);
                    self->mpGroupAnmController[anm_no]->start();
                    self->mVolumeNum++;
                    if (self->mVolumeNum == 10) {
                        self->play_sound(11);
                        for (int i = 0; i < 4; i++) {
                            fn_80319D70(self->getController(i), self->mVolumeNum / 10.0f);
                            fn_80319D80(self->getController(i), 1);
                        }
                    } else {
                        self->play_sound(9);
                        for (int i = 0; i < 4; i++) {
                            fn_80319D70(self->getController(i), self->mVolumeNum / 10.0f);
                            fn_80319D80(self->getController(i), 1);
                        }
                    }
                    anm_no = self->findGroupAnimator(12, 5);
                    self->mpGroupAnmController[anm_no]->start();
                } else {
                    self->play_sound(13);
                }
                break;
            case 4:
                if (!self->mVibFlag) {
                    self->mVibFlag = true;
                    fn_802C3420(self->mVibFlag);
                    anm_no = self->findGroupAnimator(14, 8);
                    self->mpGroupAnmController[anm_no]->start();
                    self->mSelectAnmNum = self->findGroupAnimator(16, 6);
                    self->mpGroupAnmController[self->mSelectAnmNum]->start();
                    self->play_sound(14);
                } else {
                    self->mSelectAnmNum = self->findGroupAnimator(16, 14);
                    self->mpGroupAnmController[self->mSelectAnmNum]->start();
                    self->play_sound(13);
                }
                for (int i = 0; i < 4; i++) {
                    self->getController(i)->startMotor();
                    self->mOnPaneVibFrame[i] = 0.0f;
                    self->mOnPaneVibWaitFrame[i] = 0.0f;
                }
                self->mState = 9;
                break;
            case 5:
                if (self->mVibFlag) {
                    self->mVibFlag = false;
                    fn_802C3420(self->mVibFlag);
                    anm_no = self->findGroupAnimator(14, 6);
                    self->mpGroupAnmController[anm_no]->start();
                    self->mSelectAnmNum = self->findGroupAnimator(13, 8);
                    self->mpGroupAnmController[self->mSelectAnmNum]->start();
                    self->play_sound(15);
                } else {
                    self->play_sound(13);
                }
                self->mState = 9;
                break;
            case 6:
                self->mSelectAnmNum = self->findGroupAnimator(15, 5);
                self->mpGroupAnmController[self->mSelectAnmNum]->start();
                self->mState = 3;
                self->mReassignedFlag = true;
                for (int i = 0; i < 4; i++) {
                    self->mOnPaneVibFrame[i] = 0.0f;
                    self->mOnPaneVibWaitFrame[i] = 0.0f;
                    self->getController(i)->stopMotor();
                    self->getController(i)->m44 = false;
                }
                self->mWaitStopMotorCount = (int)(30.0f / (*(hbm21::HomeButton **)lbl_804E7368)->mpHBInfo->frameDelta);
                self->mpLayout->GetRootPane()->FindPaneByName((const char *)lbl_80423944[0], true)->SetVisible(true);
                self->mpLayout->GetRootPane()->FindPaneByName((const char *)lbl_80423944[1], true)->SetVisible(true);
                self->play_sound(5);
                self->play_sound(16);
                break;
            case 7:
                self->mSelectAnmNum = self->findGroupAnimator(19, 13);
                self->mpGroupAnmController[self->mSelectAnmNum]->start();
                self->mState = 13;
                self->mSequence = 0;
                if (self->mSelectBtnNum == 1) {
                    self->play_sound(2);
                    self->mFader.m0C = false;
                } else if (self->mSelectBtnNum == 2) {
                    self->play_sound(3);
                    self->mFader.m0C = true;
                } else if (self->mSelectBtnNum == 4) {
                    self->play_sound(3);
                    self->mFader.m0C = false;
                }
                break;
            case 8:
                self->mSelectAnmNum = self->findGroupAnimator(20, 13);
                self->mpGroupAnmController[self->mSelectAnmNum]->start();
                self->mState = 13;
                self->mSelectBtnNum = -1;
                self->mSequence = 0;
                self->play_sound(6);
                break;
            }
        }
    }
}
#pragma cplusplus reset
#pragma pop

#pragma global_optimizer on
#pragma dont_inline off
#pragma opt_lifetimes off
#pragma cplusplus off
void fn_803238E0(void *arg0);
#pragma cplusplus reset
void fn_803238E0(void *arg0) {
 void *obj;
 u8 *p;
 s32 i,k;
 const s32 *tbl;
 for(i=0,p=(u8*)arg0;i<M2C_FIELD(arg0,s32*,0xC);p+=4,i++) {
 if(M2C_FIELD(p,s32*,0x20)) {
 k=FindHBMEntryCount((const s32 *)lbl_803D80B0,M2C_FIELD(arg0,s32*,0x10),i,2);
 obj=M2C_FIELD((u8*)arg0+k*4,void**,0x2C0);
 fn_80317BF0(obj); M2C_FIELD(obj,s32*,0x14)=1; M2C_FIELD(p,s32*,0x20)=0;
 }
 }
 if(M2C_FIELD((u8*)arg0+M2C_FIELD(arg0,s32*,0xC)*4,s32*,0x20)) {
 obj=M2C_FIELD(arg0,void**,0x448);fn_80317BF0(obj);M2C_FIELD(obj,s32*,0x14)=1;
 M2C_FIELD((u8*)arg0+(M2C_FIELD(arg0,s32*,0xC)+1)*4,s32*,0x20)=0;
 }
 if(M2C_FIELD((u8*)arg0+(M2C_FIELD(arg0,s32*,0xC)+1)*4,s32*,0x20)) {
 if(M2C_FIELD(arg0,s32*,0)==1) {
 if(M2C_FIELD(arg0,s32*,0x1C)==0) {
 k=FindHBMEntry((const s32 *)lbl_803D8110,5,20);
 obj=M2C_FIELD((u8*)arg0+k*4,void**,0x2F0);fn_80317BF0(obj);M2C_FIELD(obj,s32*,0x14)=1;
 M2C_FIELD((u8*)arg0+M2C_FIELD(arg0,s32*,0xC)*4,s32*,0x20)=0;
 }
 } else {
 k=FindHBMEntry((const s32 *)lbl_803D8110,5,3);
 obj=M2C_FIELD((u8*)arg0+k*4,void**,0x2F0);fn_80317BF0(obj);M2C_FIELD(obj,s32*,0x14)=1;
 M2C_FIELD((u8*)arg0+M2C_FIELD(arg0,s32*,0xC)*4,s32*,0x20)=0;
 }
 }


}
#pragma global_optimizer reset
#pragma opt_lifetimes reset
#pragma cplusplus off
s32 fn_80323B50(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_80323B50(void *arg0, void *arg1) {
    s32 fn_8021C530(void *, s32);


    s32 *q;
    s32 *p;
    s32 n;
    s32 result;
    void *key;
    s32 j;
    s32 i;

    n = M2C_FIELD(arg0, s32 *, 0xC);
    key = (char *) arg1 + 0xB4;
    result = -1;
    p = lbl_80422FF8;
    for (i = 0; i < n; p++, i++) {
        if (fn_8021C530(key, *p) == 0) {
            result = i;
            break;
        }
    }
    q = lbl_804238F8;
    for (j = 0; j < 10; j++) {
        if (fn_8021C530(key, *q) == 0) {
            result = j + n;
            break;
        }
        q++;
    }
    return result;
}

#pragma cplusplus off
M2C_UNK fn_80323C00(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_80323C00(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0x12) {
        return -1;
    }
    return M2C_FIELD(arg0, s32 *, 0xB8);
}

#pragma cplusplus on
extern "C" void fn_80323C20(void *arg0, s32 arg1) {
    HBMScale2 scale;
    u32 bits = -arg1;
    bits |= arg1;
    u32 enabled = bits >> 31;
    ((HBMFlags *)((u8 *)arg0 + 0x2A8))->enabled = enabled;
    M2C_FIELD(arg0, u8 *, 0x8F) = enabled;
    if (enabled) {
        void *config = M2C_FIELD(arg0, void **, 4);
        scale = HBMScale2(M2C_FIELD(config, f32 *, 0x34), M2C_FIELD(config, f32 *, 0x38));
        void *p = M2C_FIELD(M2C_FIELD(arg0, void **, 0x238), void **, 0x10);
        M2C_FIELD(p, f32 *, 0x44) = scale.x;
        M2C_FIELD(p, f32 *, 0x48) = scale.y;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x20) == 0) {
p = M2C_FIELD(M2C_FIELD(arg0, void **, 572), void **, 0x10); M2C_FIELD(p, f32 *, 0x44) = scale.x; M2C_FIELD(p, f32 *, 0x48) = scale.y;
p = M2C_FIELD(M2C_FIELD(arg0, void **, 576), void **, 0x10); M2C_FIELD(p, f32 *, 0x44) = scale.x; M2C_FIELD(p, f32 *, 0x48) = scale.y;
p = M2C_FIELD(M2C_FIELD(arg0, void **, 580), void **, 0x10); M2C_FIELD(p, f32 *, 0x44) = scale.x; M2C_FIELD(p, f32 *, 0x48) = scale.y;
p = M2C_FIELD(M2C_FIELD(arg0, void **, 584), void **, 0x10); M2C_FIELD(p, f32 *, 0x44) = scale.x; M2C_FIELD(p, f32 *, 0x48) = scale.y;
        }
    } else {
        scale = HBMScale2(1.0f, 1.0f);
        void *p = M2C_FIELD(M2C_FIELD(arg0, void **, 0x238), void **, 0x10);
        M2C_FIELD(p, f32 *, 0x44) = scale.x;
        M2C_FIELD(p, f32 *, 0x48) = scale.y;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x20) == 0) {
p = M2C_FIELD(M2C_FIELD(arg0, void **, 572), void **, 0x10); M2C_FIELD(p, f32 *, 0x44) = scale.x; M2C_FIELD(p, f32 *, 0x48) = scale.y;
p = M2C_FIELD(M2C_FIELD(arg0, void **, 576), void **, 0x10); M2C_FIELD(p, f32 *, 0x44) = scale.x; M2C_FIELD(p, f32 *, 0x48) = scale.y;
p = M2C_FIELD(M2C_FIELD(arg0, void **, 580), void **, 0x10); M2C_FIELD(p, f32 *, 0x44) = scale.x; M2C_FIELD(p, f32 *, 0x48) = scale.y;
p = M2C_FIELD(M2C_FIELD(arg0, void **, 584), void **, 0x10); M2C_FIELD(p, f32 *, 0x44) = scale.x; M2C_FIELD(p, f32 *, 0x48) = scale.y;
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80323D50(void *arg0, s32 arg1, u32 arg2, void *arg3) {
    s32 c;
    s32 d;

    c = M2C_FIELD(arg0, VHolder **, 4)->getValue()->getValue();
    d = M2C_FIELD(arg0, s32 *, 8);
    switch (arg2) {
    case 1:
        fn_80320D60((hbm21::HomeButton *)d, (const char *)c, (void *)arg3);
        break;
    case 2:
        fn_80321BB0((hbm21::HomeButton *)d, (const char *)c);
        break;
    case 0:
        if (M2C_FIELD(arg3, s32 *, 0x10) & 0x800) {
            fn_80322680((hbm21::HomeButton *)d, (const char *)c);
        }
        break;
    }
}

extern "C" M2C_UNK OSCancelAlarm(void *);
extern "C" void OSSetAlarmUserData(void *, s32);
extern "C" void OSSetAlarm(void *, s64, void (*)(void *, void *));
#pragma push
#pragma opt_common_subs off
#pragma fp_precision single
extern "C" void fn_80323E10(void *arg0) {
    void *obj;
    void (*cb)(s32, s32);
    f32 f;
    register s32 state;
    u8 *p;
    s32 i;

    if (M2C_FIELD(arg0, u8 *, 0x9A) == 0) {
        M2C_FIELD(arg0, u8 *, 0x9A) = 1;
        p = (u8 *) arg0;
        for (i = 0; i < 4; i++) {
            fn_8031A160(M2C_FIELD(p, void **, 0x2AC));
            p += 4;
        }
        state = M2C_FIELD(arg0, s32 *, 0x14);
        M2C_FIELD(arg0, u8 *, 0x95) = 0;
        M2C_FIELD(arg0, u8 *, 0x96) = 0;
        M2C_FIELD(arg0, u8 *, 0x98) = 0;
        M2C_FIELD(arg0, u8 *, 0x99) = 0;
        switch (state) {
        case 0:
            M2C_FIELD(arg0, u8 *, 0x95) = 1;
        case 1:
            M2C_FIELD(arg0, u8 *, 0x96) = 1;
            break;
        case 3:
        case 5:
        case 6:
        case 7:
            if ((state == 3 && M2C_FIELD(arg0, s32 *, 0x18) == 5) || (state == 5 && M2C_FIELD(arg0, u8 *, 0x91) == 0)) {
                OSCancelAlarm((u8 *) arg0 + 0x5E8);
                ((void (*)(s32)) fn_802C1A20)(M2C_FIELD(arg0, s32 *, 0x20C));
            } else if (M2C_FIELD(arg0, u8 *, 0x92) == 0 && state > 3) {
                M2C_FIELD(arg0, u8 *, 0x98) = 1;
                if (fn_802C1A10() == 0) {
                    OSCancelAlarm((u8 *) arg0 + 0x5E8);
                    OSSetAlarmUserData((u8 *) arg0 + 0x5E8, 1);
                    OSSetAlarm((u8 *) arg0 + 0x5E8, (*(u32 *) 0x800000F8 / 4 / 1000) * 100, fn_8031F780);
                }
            } else {
                ((void (*)(s32)) fn_802C1A20)(M2C_FIELD(arg0, s32 *, 0x20C));
            }
            M2C_FIELD(arg0, u8 *, 0x99) = 1;
            break;
        }
        obj = M2C_FIELD(arg0, void **, 4);
        M2C_FIELD(arg0, s32 *, 0x14) = 0x13;
        M2C_FIELD(arg0, s32 *, 0x45C) = 1;
        M2C_FIELD(arg0, s32 *, 0xB8) = 2;
        f = (f32) M2C_FIELD(arg0, s32 *, 0x458);
        M2C_FIELD(arg0, f32 *, 0x79C) = f;
        cb = M2C_FIELD(obj, void (**)(s32, s32), 0x14);
        if (cb != NULL) {
            cb(3, (s32) f);
        }
    }
}
#pragma fp_precision reset
#pragma pop

#pragma cplusplus reset

#pragma cplusplus off
M2C_UNK fn_80324000(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_80324000(void *arg0) {
    s32 i;

    fn_8031B3E0();
    for (i = 0; i < 4; i++) {
        fn_80319E90(M2C_FIELD(arg0, s32 *, 0x2AC));
        arg0 = (char *) arg0 + 4;
    }
}

#pragma cplusplus off
u16 fn_80324050(FKey *arg0, u32 n, f32 f);
#pragma cplusplus reset
u16 fn_80324050(FKey *arg0, u32 n, f32 f);

#pragma fp_contract off
#pragma cplusplus off
f32 fn_80324140(void *arg0_, u32 n, f32 f);
#pragma cplusplus reset
f32 fn_80324140(void *arg0_, u32 n, f32 f);
#pragma fp_contract reset

#pragma dont_inline off

#pragma cplusplus off
u16 fn_80324310(void *arg0);
#pragma cplusplus reset
u16 fn_80324310(void *arg0);

#pragma cplusplus off
void fn_80324320(void *arg0);
#pragma cplusplus reset
void fn_80324320(void *arg0);

#pragma cplusplus off
void * fn_80324360(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_80324360(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void *MEMAllocFromAllocator(s32, s32);
extern "C" void *memset(void *, int, unsigned long);
#pragma cplusplus on
extern "C" void fn_803243F0(void *arg0, const ResNameList *arg1, ResAccessor *arg2);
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
void fn_80324540(void *arg0, void **arg1, s32 arg2);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

void fn_80324640(void *arg0, struct { u8 pad0[4]; u8 list[4]; } *arg1);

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
extern "C" void fn_80324700(void *arg0,s32 arg1,void *arg2);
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
void fn_803248E0(u8 *arg0,s32 arg1,u8 *arg2);
#pragma pop

void * fn_80324BC0(struct { u8 pad0[4]; void *next; } *arg0, u32 arg1);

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
#pragma cplusplus reset

/* The end of this file's .data: the vtables and run-time type names the compiler emitted for HomeButtonEventHandler
   and its gui::EventHandler base (the DOL bytes; gui::Interface's vtable and type info were weak duplicates the
   linker zeroed) */
#pragma force_active on
extern char lbl_80423B98[];
extern u32 lbl_80423BBC[];
extern u32 lbl_80423BC8[];
extern char lbl_80423BE0[];
extern u32 lbl_80423C00[];
u32 lbl_80423B88[4] = { (u32)lbl_80423BC8, 0, (u32)fn_80323D50, (u32)fn_80319660 };
char lbl_80423B98[35] = "homebutton::HomeButtonEventHandler";
u32 lbl_80423BBC[3] = { (u32)lbl_80423C00, 0, 0 };
u32 lbl_80423BC8[6] = { (u32)lbl_80423B98, (u32)lbl_80423BBC, (u32)lbl_80423C00, 0, (u32)fn_803182A0, (u32)fn_80319660 };
char lbl_80423BE0[30] = "homebutton::gui::EventHandler";
u32 lbl_80423C00[20] = { (u32)lbl_80423BE0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
                         0x686F6D65, 0x62757474, 0x6F6E3A3A, 0x6775693A, 0x3A496E74, 0x65726661, 0x63650000, 0, 0, 0 };
/* unreferenced words after the literal pool (.rodata 0x803D83F8) */
const u32 lbl_803D83F8[4] = { 0x00060000, 0x0006F800, 4, 3 };
#pragma force_active reset
