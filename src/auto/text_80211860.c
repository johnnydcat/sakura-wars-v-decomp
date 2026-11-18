// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#pragma cplusplus off
extern void fn_8009C750();
extern void fn_8009CB30();
extern void fn_80211630();
extern void fn_8021163C();
extern void fn_802116D8();
extern void fn_802116E8();
extern void fn_80211738();
extern void fn_80211820();
extern u8 lbl_803C9398[];
extern u8 lbl_803C93A4[];
extern u8 lbl_803C93B0[];
extern u8 lbl_803C93BC[];
extern u8 lbl_803C93C8[];
extern u8 lbl_803C93D4[];
extern u8 lbl_803C93E0[];
extern u8 lbl_803C93EC[];
extern u8 lbl_803C93F8[];
extern u8 lbl_803C9404[];
extern u8 lbl_803C9410[];
extern u8 lbl_803C9420[];
extern u8 lbl_803C9430[];
extern u8 lbl_803C9440[];
extern u8 lbl_803C944C[];
extern u8 lbl_803C9458[];
extern u8 lbl_803C9468[];
extern u8 lbl_803C9478[];
extern u8 lbl_803C948C[];
extern u8 lbl_803C949C[];
extern u8 lbl_803C94A8[];
extern u8 lbl_803C94B4[];
extern u8 lbl_803C94C4[];
extern u8 lbl_803C94D0[];
extern u8 lbl_803C94DC[];
extern u8 lbl_803C94EC[];
extern u8 lbl_803C94F8[];
extern u8 lbl_803C9508[];
extern u8 lbl_803C9518[];
extern u8 lbl_803C952C[];
extern u8 lbl_803C9538[];
extern u8 lbl_803C9544[];
extern u8 lbl_803C9554[];
extern u8 lbl_803C9568[];
extern u8 lbl_803C957C[];
extern u8 lbl_803C9590[];
extern u8 lbl_803C95A0[];
extern u8 lbl_803C95B4[];
extern u8 lbl_803C95C8[];
extern u8 lbl_803C95DC[];
extern u8 lbl_803C95F8[];
extern u8 lbl_803C960C[];
extern u8 lbl_803C9620[];
extern u8 lbl_80574960[];
extern u8 lbl_80574968[];
extern u8 lbl_80574970[];
extern u8 lbl_80574978[];
extern u8 lbl_80574980[];
extern u8 lbl_80574988[];
extern u8 lbl_80574990[];
extern u8 lbl_80574998[];
extern u8 lbl_805749A0[];
extern u8 lbl_805749A8[];
extern u8 lbl_805749B0[];
extern u8 lbl_805749B8[];
extern u8 lbl_805749C0[];
extern u8 lbl_805749C8[];
extern u8 lbl_805749CC[];
extern u8 lbl_805749D4[];
extern u8 lbl_805749DC[];
extern u8 lbl_805749E4[];
extern u8 lbl_805749EC[];
extern u8 lbl_805749F4[];
extern u8 lbl_805749FC[];
#pragma cplusplus reset
/* fn_80211860 is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table jumptable_8040A7C8
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x8040A7C8, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
#pragma cplusplus on
u8 jumptable_8040A7C8[0x38] = { 0x80, 0x20, 0xFD, 0x1C, 0x80, 0x20, 0xFD, 0xA0, 0x80, 0x20, 0xFF, 0x28, 0x80, 0x20, 0xFF, 0xF0, 0x80, 0x21, 0x01, 0xE0, 0x80, 0x21, 0x01, 0xFC, 0x80, 0x21, 0x03, 0x1C, 0x80, 0x21, 0x03, 0x1C, 0x80, 0x21, 0x03, 0x1C, 0x80, 0x21, 0x03, 0x1C, 0x80, 0x21, 0x02, 0x5C, 0x80, 0x21, 0x02, 0x94, 0x80, 0x21, 0x02, 0xBC, 0x00, 0x00, 0x00, 0x00 };
void *lbl_8040A800[0x1CE] = { (void *)0x20000C00, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80574960, (void *)0x00000000, (void *)0x20011800, (void *)0x00000005, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80574968, (void *)0x00000000, (void *)0x20020000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80574970, (void *)0x00000000, (void *)0x20030000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80574978, (void *)0x00000000, (void *)0x20040000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9398, (void *)0x00000000, (void *)0x20050800, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80574980, (void *)0x00000000, (void *)0x21001000, (void *)0x00000005, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80574988, (void *)0x00000000, (void *)0x21011000, (void *)0x00000008, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C93A4, (void *)0x00000000, (void *)0x21021000, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80574990, (void *)0x00000000, (void *)0x21031800, (void *)0x00000008, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C93B0, (void *)0x00000000, (void *)0x21041000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80574998, (void *)0x00000000, (void *)0x21050000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_805749A0, (void *)0x00000000, (void *)0x21060000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_805749A8, (void *)0x00000000, (void *)0x21071000, (void *)0x00000006, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_805749B0, (void *)0x00000000, (void *)0x21081000, (void *)0x0000000A, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_805749B8, (void *)0x00000000, (void *)0x21091800, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C93BC, (void *)0x00000000, (void *)0x210A1000, (void *)0x00000007, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C93C8, (void *)0x00000000, (void *)0x21F01800, (void *)0x00000006, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C93D4, (void *)0x00000000, (void *)0x22001000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C93E0, (void *)0x00000000, (void *)0x22011000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C93EC, (void *)0x00000000, (void *)0x22021000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C93F8, (void *)0x00000000, (void *)0x22031000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9404, (void *)0x00000000, (void *)0x22041000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9410, (void *)0x00000000, (void *)0x22051000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9420, (void *)0x00000000, (void *)0x22061000, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9430, (void *)0x00000000, (void *)0x22070000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_805749C0, (void *)0x00000000, (void *)0x22080000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9440, (void *)0x00000000, (void *)0x23000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_805749C8, (void *)0x00000000, (void *)0x23010000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_805749CC, (void *)0x00000000, (void *)0x23020000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_805749D4, (void *)0x00000000, (void *)0x23030000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C944C, (void *)0x00000000, (void *)0x23030000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C944C, (void *)0x00000000, (void *)0x23040800, (void *)0x00000008, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_805749DC, (void *)0x00000000, (void *)0x23050000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_805749E4, (void *)0x00000000, (void *)0x23060000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9458, (void *)0x00000000, (void *)0x24000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9468, (void *)0x00000000, (void *)0x24010000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9478, (void *)0x00000000, (void *)0x24020000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C948C, (void *)0x00000000, (void *)0x28000800, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_805749EC, (void *)0x00000000, (void *)0x28010800, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C949C, (void *)0x00000000, (void *)0x28021000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C94A8, (void *)0x00000000, (void *)0x28031000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C94B4, (void *)0x00000000, (void *)0x28041000, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C94C4, (void *)0x00000000, (void *)0x28800000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C94D0, (void *)0x00000000, (void *)0x28810000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C94DC, (void *)0x00000000, (void *)0x2F000800, (void *)0x00000006, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C94EC, (void *)0x00000000, (void *)0x2F010800, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_805749F4, (void *)0x00000000, (void *)0x2F021000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C94F8, (void *)0x00000000, (void *)0x2F031000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9508, (void *)0x00000000, (void *)0x2F041000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9518, (void *)0x00000000, (void *)0x2F051800, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C952C, (void *)0x00000000, (void *)0x2F060000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9538, (void *)0x00000000, (void *)0x2F070000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9544, (void *)0x00000000, (void *)0x2F080000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9554, (void *)0x00000000, (void *)0x2F090800, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9568, (void *)0x00000000, (void *)0x2F0A0800, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C957C, (void *)0x00000000, (void *)0x2F0B0000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9590, (void *)0x00000000, (void *)0x2F0C0000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C95A0, (void *)0x00000000, (void *)0x2F0D1000, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C95B4, (void *)0x00000000, (void *)0x2F0E1000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C95C8, (void *)0x00000000, (void *)0x2F0F1000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C95DC, (void *)0x00000000, (void *)0x2F101000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C95F8, (void *)0x00000000, (void *)0x2F111000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C960C, (void *)0x00000000, (void *)0x2F800000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_805749FC, (void *)0x00000000, (void *)0x2F810800, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9620, (void *)0x00000000, (void *)0x7FFF0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *lbl_8040AF38[0x5] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80211820, (void *)fn_80211630, (void *)fn_8021163C };
void *lbl_8040AF4C[0x7] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80211738, (void *)fn_802116D8, (void *)fn_802116E8, (void *)fn_8009C750, (void *)fn_8009CB30 };
static PtmfConst jumptable_8040A7C8_ptmf7A0 = { 0x00000000, 0xFFFFFFFF, 0x80209388 };
static PtmfConst jumptable_8040A7C8_ptmf7AC = { 0x00000000, 0xFFFFFFFF, 0x80209AF4 };
static PtmfConst jumptable_8040A7C8_ptmf7B8 = { 0x00000000, 0xFFFFFFFF, 0x80209FC4 };
static PtmfConst jumptable_8040A7C8_ptmf7C4 = { 0x00000000, 0xFFFFFFFF, 0x8020A088 };
static PtmfConst jumptable_8040A7C8_ptmf7D0 = { 0x00000000, 0xFFFFFFFF, 0x8020A2B4 };
static PtmfConst jumptable_8040A7C8_ptmf7DC = { 0x00000000, 0xFFFFFFFF, 0x8020A370 };
static PtmfConst jumptable_8040A7C8_ptmf7E8 = { 0x00000000, 0xFFFFFFFF, 0x8020A5D8 };
static PtmfConst jumptable_8040A7C8_ptmf7F4 = { 0x00000000, 0xFFFFFFFF, 0x8020A5E0 };
static PtmfConst jumptable_8040A7C8_ptmf800 = { 0x00000000, 0xFFFFFFFF, 0x8020B954 };
static PtmfConst jumptable_8040A7C8_ptmf80C = { 0x00000000, 0xFFFFFFFF, 0x8020BDC8 };
static PtmfConst jumptable_8040A7C8_ptmf818 = { 0x00000000, 0xFFFFFFFF, 0x8020C5A4 };
static PtmfConst jumptable_8040A7C8_ptmf824 = { 0x00000000, 0xFFFFFFFF, 0x8020C704 };
static PtmfConst jumptable_8040A7C8_ptmf830 = { 0x00000000, 0xFFFFFFFF, 0x8020C7F8 };
static PtmfConst jumptable_8040A7C8_ptmf83C = { 0x00000000, 0xFFFFFFFF, 0x8020AC54 };
static PtmfConst jumptable_8040A7C8_ptmf848 = { 0x00000000, 0xFFFFFFFF, 0x8020B080 };
static PtmfConst jumptable_8040A7C8_ptmf854 = { 0x00000000, 0xFFFFFFFF, 0x8020B54C };
static PtmfConst jumptable_8040A7C8_ptmf860 = { 0x00000000, 0xFFFFFFFF, 0x8020B724 };
static PtmfConst jumptable_8040A7C8_ptmf86C = { 0x00000000, 0xFFFFFFFF, 0x8020C8CC };
static PtmfConst jumptable_8040A7C8_ptmf878 = { 0x00000000, 0xFFFFFFFF, 0x8020CB90 };
static PtmfConst jumptable_8040A7C8_ptmf884 = { 0x00000000, 0xFFFFFFFF, 0x8020CC18 };
static PtmfConst jumptable_8040A7C8_ptmf890 = { 0x00000000, 0xFFFFFFFF, 0x8020CD88 };
static PtmfConst jumptable_8040A7C8_ptmf89C = { 0x00000000, 0xFFFFFFFF, 0x8020CE9C };
static PtmfConst jumptable_8040A7C8_ptmf8A8 = { 0x00000000, 0xFFFFFFFF, 0x8020CFEC };
static PtmfConst jumptable_8040A7C8_ptmf8B4 = { 0x00000000, 0xFFFFFFFF, 0x8020D0E0 };
static PtmfConst jumptable_8040A7C8_ptmf8C0 = { 0x00000000, 0xFFFFFFFF, 0x8020D1A0 };
static PtmfConst jumptable_8040A7C8_ptmf8CC = { 0x00000000, 0xFFFFFFFF, 0x8020D324 };
static PtmfConst jumptable_8040A7C8_ptmf8D8 = { 0x00000000, 0xFFFFFFFF, 0x8020D4E8 };
static PtmfConst jumptable_8040A7C8_ptmf8E4 = { 0x00000000, 0xFFFFFFFF, 0x8020F7EC };
static PtmfConst jumptable_8040A7C8_ptmf8F0 = { 0x00000000, 0xFFFFFFFF, 0x8020F8C4 };
static PtmfConst jumptable_8040A7C8_ptmf8FC = { 0x00000000, 0xFFFFFFFF, 0x8020F998 };
static PtmfConst jumptable_8040A7C8_ptmf908 = { 0x00000000, 0xFFFFFFFF, 0x8020FA98 };
static PtmfConst jumptable_8040A7C8_ptmf914 = { 0x00000000, 0xFFFFFFFF, 0x8020FA98 };
static PtmfConst jumptable_8040A7C8_ptmf920 = { 0x00000000, 0xFFFFFFFF, 0x8020FCAC };
static PtmfConst jumptable_8040A7C8_ptmf92C = { 0x00000000, 0xFFFFFFFF, 0x8020FB64 };
static PtmfConst jumptable_8040A7C8_ptmf938 = { 0x00000000, 0xFFFFFFFF, 0x8020FC24 };
static PtmfConst jumptable_8040A7C8_ptmf944 = { 0x00000000, 0xFFFFFFFF, 0x80210344 };
static PtmfConst jumptable_8040A7C8_ptmf950 = { 0x00000000, 0xFFFFFFFF, 0x80210418 };
static PtmfConst jumptable_8040A7C8_ptmf95C = { 0x00000000, 0xFFFFFFFF, 0x802104E4 };
static PtmfConst jumptable_8040A7C8_ptmf968 = { 0x00000000, 0xFFFFFFFF, 0x802105AC };
static PtmfConst jumptable_8040A7C8_ptmf974 = { 0x00000000, 0xFFFFFFFF, 0x80210B4C };
static PtmfConst jumptable_8040A7C8_ptmf980 = { 0x00000000, 0xFFFFFFFF, 0x80210E90 };
static PtmfConst jumptable_8040A7C8_ptmf98C = { 0x00000000, 0xFFFFFFFF, 0x80211054 };
static PtmfConst jumptable_8040A7C8_ptmf998 = { 0x00000000, 0xFFFFFFFF, 0x80210F3C };
static PtmfConst jumptable_8040A7C8_ptmf9A4 = { 0x00000000, 0xFFFFFFFF, 0x80211448 };
static PtmfConst jumptable_8040A7C8_ptmf9B0 = { 0x00000000, 0xFFFFFFFF, 0x8021153C };
static PtmfConst jumptable_8040A7C8_ptmf9BC = { 0x00000000, 0xFFFFFFFF, 0x8020DE64 };
static PtmfConst jumptable_8040A7C8_ptmf9C8 = { 0x00000000, 0xFFFFFFFF, 0x8020E2E4 };
static PtmfConst jumptable_8040A7C8_ptmf9D4 = { 0x00000000, 0xFFFFFFFF, 0x8020E6B0 };
static PtmfConst jumptable_8040A7C8_ptmf9E0 = { 0x00000000, 0xFFFFFFFF, 0x8020E7B8 };
static PtmfConst jumptable_8040A7C8_ptmf9EC = { 0x00000000, 0xFFFFFFFF, 0x8020E84C };
static PtmfConst jumptable_8040A7C8_ptmf9F8 = { 0x00000000, 0xFFFFFFFF, 0x8020D5B0 };
static PtmfConst jumptable_8040A7C8_ptmfA04 = { 0x00000000, 0xFFFFFFFF, 0x8020DCB4 };
static PtmfConst jumptable_8040A7C8_ptmfA10 = { 0x00000000, 0xFFFFFFFF, 0x8020ED2C };
static PtmfConst jumptable_8040A7C8_ptmfA1C = { 0x00000000, 0xFFFFFFFF, 0x8020EF94 };
static PtmfConst jumptable_8040A7C8_ptmfA28 = { 0x00000000, 0xFFFFFFFF, 0x8020F084 };
static PtmfConst jumptable_8040A7C8_ptmfA34 = { 0x00000000, 0xFFFFFFFF, 0x8020F200 };
static PtmfConst jumptable_8040A7C8_ptmfA40 = { 0x00000000, 0xFFFFFFFF, 0x8020EA7C };
static PtmfConst jumptable_8040A7C8_ptmfA4C = { 0x00000000, 0xFFFFFFFF, 0x8020EBD4 };
static PtmfConst jumptable_8040A7C8_ptmfA58 = { 0x00000000, 0xFFFFFFFF, 0x8020F3CC };
static PtmfConst jumptable_8040A7C8_ptmfA64 = { 0x00000000, 0xFFFFFFFF, 0x8020E9F0 };
static PtmfConst jumptable_8040A7C8_ptmfA70 = { 0x00000000, 0xFFFFFFFF, 0x8020F560 };
static PtmfConst jumptable_8040A7C8_ptmfA7C = { 0x00000000, 0xFFFFFFFF, 0x8020E8D8 };
static PtmfConst jumptable_8040A7C8_ptmfA88 = { 0x00000000, 0xFFFFFFFF, 0x8020E964 };
static PtmfConst jumptable_8040A7C8_ptmfA94 = { 0x00000000, 0xFFFFFFFF, 0x802111F0 };
static PtmfConst jumptable_8040A7C8_ptmfAA0 = { 0x00000000, 0xFFFFFFFF, 0x802112E8 };
#pragma cplusplus reset
typedef struct MethodEntry11860 { s32 adjustment; s32 offset; void *function; } MethodEntry11860;
typedef struct MethodRecord11860 { u32 key, flags; MethodEntry11860 method; u32 next, value; } MethodRecord11860;
static inline MethodEntry11860 GetMethod11860(const MethodEntry11860 *src) { return *src; }
static inline void CopyMethod11860(MethodEntry11860 *dst, const MethodEntry11860 *src) {
 dst->adjustment=src->adjustment;
 dst->offset=src->offset;
 dst->function=src->function;
}
#pragma cplusplus on
struct MethodOwner11860;
typedef void (MethodOwner11860::*MethodPointer11860)();
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma global_optimizer on
#pragma use_lmw_stmw on
void fn_80211860(void) {
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x8) = jumptable_8040A7C8_ptmf7A0;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x24) = jumptable_8040A7C8_ptmf7AC;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x40) = jumptable_8040A7C8_ptmf7B8;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x5C) = jumptable_8040A7C8_ptmf7C4;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x78) = jumptable_8040A7C8_ptmf7D0;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x94) = jumptable_8040A7C8_ptmf7DC;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0xB0) = jumptable_8040A7C8_ptmf7E8;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0xCC) = jumptable_8040A7C8_ptmf7F4;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0xE8) = jumptable_8040A7C8_ptmf800;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x104) = jumptable_8040A7C8_ptmf80C;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x120) = jumptable_8040A7C8_ptmf818;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x13C) = jumptable_8040A7C8_ptmf824;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x158) = jumptable_8040A7C8_ptmf830;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x174) = jumptable_8040A7C8_ptmf83C;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x190) = jumptable_8040A7C8_ptmf848;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x1AC) = jumptable_8040A7C8_ptmf854;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x1C8) = jumptable_8040A7C8_ptmf860;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x1E4) = jumptable_8040A7C8_ptmf86C;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x200) = jumptable_8040A7C8_ptmf878;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x21C) = jumptable_8040A7C8_ptmf884;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x238) = jumptable_8040A7C8_ptmf890;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x254) = jumptable_8040A7C8_ptmf89C;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x270) = jumptable_8040A7C8_ptmf8A8;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x28C) = jumptable_8040A7C8_ptmf8B4;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x2A8) = jumptable_8040A7C8_ptmf8C0;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x2C4) = jumptable_8040A7C8_ptmf8CC;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x2E0) = jumptable_8040A7C8_ptmf8D8;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x2FC) = jumptable_8040A7C8_ptmf8E4;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x318) = jumptable_8040A7C8_ptmf8F0;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x334) = jumptable_8040A7C8_ptmf8FC;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x350) = jumptable_8040A7C8_ptmf908;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x36C) = jumptable_8040A7C8_ptmf914;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x388) = jumptable_8040A7C8_ptmf920;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x3A4) = jumptable_8040A7C8_ptmf92C;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x3C0) = jumptable_8040A7C8_ptmf938;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x3DC) = jumptable_8040A7C8_ptmf944;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x3F8) = jumptable_8040A7C8_ptmf950;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x414) = jumptable_8040A7C8_ptmf95C;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x430) = jumptable_8040A7C8_ptmf968;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x44C) = jumptable_8040A7C8_ptmf974;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x468) = jumptable_8040A7C8_ptmf980;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x484) = jumptable_8040A7C8_ptmf98C;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x4A0) = jumptable_8040A7C8_ptmf998;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x4BC) = jumptable_8040A7C8_ptmf9A4;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x4D8) = jumptable_8040A7C8_ptmf9B0;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x4F4) = jumptable_8040A7C8_ptmf9BC;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x510) = jumptable_8040A7C8_ptmf9C8;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x52C) = jumptable_8040A7C8_ptmf9D4;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x548) = jumptable_8040A7C8_ptmf9E0;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x564) = jumptable_8040A7C8_ptmf9EC;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x580) = jumptable_8040A7C8_ptmf9F8;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x59C) = jumptable_8040A7C8_ptmfA04;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x5B8) = jumptable_8040A7C8_ptmfA10;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x5D4) = jumptable_8040A7C8_ptmfA1C;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x5F0) = jumptable_8040A7C8_ptmfA28;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x60C) = jumptable_8040A7C8_ptmfA34;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x628) = jumptable_8040A7C8_ptmfA40;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x644) = jumptable_8040A7C8_ptmfA4C;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x660) = jumptable_8040A7C8_ptmfA58;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x67C) = jumptable_8040A7C8_ptmfA64;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x698) = jumptable_8040A7C8_ptmfA70;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x6B4) = jumptable_8040A7C8_ptmfA7C;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x6D0) = jumptable_8040A7C8_ptmfA88;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x6EC) = jumptable_8040A7C8_ptmfA94;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x708) = jumptable_8040A7C8_ptmfAA0;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3190)(void) = (void (*)(void))fn_80211860;
#pragma force_active reset
