// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#pragma cplusplus on
struct OwnerCB24;
typedef void (OwnerCB24::*MethodCB24)();
#pragma cplusplus reset
typedef struct HandlerCB24 { u32 a, b, c; } HandlerCB24;
typedef struct EntryCB24 { u32 id, name; HandlerCB24 handler; u32 data[2]; } EntryCB24;
#pragma cplusplus on
typedef struct EntryPCB24 { u32 id, name; MethodCB24 handler; u32 data[2]; } EntryPCB24;
#pragma cplusplus reset
static inline void SetHandlerCB24(HandlerCB24 *dst, const HandlerCB24 *src) {
u32 a=src->a,b=src->b,c=src->c;
dst->a=a; dst->b=b; dst->c=c;
}

#pragma push
#pragma peephole off
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_8008CB24(void) {
extern u8 lbl_803E9570[];
EntryCB24 *table=(EntryCB24 *)(lbl_803E9570+0x3d8);
table[0].handler=*(HandlerCB24 *)(lbl_803E9570+0xa28);
table[1].handler=*(HandlerCB24 *)(lbl_803E9570+0xa34);
table[2].handler=*(HandlerCB24 *)(lbl_803E9570+0xa40);
table[3].handler=*(HandlerCB24 *)(lbl_803E9570+0xa4c);
table[4].handler=*(HandlerCB24 *)(lbl_803E9570+0xa58);
table[5].handler=*(HandlerCB24 *)(lbl_803E9570+0xa64);
table[6].handler=*(HandlerCB24 *)(lbl_803E9570+0xa70);
table[7].handler=*(HandlerCB24 *)(lbl_803E9570+0xa7c);
table[8].handler=*(HandlerCB24 *)(lbl_803E9570+0xa88);
table[9].handler=*(HandlerCB24 *)(lbl_803E9570+0xa94);
table[10].handler=*(HandlerCB24 *)(lbl_803E9570+0xaa0);
table[11].handler=*(HandlerCB24 *)(lbl_803E9570+0xaac);
table[12].handler=*(HandlerCB24 *)(lbl_803E9570+0xab8);
table[13].handler=*(HandlerCB24 *)(lbl_803E9570+0xac4);
table[14].handler=*(HandlerCB24 *)(lbl_803E9570+0xad0);
table[15].handler=*(HandlerCB24 *)(lbl_803E9570+0xadc);
table[16].handler=*(HandlerCB24 *)(lbl_803E9570+0xae8);
table[17].handler=*(HandlerCB24 *)(lbl_803E9570+0xaf4);
table[18].handler=*(HandlerCB24 *)(lbl_803E9570+0xb00);
table[19].handler=*(HandlerCB24 *)(lbl_803E9570+0xb0c);
table[20].handler=*(HandlerCB24 *)(lbl_803E9570+0xb18);
table[21].handler=*(HandlerCB24 *)(lbl_803E9570+0xb24);
table[22].handler=*(HandlerCB24 *)(lbl_803E9570+0xb30);
table[23].handler=*(HandlerCB24 *)(lbl_803E9570+0xb3c);
table[24].handler=*(HandlerCB24 *)(lbl_803E9570+0xb48);
table[25].handler=*(HandlerCB24 *)(lbl_803E9570+0xb54);
table[26].handler=*(HandlerCB24 *)(lbl_803E9570+0xb60);
table[27].handler=*(HandlerCB24 *)(lbl_803E9570+0xb6c);
table[28].handler=*(HandlerCB24 *)(lbl_803E9570+0xb78);
table[29].handler=*(HandlerCB24 *)(lbl_803E9570+0xb84);
table[30].handler=*(HandlerCB24 *)(lbl_803E9570+0xb90);
table[31].handler=*(HandlerCB24 *)(lbl_803E9570+0xb9c);
table[32].handler=*(HandlerCB24 *)(lbl_803E9570+0xba8);
table[33].handler=*(HandlerCB24 *)(lbl_803E9570+0xbb4);
table[34].handler=*(HandlerCB24 *)(lbl_803E9570+0xbc0);
table[35].handler=*(HandlerCB24 *)(lbl_803E9570+0xbcc);
table[36].handler=*(HandlerCB24 *)(lbl_803E9570+0xbd8);
table[37].handler=*(HandlerCB24 *)(lbl_803E9570+0xbe4);
table[38].handler=*(HandlerCB24 *)(lbl_803E9570+0xbf0);
table[39].handler=*(HandlerCB24 *)(lbl_803E9570+0xbfc);
table[40].handler=*(HandlerCB24 *)(lbl_803E9570+0xc08);
table[41].handler=*(HandlerCB24 *)(lbl_803E9570+0xc14);
table[42].handler=*(HandlerCB24 *)(lbl_803E9570+0xc20);
table[43].handler=*(HandlerCB24 *)(lbl_803E9570+0xc2c);
table[44].handler=*(HandlerCB24 *)(lbl_803E9570+0xc38);
table[45].handler=*(HandlerCB24 *)(lbl_803E9570+0xc44);
table[46].handler=*(HandlerCB24 *)(lbl_803E9570+0xc50);
table[47].handler=*(HandlerCB24 *)(lbl_803E9570+0xc5c);
table[48].handler=*(HandlerCB24 *)(lbl_803E9570+0xc68);
table[49].handler=*(HandlerCB24 *)(lbl_803E9570+0xc74);
table[50].handler=*(HandlerCB24 *)(lbl_803E9570+0xc80);
table[51].handler=*(HandlerCB24 *)(lbl_803E9570+0xc8c);
table[52].handler=*(HandlerCB24 *)(lbl_803E9570+0xc98);
table[53].handler=*(HandlerCB24 *)(lbl_803E9570+0xca4);
table[54].handler=*(HandlerCB24 *)(lbl_803E9570+0xcb0);
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma pop
