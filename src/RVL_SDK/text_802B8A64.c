/* Functions from 0x802B8A70 to 0x802B8C90, split off text_802B8A64.c around the SDK's original files; the declarations are that file's. */
#include "common.h"

#include "stdarg.h"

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
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(void *, s32, s32);
};
extern "C" { static inline void CallSlot00(void *p) { ((VSlots *) p)->s00(); } }
extern "C" { static inline void CallSlot01(void *p) { ((VSlots *) p)->s01(); } }
extern "C" { static inline void CallSlot20(void *p, void *a, s32 b, s32 c) { ((VSlots *) p)->s20(a, b, c); } }
#pragma cplusplus reset

void fn_802B8A70(void *arg0) {
void OSPanic(const char*,s32,const char*,...);
extern char lbl_8056F5E0[6];
u16 i; void **entry; void *p;
if(M2C_FIELD(arg0,u32*,0)!=0x20AF30) OSPanic(lbl_8056F5E0,0x19,"invalid version number for texture palette");
M2C_FIELD(arg0,u8**,8) += (u32)arg0;
for(i=0;i<M2C_FIELD(arg0,u32*,4);i++) {
entry=M2C_FIELD(arg0,void***,8);
if(entry[i*2]) {
entry[i*2]=(u8*)arg0+(u32)entry[i*2];
p=M2C_FIELD(arg0,void***,8)[i*2];
if(!M2C_FIELD(p,u8*,0x23)) {
M2C_FIELD(p,u8**,8)=(u8*)arg0+M2C_FIELD(p,u32*,8);
M2C_FIELD(M2C_FIELD(arg0,void***,8)[i*2],u8*,0x23)=1;
}}
entry=M2C_FIELD(arg0,void***,8)+i*2;
if(entry[1]) {
entry[1]=(u8*)arg0+(u32)entry[1];
p=(M2C_FIELD(arg0,void***,8)+i*2)[1];
if(!M2C_FIELD(p,u8*,2)) {
M2C_FIELD(p,u8**,8)=(u8*)arg0+M2C_FIELD(p,u32*,8);
M2C_FIELD((M2C_FIELD(arg0,void***,8)+i*2)[1],u8*,2)=1;
}}
}
}

s32 fn_802B8B90(void *arg0, u32 arg1) {
    return M2C_FIELD(arg0, s32 *, 8) + ((arg1 % M2C_FIELD(arg0, u32 *, 4)) * 8);
}

void fn_802B8BB0(void *arg0, void *arg1, u32 arg2) {
    M2C_UNK fn_80314D70(void *, s32, u16, u16, s32, s32, s32, M2C_UNK);
    M2C_UNK fn_80314FD0(void *, s32, s32, s32, f32, f32, f32, u8, s32);
    u32 count;
    s32 offset;
    u8 *array;
    void *node;
    void *node2;

    count = M2C_FIELD(arg0, u32 *, 4);
    array = (u8 *) M2C_FIELD(arg0, s32 *, 8);
    offset = (arg2 % count) * 8;
    node = M2C_FIELD(array + offset, void **, 0);
    fn_80314D70(arg1, M2C_FIELD(node, s32 *, 8), M2C_FIELD(node, u16 *, 2), M2C_FIELD(node, u16 *, 0),
                M2C_FIELD(node, s32 *, 4), M2C_FIELD(node, s32 *, 0xC), M2C_FIELD(node, s32 *, 0x10),
                M2C_FIELD(node, u8 *, 0x21) != M2C_FIELD(node, u8 *, 0x22));
    node2 = M2C_FIELD(array + offset, void **, 0);
    {
        f32 fa = M2C_FIELD(node2, u8 *, 0x21);
        f32 fb = M2C_FIELD(node2, u8 *, 0x22);
        fn_80314FD0(arg1, M2C_FIELD(node2, s32 *, 0x14), M2C_FIELD(node2, s32 *, 0x18), 0,
                    fa, fb, M2C_FIELD(node2, f32 *, 0x1C), M2C_FIELD(node2, u8 *, 0x20), 0);
    }
}

static volatile u16 __VIRegsBA380[59] : 0xCC002000;

char lbl_8056F5E0[6] = "TPL.c";
