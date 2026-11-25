/* Functions from 0x8000B448 to 0x8000B5C4, a part of text_800067A0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

void AbkControl_Create(s32 arg0);

void SysControl_Create(s32 arg0);

void *gGnkPads[];

void * SysDebugCommand_Create(s32 arg0);

void SysReservedInit(void);

s32 SysReservedGetSize(u32 arg0);

s32 SysReservedGetAddr(u32 arg0);

void GnkMainSequence_Create(); void SysMainTitle_Create(); void SysEyecatch_Create(); void AdvSequence_Create(); void SlgSeq_Create();
extern u8 lbl_803B3560[], lbl_803B35C0[], lbl_803B3680[], lbl_803B36E0[],
    lbl_803B3740[], lbl_803B37A0[], lbl_803B3800[], lbl_803B3908[];
extern void *GnkIopModuleTable[];
extern void *GnkAssistPermanenceTable[];
extern void *GnkPermanenceTable[];
extern char lbl_8056EBC4[], lbl_8056EBCC[], lbl_8056EBD4[], lbl_8056EBDC[], lbl_8056EBE4[], lbl_8056EBEC[], lbl_8056EBF4[],
    lbl_8056EBFC[], lbl_8056EC04[], lbl_8056EC0C[], lbl_8056EC14[], lbl_8056EC1C[], lbl_8056EC24[], lbl_8056EC2C[];
extern char lbl_8056EC38[];
extern char lbl_8056EC40[];
extern char lbl_8056EC48[];
extern char lbl_8056EC50[];
extern s32 lbl_8043A1C8[];

typedef struct {
    s32 id;
    char *name;
    void *func;
    void *arg0;
    void *arg1;
    void *arg2;
    s32 flag;
} SeqEntry803DD228;

char lbl_803DCE08[12] = "First Read.";
char lbl_803DCE14[18] = "Script Permanence";
char lbl_803DCE28[25] = "Script Debug Flag Editor";
char lbl_803DCE44[17] = "Vibrator Control";
char lbl_803DCE58[33] = "Sakura5 ADV Parameter Initialize";
char lbl_803DCE7C[23] = "Movie & Sound Manager.";
char lbl_803DCE98[24] = "Sakura5 System Control.";
char lbl_803DCEB0[19] = "MemoryCard Manager";
char lbl_803DCEC4[17] = "SaveLoad Manager";
char lbl_803DCED8[17] = "System Monitors.";
char lbl_803DCEEC[19] = "Disk Cache Manager";
char lbl_803DCF00[14] = "Bport Control";
char lbl_803DCF10[15] = "Debug Command.";
char lbl_803DCF20[17] = "Acrobata Control";
char lbl_803DCF34[14] = "Parts Manager";
char lbl_803DCF44[13] = "Text Manager";
char lbl_803DCF54[17] = "Debug Log Viewer";
char lbl_803DCF68[14] = "Script System";
char lbl_803DCF78[13] = "Wipe Manager";
char lbl_803DCF88[10] = "MARS Core";
char lbl_803DCF94[25] = "Sakura5 ADV System Setup";
char lbl_803DCFB0[29] = "Sakura5 System Sound Manager";
char lbl_803DCFD0[14] = "Main Sequence";
char lbl_803DCFE0[11] = "Title Menu";
char lbl_803DCFEC[19] = "Eyecatch Interface";
char lbl_803DD000[16] = "Adv Camera Test";
char lbl_803DD010[15] = "Adv WLips Test";
char lbl_803DD020[18] = "Adv TokyoGameShow";
char lbl_803DD034[12] = "Adv # 1 - 1";
char lbl_803DD040[12] = "Adv # 1 - 2";
char lbl_803DD04C[12] = "Adv # 1 - 3";
char lbl_803DD058[12] = "Adv # 1 - 4";
char lbl_803DD064[12] = "Adv # 2 - 1";
char lbl_803DD070[12] = "Adv # 2 - 2";
char lbl_803DD07C[12] = "Adv # 2 - 3";
char lbl_803DD088[12] = "Adv # 2 - 4";
char lbl_803DD094[12] = "Adv # 2 - 5";
char lbl_803DD0A0[12] = "Adv # 2 - 6";
char lbl_803DD0AC[12] = "Adv # 3 - 1";
char lbl_803DD0B8[12] = "Adv # 3 - 2";
char lbl_803DD0C4[12] = "Adv # 3 - 3";
char lbl_803DD0D0[12] = "Adv # 3 - 4";
char lbl_803DD0DC[12] = "Adv # 3 - 5";
char lbl_803DD0E8[12] = "Adv # 3 - 6";
char lbl_803DD0F4[12] = "Adv # 4 - 1";
char lbl_803DD100[12] = "Adv # 4 - 2";
char lbl_803DD10C[12] = "Adv # 4 - 3";
char lbl_803DD118[12] = "Adv # 4 - 4";
char lbl_803DD124[12] = "Adv # 5 - 1";
char lbl_803DD130[12] = "Adv # 5 - 2";
char lbl_803DD13C[12] = "Adv # 5 - 3";
char lbl_803DD148[12] = "Adv # 5 - 4";
char lbl_803DD154[12] = "Adv # 5 - 5";
char lbl_803DD160[12] = "Adv # 6 - 1";
char lbl_803DD16C[12] = "Adv # 6 - 2";
char lbl_803DD178[12] = "Adv # 6 - 3";
char lbl_803DD184[12] = "Adv # 6 - 4";
char lbl_803DD190[12] = "Adv # 7 - 1";
char lbl_803DD19C[12] = "Adv # 7 - 2";
char lbl_803DD1A8[12] = "Adv # 7 - 3";
char lbl_803DD1B4[12] = "Adv # 7 - 4";
char lbl_803DD1C0[12] = "Adv # 7 - 5";
char lbl_803DD1CC[12] = "Adv # 7 - 6";
char lbl_803DD1D8[12] = "Adv # 7 - 7";
char lbl_803DD1E4[12] = "Adv # 8 - 1";
char lbl_803DD1F0[12] = "Adv # 8 - 2";
char lbl_803DD1FC[12] = "Adv # 8 - 3";
char lbl_803DD208[16] = "Adv Longest Day";
char lbl_803DD218[11] = "Adv Resume";
SeqEntry803DD228 GnkSequenceTable[76] = {
    { 0, lbl_803DCFD0, GnkMainSequence_Create, lbl_803B3560, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 1, lbl_803DCFE0, SysMainTitle_Create, lbl_803B3560, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 100, lbl_803DCFEC, SysEyecatch_Create, lbl_803B3560, GnkPermanenceTable, GnkAssistPermanenceTable, 0 },
    { 0, 0, 0, 0, 0, 0, 0 },
    { 1005, lbl_803DD000, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 0 },
    { 1006, lbl_803DD010, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 0 },
    { 1007, lbl_803DD020, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 0 },
    { 0, 0, 0, 0, 0, 0, 0 },
    { 1010, lbl_803DD034, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 1011, lbl_803DD040, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 1012, lbl_803DD04C, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 1013, lbl_803DD058, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 0, 0, 0, 0, 0, 0, 0 },
    { 1020, lbl_803DD064, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 1021, lbl_803DD070, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 1022, lbl_803DD07C, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 1023, lbl_803DD088, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 1024, lbl_803DD094, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 1025, lbl_803DD0A0, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 0, 0, 0, 0, 0, 0, 0 },
    { 1030, lbl_803DD0AC, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 1031, lbl_803DD0B8, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 1032, lbl_803DD0C4, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 1033, lbl_803DD0D0, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 1034, lbl_803DD0DC, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 1035, lbl_803DD0E8, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 0, 0, 0, 0, 0, 0, 0 },
    { 1040, lbl_803DD0F4, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 1041, lbl_803DD100, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 1042, lbl_803DD10C, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 1043, lbl_803DD118, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 0, 0, 0, 0, 0, 0, 0 },
    { 1050, lbl_803DD124, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 1051, lbl_803DD130, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 1052, lbl_803DD13C, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 1053, lbl_803DD148, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 1054, lbl_803DD154, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 0, 0, 0, 0, 0, 0, 0 },
    { 1060, lbl_803DD160, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 1061, lbl_803DD16C, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 1062, lbl_803DD178, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 1063, lbl_803DD184, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 0, 0, 0, 0, 0, 0, 0 },
    { 1070, lbl_803DD190, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 2 },
    { 1071, lbl_803DD19C, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 2 },
    { 1072, lbl_803DD1A8, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 2 },
    { 1073, lbl_803DD1B4, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 2 },
    { 1074, lbl_803DD1C0, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 2 },
    { 1075, lbl_803DD1CC, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 2 },
    { 1076, lbl_803DD1D8, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 2 },
    { 0, 0, 0, 0, 0, 0, 0 },
    { 1080, lbl_803DD1E4, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 2 },
    { 1081, lbl_803DD1F0, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 2 },
    { 1082, lbl_803DD1FC, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 2 },
    { 0, 0, 0, 0, 0, 0, 0 },
    { 1100, lbl_803DD208, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 0 },
    { 0, 0, 0, 0, 0, 0, 0 },
    { 1900, lbl_803DD218, AdvSequence_Create, lbl_803B35C0, GnkPermanenceTable, GnkAssistPermanenceTable, 0 },
    { 0, 0, 0, 0, 0, 0, 0 },
    { 2001, lbl_8056EBC4, SlgSeq_Create, 0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 2002, lbl_8056EBCC, SlgSeq_Create, 0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 2003, lbl_8056EBD4, SlgSeq_Create, 0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 2004, lbl_8056EBDC, SlgSeq_Create, 0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 2005, lbl_8056EBE4, SlgSeq_Create, lbl_803B3680, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 2006, lbl_8056EBEC, SlgSeq_Create, lbl_803B36E0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 2007, lbl_8056EBF4, SlgSeq_Create, 0, GnkPermanenceTable, GnkAssistPermanenceTable, 1 },
    { 2008, lbl_8056EBFC, SlgSeq_Create, 0, GnkPermanenceTable, GnkAssistPermanenceTable, 2 },
    { 2009, lbl_8056EC04, SlgSeq_Create, lbl_803B3740, GnkPermanenceTable, GnkAssistPermanenceTable, 2 },
    { 2010, lbl_8056EC0C, SlgSeq_Create, lbl_803B37A0, GnkPermanenceTable, GnkAssistPermanenceTable, 2 },
    { 2011, lbl_8056EC14, SlgSeq_Create, 0, GnkPermanenceTable, GnkAssistPermanenceTable, 2 },
    { 2012, lbl_8056EC1C, SlgSeq_Create, 0, GnkPermanenceTable, GnkAssistPermanenceTable, 2 },
    { 2013, lbl_8056EC24, SlgSeq_Create, lbl_803B3800, GnkPermanenceTable, GnkAssistPermanenceTable, 2 },
    { 2014, lbl_8056EC2C, SlgSeq_Create, 0, GnkPermanenceTable, GnkAssistPermanenceTable, 2 },
    { 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0 },
    { -1, 0, 0, 0, 0, 0, 0 },
};
char lbl_803DDA78[12] = "SIO2MAN.IRX";
char lbl_803DDA84[11] = "PADMAN.IRX";
char lbl_803DDA90[10] = "LIBSD.IRX";
char lbl_803DDA9C[11] = "SDRDRV.IRX";
char lbl_803DDAA8[12] = "MODHSYN.IRX";
char lbl_803DDAB4[12] = "MODMIDI.IRX";
char lbl_803DDAC0[12] = "MODMSIN.IRX";
char lbl_803DDACC[12] = "MODSESQ.IRX";
char lbl_803DDAD8[12] = "MODSEIN.IRX";
char lbl_803DDAE4[11] = "SKDRV2.IRX";
char lbl_803DDAF0[9] = "sdinit=1";
char lbl_803DDAFC[10] = "MCMAN.IRX";
char lbl_803DDB08[11] = "MCSERV.IRX";
char lbl_803DDB14[13] = "CRI_ADXI.IRX";
char lbl_803DDB24[9] = "sdinit=0";
char lbl_803DDB30[38] = "                Sakura Wars 5 ( Wii )";
char lbl_803DDB58[34] = "              Feb 24 2010 version";
char lbl_803DDB7C[12] = "MODULES.IRX";
char lbl_803DDB88[14] = "FIRSTREAD.BIN";
void *GnkSystemParam[8] = {
    lbl_803DDB30, lbl_803DDB58, GnkSequenceTable, GnkIopModuleTable,
    lbl_803DDB7C, lbl_8043A1C8, lbl_803DDB88, lbl_803B3908
};
char lbl_803DDBB8[10] = "ADV_MOVE\n";
void *SysBportModeNames[5] = {
    lbl_8056EC38, lbl_8056EC40, lbl_8056EC48, lbl_803DDBB8,
    lbl_8056EC50
};
char lbl_803DDBD8[13] = "savefile.dat";

#ifdef TARGET_PC
/* PC: the host entry (PORT src/main/main.cpp) owns main() and calls this on the Wii main thread */
int swv_game_main(int arg0,char **arg1){
#else
void main(s32 arg0,s32 arg1){
#endif
M2C_UNK GnkSetSystemParam(void *); M2C_UNK IzSys_Boot(); M2C_UNK GnkMemMapInit(); M2C_UNK GnkMemMapPrint();
s32 GnkMemMapGetAddr(s32);s32 GnkMemMapGetSize(s32);
M2C_UNK SysBportControlSetModeNames(void *,s32); M2C_UNK GnkMainLoop(s32,s32);
s32 *p;
GnkSetSystemParam(GnkSystemParam);IzSys_Boot();GnkMemMapInit();GnkMemMapPrint();SysReservedInit();p=lbl_8043A1C8;
*p++=GnkMemMapGetAddr(5);*p++=GnkMemMapGetSize(5);
*p++=SysReservedGetAddr(3);*p++=SysReservedGetSize(3);
*p++=SysReservedGetAddr(4);*p++=SysReservedGetSize(4);
*p++=GnkMemMapGetAddr(7);*p++=GnkMemMapGetSize(7);
*p++=SysReservedGetAddr(1);*p++=SysReservedGetSize(1);
*p++=SysReservedGetAddr(5);*p++=SysReservedGetSize(5);
*p++=SysReservedGetAddr(6);*p++=SysReservedGetSize(6);
*p++=SysReservedGetAddr(7);*p++=SysReservedGetSize(7);
*p++=0;*p++=0;SysBportControlSetModeNames(SysBportModeNames,5);GnkMainLoop(arg0,arg1);
}

extern void *lbl_8056EBC0;

void fn_8000B590(void) {
    void *v = lbl_8056EBC0;
    GnkSequenceTable[59].arg0 = v;
    GnkSequenceTable[60].arg0 = v;
    GnkSequenceTable[61].arg0 = v;
    GnkSequenceTable[62].arg0 = v;
    GnkSequenceTable[65].arg0 = v;
    GnkSequenceTable[66].arg0 = v;
    GnkSequenceTable[69].arg0 = v;
    GnkSequenceTable[70].arg0 = v;
    GnkSequenceTable[72].arg0 = v;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3084)(void) = (void (*)(void))fn_8000B590;
#pragma force_active reset

s32 lbl_8043A1C8[18] = {0};

extern u8 lbl_803B3620[];
#pragma explicit_zero_data on
void *lbl_8056EBC0 = (void *)&lbl_803B3620;
char lbl_8056EBC4[7] = "Slg 00";
char lbl_8056EBCC[7] = "Slg 01";
char lbl_8056EBD4[7] = "Slg 02";
char lbl_8056EBDC[7] = "Slg 03";
char lbl_8056EBE4[7] = "Slg 04";
char lbl_8056EBEC[7] = "Slg 05";
char lbl_8056EBF4[7] = "Slg 06";
char lbl_8056EBFC[7] = "Slg 07";
char lbl_8056EC04[7] = "Slg 08";
char lbl_8056EC0C[7] = "Slg 09";
char lbl_8056EC14[7] = "Slg 10";
char lbl_8056EC1C[7] = "Slg 11";
char lbl_8056EC24[7] = "Slg 12";
char lbl_8056EC2C[7] = "Slg 13";
u32 lbl_8056EC34 = 0;  /* 0x8056EC34 */  /* no declaration in owner */
char lbl_8056EC38[6] = "none\n";
char lbl_8056EC40[8] = "SYSTEM\n";
char lbl_8056EC48[5] = "ADV\n";
char lbl_8056EC50[5] = "SLG\n";

extern void GnkFirstRead_Create();
extern void ScrFlag_Create();
extern void MrsDebugFlagEditor_Create();
extern void GnuVibration_Create();
extern void AdvInit_Create();
extern void GnkMsManager_Create();
extern void GnuNand_Create();
extern void SysSaveLoadManager_Create();
extern void GnkSystemMonitor_Create();
extern void GnuFileCache_Create();
extern void SysBportControl_Create();
extern void GnuPartsManager_Create();
extern void GnuText_Create();
extern void GnuDebugConsole_Create();
extern void ScrSystem_Create();
extern void GnuWipeManager_Create();
extern void MrsCore_Create();
extern void AdvSystem_Create();
extern void SysSoundManager_Create();
__declspec(section ".rodata") void *GnkPermanenceTable[20] = { &lbl_803DCE08, &GnkFirstRead_Create, &lbl_803DCE14, &ScrFlag_Create, &lbl_803DCE28, &MrsDebugFlagEditor_Create, &lbl_803DCE44, &GnuVibration_Create, &lbl_803DCE58, &AdvInit_Create, &lbl_803DCE7C, &GnkMsManager_Create, &lbl_803DCE98, &SysControl_Create, &lbl_803DCEB0, &GnuNand_Create, &lbl_803DCEC4, &SysSaveLoadManager_Create, 0, 0 };
__declspec(section ".rodata") void *GnkAssistPermanenceTable[28] = { &lbl_803DCED8, &GnkSystemMonitor_Create, &lbl_803DCEEC, &GnuFileCache_Create, &lbl_803DCF00, &SysBportControl_Create, &lbl_803DCF10, &SysDebugCommand_Create, &lbl_803DCF20, &AbkControl_Create, &lbl_803DCF34, &GnuPartsManager_Create, &lbl_803DCF44, &GnuText_Create, &lbl_803DCF54, &GnuDebugConsole_Create, &lbl_803DCF68, &ScrSystem_Create, &lbl_803DCF78, &GnuWipeManager_Create, &lbl_803DCF88, &MrsCore_Create, &lbl_803DCF94, &AdvSystem_Create, &lbl_803DCFB0, &SysSoundManager_Create, 0, 0 };
#ifdef TARGET_PC
__declspec(section ".rodata") u8 lbl_803B3560[96] = { 1, 0, 0, 0, 128, 2, 192, 1, 0, 0, 128, 63, 239, 238, 110, 63, 0, 0, 128, 63, 239, 238, 110, 63, 1, 0, 0, 0, 0, 0, 2, 0, 0, 0, 2, 0, 0, 0, 2, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 112, 73, 0, 0, 0, 80, 0, 0, 2, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
__declspec(section ".rodata") u8 lbl_803B3560[96] = { 0, 0, 0, 1, 2, 128, 1, 192, 63, 128, 0, 0, 63, 110, 238, 239, 63, 128, 0, 0, 63, 110, 238, 239, 0, 0, 0, 1, 0, 2, 0, 0, 0, 2, 0, 0, 0, 2, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 73, 112, 0, 0, 80, 0, 0, 0, 0, 2, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
#endif
#ifdef TARGET_PC
__declspec(section ".rodata") u8 lbl_803B35C0[96] = { 1, 0, 0, 0, 128, 2, 192, 1, 0, 0, 128, 63, 239, 238, 110, 63, 0, 0, 128, 63, 239, 238, 110, 63, 1, 0, 0, 0, 0, 128, 1, 0, 0, 128, 1, 0, 0, 128, 1, 0, 0, 208, 0, 0, 0, 128, 1, 0, 0, 0, 88, 0, 0, 0, 128, 0, 0, 2, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
__declspec(section ".rodata") u8 lbl_803B35C0[96] = { 0, 0, 0, 1, 2, 128, 1, 192, 63, 128, 0, 0, 63, 110, 238, 239, 63, 128, 0, 0, 63, 110, 238, 239, 0, 0, 0, 1, 0, 1, 128, 0, 0, 1, 128, 0, 0, 1, 128, 0, 0, 0, 208, 0, 0, 1, 128, 0, 0, 88, 0, 0, 0, 128, 0, 0, 0, 0, 2, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
#endif
#ifdef TARGET_PC
__declspec(section ".rodata") u8 lbl_803B3620[96] = { 2, 0, 0, 0, 128, 2, 192, 1, 0, 0, 128, 63, 239, 238, 110, 63, 0, 0, 128, 63, 239, 238, 110, 63, 1, 0, 0, 0, 0, 0, 16, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 44, 1, 0, 0, 88, 2, 0, 0, 184, 111, 0, 0, 0, 128, 0, 0, 2, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
__declspec(section ".rodata") u8 lbl_803B3620[96] = { 0, 0, 0, 2, 2, 128, 1, 192, 63, 128, 0, 0, 63, 110, 238, 239, 63, 128, 0, 0, 63, 110, 238, 239, 0, 0, 0, 1, 0, 16, 0, 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 1, 44, 0, 0, 2, 88, 0, 0, 111, 184, 0, 0, 128, 0, 0, 0, 0, 2, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
#endif
#ifdef TARGET_PC
__declspec(section ".rodata") u8 lbl_803B3680[96] = { 2, 0, 0, 0, 128, 2, 192, 1, 0, 0, 128, 63, 239, 238, 110, 63, 0, 0, 128, 63, 239, 238, 110, 63, 1, 0, 0, 0, 0, 0, 16, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 89, 1, 0, 0, 88, 2, 0, 0, 184, 111, 0, 0, 176, 104, 0, 0, 2, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
__declspec(section ".rodata") u8 lbl_803B3680[96] = { 0, 0, 0, 2, 2, 128, 1, 192, 63, 128, 0, 0, 63, 110, 238, 239, 63, 128, 0, 0, 63, 110, 238, 239, 0, 0, 0, 1, 0, 16, 0, 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 1, 89, 0, 0, 2, 88, 0, 0, 111, 184, 0, 0, 104, 176, 0, 0, 0, 2, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
#endif
#ifdef TARGET_PC
__declspec(section ".rodata") u8 lbl_803B36E0[96] = { 2, 0, 0, 0, 128, 2, 192, 1, 0, 0, 128, 63, 239, 238, 110, 63, 0, 0, 128, 63, 239, 238, 110, 63, 1, 0, 0, 0, 0, 0, 16, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 84, 1, 0, 0, 88, 2, 0, 0, 104, 109, 0, 0, 176, 120, 0, 0, 2, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
__declspec(section ".rodata") u8 lbl_803B36E0[96] = { 0, 0, 0, 2, 2, 128, 1, 192, 63, 128, 0, 0, 63, 110, 238, 239, 63, 128, 0, 0, 63, 110, 238, 239, 0, 0, 0, 1, 0, 16, 0, 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 1, 84, 0, 0, 2, 88, 0, 0, 109, 104, 0, 0, 120, 176, 0, 0, 0, 2, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
#endif
#ifdef TARGET_PC
__declspec(section ".rodata") u8 lbl_803B3740[96] = { 2, 0, 0, 0, 128, 2, 192, 1, 0, 0, 128, 63, 239, 238, 110, 63, 0, 0, 128, 63, 239, 238, 110, 63, 1, 0, 0, 0, 0, 0, 16, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 94, 1, 0, 0, 88, 2, 0, 0, 176, 104, 0, 0, 176, 104, 0, 0, 2, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
__declspec(section ".rodata") u8 lbl_803B3740[96] = { 0, 0, 0, 2, 2, 128, 1, 192, 63, 128, 0, 0, 63, 110, 238, 239, 63, 128, 0, 0, 63, 110, 238, 239, 0, 0, 0, 1, 0, 16, 0, 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 1, 94, 0, 0, 2, 88, 0, 0, 104, 176, 0, 0, 104, 176, 0, 0, 0, 2, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
#endif
#ifdef TARGET_PC
__declspec(section ".rodata") u8 lbl_803B37A0[96] = { 2, 0, 0, 0, 128, 2, 192, 1, 0, 0, 128, 63, 239, 238, 110, 63, 0, 0, 128, 63, 239, 238, 110, 63, 1, 0, 0, 0, 0, 0, 16, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 194, 1, 0, 0, 176, 4, 0, 0, 32, 98, 0, 0, 0, 112, 0, 0, 2, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
__declspec(section ".rodata") u8 lbl_803B37A0[96] = { 0, 0, 0, 2, 2, 128, 1, 192, 63, 128, 0, 0, 63, 110, 238, 239, 63, 128, 0, 0, 63, 110, 238, 239, 0, 0, 0, 1, 0, 16, 0, 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 1, 194, 0, 0, 4, 176, 0, 0, 98, 32, 0, 0, 112, 0, 0, 0, 0, 2, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
#endif
#ifdef TARGET_PC
__declspec(section ".rodata") u8 lbl_803B3800[96] = { 2, 0, 0, 0, 128, 2, 192, 1, 0, 0, 128, 63, 239, 238, 110, 63, 0, 0, 128, 63, 239, 238, 110, 63, 1, 0, 0, 0, 0, 0, 16, 0, 0, 64, 0, 0, 0, 64, 0, 0, 128, 153, 1, 0, 0, 32, 3, 0, 0, 224, 96, 0, 0, 0, 112, 0, 0, 2, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
__declspec(section ".rodata") u8 lbl_803B3800[96] = { 0, 0, 0, 2, 2, 128, 1, 192, 63, 128, 0, 0, 63, 110, 238, 239, 63, 128, 0, 0, 63, 110, 238, 239, 0, 0, 0, 1, 0, 16, 0, 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 1, 153, 128, 0, 3, 32, 0, 0, 96, 224, 0, 0, 112, 0, 0, 0, 0, 2, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
#endif
__declspec(section ".rodata") void *GnkIopModuleTable[42] = { &lbl_803DDA78, 0, 0, &lbl_803DDA84, 0, 0, &lbl_803DDA90, 0, 0, &lbl_803DDA9C, 0, 0, &lbl_803DDAA8, 0, 0, &lbl_803DDAB4, 0, 0, &lbl_803DDAC0, 0, 0, &lbl_803DDACC, 0, 0, &lbl_803DDAD8, 0, 0, &lbl_803DDAE4, (void *)0x9, &lbl_803DDAF0, &lbl_803DDAFC, 0, 0, &lbl_803DDB08, 0, 0, &lbl_803DDB14, (void *)0x9, &lbl_803DDB24, &lbl_8056EC34, 0, 0 };
#ifdef TARGET_PC
__declspec(section ".rodata") u8 lbl_803B3908[64] = { 0, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
__declspec(section ".rodata") u8 lbl_803B3908[64] = { 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0 };
#endif
