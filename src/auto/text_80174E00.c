/* Functions from 0x80174E00 to 0x80175DA4, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/S801752C8.h"
#include "cls/S80175A60.h"
#include "cls/Obj803E70C4.h"
/* structs of this unit (struct conversion, hgen) */
/* S801750D8: first parameter of fn_801750D8 */
#define S801750D8_MEMBERS \
    u8 p0[0x74]; \
    void *f74;
typedef struct S801750D8 { S801750D8_MEMBERS } S801750D8;
/* S8017515C: first parameter of fn_8017515C */
#define S8017515C_MEMBERS \
    u8 p0[0x74]; \
    void *f74;
typedef struct S8017515C { S8017515C_MEMBERS } S8017515C;
/* S80175CC0: first parameter of fn_80175CC0 */
#define S80175CC0_MEMBERS
typedef struct S80175CC0 { u8 unused; } S80175CC0;
/* Obj80403858: vtable lbl_80403858 (auto/text_80174E00.c); ctor/dtor fn_80175410; alloc size 0x124; base Obj803DFE00 */
#define Obj80403858_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    u8 p38[0xC8]; \
    void *f100; \
    u8 p104[0x8]; \
    void *f10C; \
    void *f110; \
    void *f114; \
    u8 p118[0x8]; \
    s32 f120;
typedef struct Obj80403858 { Obj80403858_MEMBERS } Obj80403858;

extern s32 lbl_8056FF6C;

typedef void Ret801757AC;

extern void *lbl_8056FFE8;
void *fn_8019F284(void *, s32);

extern void *lbl_8056FF68;
extern void *lbl_8056FFBC;

M2C_UNK fn_8000D82C(s32);

M2C_UNK fn_8000ED4C(const char *, ...);

void *fn_8000D760(s32);

M2C_UNK fn_8000ECA8(const char *, ...);

extern void *lbl_8056FF88;

void fn_8039E270(void *, s32);

void *fn_80174E00(void *arg0, s8 arg1) {
    void fn_80060480(void *);
    extern void *lbl_804038C0[];

    fn_80060480(arg0);
    ((Obj804038C0 *)arg0)->f6C = lbl_804038C0;
    ((Obj804038C0 *)arg0)->f80 = -1;
    ((Obj804038C0 *)arg0)->f82 = -1;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    ((Obj804038C0 *)arg0)->f84 = arg1;
    ((Obj804038C0 *)arg0)->f7C = 0;
    return arg0;
}

void *fn_80174E6C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8006049C(void *, s32);
    void fn_801751E8(Obj804038C0 *);
    extern void *lbl_804038C0[];

    if (arg0 != NULL) {
        ((Obj804038C0 *)arg0)->f6C = lbl_804038C0;
        fn_801751E8(arg0);
        fn_8006049C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_80174ED8(Obj804038C0 *arg0, void *arg1, void *arg2) {
    s32 kind;
    void *actor;
    void *other;
    s32 firstKind;
    s32 mode;
    s32 different;
    s32 result;
    s16 id;
    if (arg0 == arg1) return 0;
    kind = M2C_FIELD(arg1, s8 *, 0x84);
    firstKind = arg0->f84;
    mode = M2C_FIELD(arg2, s32 *, 0x10);
    if (kind == 2) {
        if (M2C_FIELD(arg1, u32 *, 0x78) & 0x20) return 0;
        if (mode == 1) return 0;
    }
    if (firstKind == 3) {
        if (kind == 2) return 0;
    } else if (firstKind == 0 && arg0->f82 >= 0) {
        void *manager = (u8 *)lbl_8056FFBC + 0x64;
        if (M2C_FIELD(manager, s32 *, 0x2C) != 0) {
            actor = lbl_8056FFE8 ? M2C_FIELD(lbl_8056FFE8, void **, 0x140) : NULL;
        } else {
            actor = fn_8019F284(manager, arg0->f82);
        }
        if (actor != NULL) {
            if (kind == 2) {
                u32 flags = M2C_FIELD(arg1, u32 *, 0x78);
                if (M2C_FIELD(actor, u32 *, 0xAC) & 0x80) {
                    if (!(flags & 0x12)) return 0;
                } else if (!(flags & 6)) return 0;
            } else if (kind == 0 && M2C_FIELD(arg1, s16 *, 0x82) >= 0) {
                other = fn_8019F284((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(arg1, s16 *, 0x82));
                if (other != NULL) {
                    if ((M2C_FIELD(actor, u32 *, 0x358) & 2) && M2C_FIELD(actor, s32 *, 0x3F8) == 7 && (M2C_FIELD(other, u32 *, 0x54) & 0x80)) return 0;
                    if ((arg0->f78 & 1) && other != NULL && (M2C_FIELD(actor, u32 *, 0xAC) & 0x80) && M2C_FIELD(M2C_FIELD(other, void **, 0x8C), void **, 4) == other) return 0;
                }
            }
        }
    }
    id = arg0->f80;
    result = 1;
    different = 1;
    if (id >= 0 && M2C_FIELD(arg1, s16 *, 0x80) >= 0) different = 0;
    if (different == 0 && id == M2C_FIELD(arg1, s16 *, 0x80)) result = 0;
    return result;
}

s32 fn_801750D8(S801750D8 *arg0, s32 arg1) {
    s32 fn_80145660(s32, void *);
    void *fn_8037D2CC(s32, M2C_UNK, M2C_UNK);
    extern s32 lbl_8056FF9C;
    void *temp_r3;

    if (fn_80145660(arg1, arg0) == 0) {
        return 0;
    }
    temp_r3 = fn_8037D2CC(lbl_8056FF9C, 8, 0);
    if (temp_r3 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r3, void **, 4) = (void *) arg0->f74;
    M2C_FIELD(temp_r3, s32 *, 0) = arg1;
    arg0->f74 = temp_r3;
    return 1;
}

void fn_8017515C(S8017515C *arg0, u32 arg1) {
    M2C_UNK fn_80145804(s32, void *);
    M2C_UNK fn_8037D388(s32, void *, s32);
    extern s32 lbl_8056FF9C;
    void *prev;
    void *e;
    void *next;

    prev = NULL;
    e = arg0->f74;
    while (e != NULL) {
        next = M2C_FIELD(e, void **, 4);
        if (M2C_FIELD(e, u32 *, 0) == arg1) {
            if (prev != NULL) {
                M2C_FIELD(prev, void **, 4) = next;
            } else {
                arg0->f74 = next;
            }
            fn_80145804(M2C_FIELD(e, s32 *, 0), arg0);
            fn_8037D388(lbl_8056FF9C, e, 0);
        } else {
            prev = e;
        }
        e = next;
    }
}

void fn_801751E8(Obj804038C0 *arg0);
void fn_801751E8(Obj804038C0 *arg0) {
    M2C_UNK fn_80145804(s32, void *);
    M2C_UNK fn_8037D388(s32, void *, s32);
    extern s32 lbl_8056FF9C;
    void *e;
    void *next;

    e = arg0->f74;
    while (e != NULL) {
        next = M2C_FIELD(e, void **, 4);
        arg0->f74 = next;
        fn_80145804(M2C_FIELD(e, s32 *, 0), arg0);
        fn_8037D388(lbl_8056FF9C, e, 0);
        e = next;
    }
    arg0->f74 = NULL;
}

void fn_80175260(Obj804038C0 *arg0) {
    M2C_UNK fn_80143794(void *, void *, s32, s32, s32);

    arg0->f78 |= 0x20;
    if (arg0->f70 != NULL) {
        fn_80143794(arg0->f70, arg0, 0, 0, 0);
    }
}

void fn_80175294(Obj804038C0 *arg0) {
    M2C_UNK fn_80143794(void *, void *, s32, s32, s32);

    arg0->f78 &= ~0x20;
    if (arg0->f70 != NULL) {
        fn_80143794(arg0->f70, arg0, 1, 0, 0);
    }
}

void fn_801752C8(S801752C8 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80143FE0(void *, void *, s32, s32);
    M2C_UNK fn_8038DAB0(s32, s32, s32);
    M2C_UNK fn_8038DAD0(s32, s32, s32);
    s32 temp_r3;

    if (arg0->f40 == 2) {
        temp_r3 = arg0->f30;
        if (temp_r3 != 0) {
            if (arg2 != 0) {
                fn_8038DAB0(temp_r3 + 0x40, arg1, 4);
            } else {
                fn_8038DAD0(temp_r3 + 0x40, arg1, 4);
            }
        }
        if (arg0->f70 != NULL) {
            fn_80143FE0(arg0->f70, arg0, arg1, arg2 == 0);
        }
    }
}

void fn_80175364(s32 *arg0, u32 arg1) {
    arg0[4] = arg1;
    switch (arg1) {
    case 0:
        arg0[0] = 0;
        arg0[1] = 0;
        break;
    case 1:
        arg0[0] = 1;
        arg0[1] = 1;
        break;
    case 2:
        arg0[0] = 2;
        arg0[1] = 2;
        break;
    case 3:
        arg0[0] = 0x22;
        arg0[1] = 0x22;
        break;
    case 4:
        arg0[0] = 0x42;
        arg0[1] = 2;
        break;
    case 5:
        arg0[0] = 0x10;
        arg0[1] = 0x10;
        break;
    case 6:
        arg0[0] = 1;
        arg0[1] = 0;
        break;
    case 7:
        arg0[0] = 4;
        arg0[1] = 4;
        break;
    }
}

void *fn_80175410(Obj80403858 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *);
    M2C_UNK fn_8019A248(s32, s32);
    M2C_UNK fn_80060BCC(s32);
    M2C_UNK fn_8006343C(s32, M2C_UNK);
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern void *lbl_80403858[];
    extern const u8 lbl_803C1220[];
    extern void *lbl_8056FFBC;

    fn_800177E8(arg0);
    fn_8019A248((s32)arg0 + 0x34, arg2);
    fn_80060BCC((s32)arg0 + 0x48);
    fn_8006343C((s32)arg0 + 0x104, 2);
    arg0->f10 = lbl_80403858;
    arg0->f34 = (u8 *)lbl_80403858 + 0x38;
    arg0->f100 = (u8 *)lbl_80403858 + 0x4C;
    arg0->f10C = (u8 *)lbl_80403858 + 0x58;
    arg0->f0 = 0x534C4353;
    arg0->f110 = (u8 *)lbl_8056FFBC + 0x54;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    arg0->f120 = 0;
    M2C_FIELD(arg0->f110, void **, 0xC) = arg0;
    fn_8000ECA8((const char *)lbl_803C1220);
    return arg0;
}

void fn_801754C8(Obj80403858 *arg0) {
    void fn_80175938(void);
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern const u8 lbl_803C1220[];

    fn_80175938();
    M2C_FIELD(arg0->f110, s32 *, 0xC) = 0;
    fn_8000ECA8((const char *)lbl_803C1220 + 0x1E);
    arg0->f18 |= 0x80000000;
}

/* the item allocated with fn_8000D760(0x9C); its sub-object at +4 is built by fn_80174E00 */
typedef struct Item80175520 { void *p0; u8 sub[0x98]; } Item80175520;
s32 fn_80175520(void *arg0, void *arg1) {
 s32 fn_8000D7B8(s32);
 M2C_UNK fn_8037EEDC(s32,s32,s32);
 void *fn_80174E00(void*,s8);
 void fn_8006063C(void*,void*);
 void fn_8039E270(void*,s32);
 void fn_80175BA8(S80175A60 *,u32);
 void fn_801757AC(void*);
 extern const u8 lbl_803C1220[];
 u32 count;
 void *res;
 s32 off2;
 s32 slot;
 s32 slot2;
 s32 off;
 s32 itemoff2;
 s32 itemoff;
 s32 dataoff;
 u32 i;
 u32 j2;
 void *entry;
 void *entry2;
 u32 j;
 u32 i2;
 s32 alloc, value, size;
 void *obj, *data, *obj2, *module;
 count=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),u32*,0x1C);
 size=count*8;
 alloc=fn_8000D7B8(size);
 M2C_FIELD(arg0,s32*,0x114)=alloc;
 if(!alloc) goto fail;
 fn_8037EEDC(alloc,0,size);
 for(i=0,off=0,slot=0;i<count;off+=0x17C,slot+=8,i++) {
 u32 n; u8 *tbl;
 module=M2C_FIELD(lbl_8056FFBC,void**,0x50);
 if(module) res=(u8*)M2C_FIELD(module,void**,0x20)+off; else res=NULL;
 tbl=M2C_FIELD(arg0,u8**,0x114);
 entry=tbl+slot;
 n=M2C_FIELD(res,u32*,0x108);
 M2C_FIELD(entry,u32*,4)=n;
 M2C_FIELD(tbl,void**,slot)=NULL;
 if(n) {
 alloc=fn_8000D7B8(n*4);
 M2C_FIELD(entry,s32*,0)=alloc;
 if(!alloc) goto fail;
 fn_8037EEDC(alloc,0,M2C_FIELD(entry,u32*,4)*4);
 for(j=0,itemoff=0,dataoff=0;j<M2C_FIELD(entry,u32*,4);itemoff+=4,dataoff+=16,j++) {
 obj=fn_8000D760(0x9C);
 if(obj) fn_80174E00((u8*)obj+4,1);
 M2C_FIELD(M2C_FIELD(entry,void**,0),void**,itemoff)=obj;
 obj2=M2C_FIELD(M2C_FIELD(entry,void**,0),void**,itemoff);
 data=(u8*)M2C_FIELD(res,void**,0x104)+dataoff;
 M2C_FIELD(obj2,void**,0)=NULL;
 M2C_FIELD(obj2,s32*,0x8C)=M2C_FIELD(data,s32*,0);
 M2C_FIELD(obj2,s32*,0x90)=M2C_FIELD(data,s32*,4);
 M2C_FIELD(obj2,s32*,0x94)=M2C_FIELD(data,s32*,8);
 M2C_FIELD(obj2,s32*,0x98)=M2C_FIELD(data,s32*,12);
 }
 }
 }
 {
 for(i2=0,off2=0,slot2=0;i2<count;off2+=0x17C,slot2+=8,i2++) {
 entry2=(u8*)((Obj80403858 *)arg0)->f114+slot2;
 for(j2=0,itemoff2=0;j2<M2C_FIELD(entry2,u32*,4);itemoff2+=4,j2++) {
 obj2=M2C_FIELD(M2C_FIELD(entry2,void**,0),void**,itemoff2);
 data=M2C_FIELD(arg1,void**,0x18);
 size=M2C_FIELD(obj2,u32*,0x8C);
 if(!data || (u32)size>=M2C_FIELD(arg1,u32*,0x14)) value=0;
 else value=((s32*)data)[size];
 M2C_FIELD(obj2,s32*,0)=value;
 M2C_FIELD(obj2,s32*,0x34)=value;
 M2C_FIELD(obj2,s32*,0x44)=2;
 fn_8006063C((u8*)obj2+0x50,((Item80175520 *)obj2)->sub);
 module=M2C_FIELD(lbl_8056FFBC,void**,0x50);
 if(module) res=(u8*)M2C_FIELD(module,void**,0x20)+off2; else res=NULL;
 fn_8039E270((u8*)obj2+4,(s32)res+0xD0);
 }
 }
 }
 ((Obj80403858 *)arg0)->f120=0;
 fn_80175BA8(arg0,0);
 ((Obj80403858 *)arg0)->f4|=0x20000000;
 fn_8000ECA8((const char*)lbl_803C1220+0x38);
 return 1;
 fail:
 fn_8000ED4C((const char*)lbl_803C1220+0x68);
 fn_801757AC(arg0);
 return 0;
}

void fn_801757AC(void *arg0);
void fn_801757AC(void *arg0) {
    M2C_UNK fn_8000D810(void *);
    void fn_8006063C(void *, void *);
    void fn_80175C1C(S80175A60 *arg0, u32 arg1);
    void fn_80175CB0(S80175A60 *arg0, s32 arg1, s32 arg2);
    extern const u8 lbl_803C1220[];
    s32 off2;
    s32 off;
    s32 itemoff2;
    s32 itemoff;
    u8 *item2;
    u32 n;
    u32 i;
    u8 *entry;
    u32 j2;
    u32 j;
    u8 *entry2;
    u8 *item;
    u32 i2;

    if (!(((Obj80403858 *)arg0)->f4 & 0x20000000)) {
        return;
    }
    fn_80175C1C(arg0, M2C_FIELD(arg0, u32 *, 0x120));
    ((Obj80403858 *)arg0)->f120 = 0;
    n = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), u32 *, 0x1C);
    for (i = 0, off = 0; i < n; off += 8, i++) {
        entry = (u8 *)((Obj80403858 *)arg0)->f114 + off;
        for (j = 0, itemoff = 0; j < M2C_FIELD(entry, u32 *, 4); itemoff += 4, j++) {
            item = M2C_FIELD(M2C_FIELD(entry, u8 **, 0), u8 **, itemoff);
            fn_80175CB0(arg0, (s32)(item + 4), 1);
            M2C_FIELD(item, s32 *, 0) = 0;
            M2C_FIELD(item, s32 *, 0x34) = 0;
            M2C_FIELD(item, s32 *, 0x44) = 2;
            fn_8006063C(item + 0x50, ((Item80175520 *)item)->sub);
        }
    }
    for (i2 = 0, off2 = 0; i2 < n; off2 += 8, i2++) {
        entry2 = (u8 *)((Obj80403858 *)arg0)->f114 + off2;
        for (j2 = 0, itemoff2 = 0; j2 < M2C_FIELD(entry2, u32 *, 4); itemoff2 += 4, j2++) {
            item2 = M2C_FIELD(M2C_FIELD(entry2, u8 **, 0), u8 **, itemoff2);
            if (item2 != NULL) {
                if (item2 != NULL) {
                    fn_80174E6C(item2 + 4, -1);
                    fn_8000D810(item2);
                }
                M2C_FIELD(M2C_FIELD(entry2, u8 **, 0), s32 *, itemoff2) = 0;
            }
        }
        if (M2C_FIELD(entry2, void **, 0) != NULL) {
            fn_8000D82C(M2C_FIELD(entry2, s32 *, 0));
            M2C_FIELD(entry2, s32 *, 0) = 0;
        }
    }
    if (((Obj80403858 *)arg0)->f114 != NULL) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x114));
        ((Obj80403858 *)arg0)->f114 = NULL;
    }
    ((Obj80403858 *)arg0)->f4 &= ~0x20000000;
    fn_8000ECA8((const char *) lbl_803C1220 + 0xA1);
}

void fn_80175938(void);
void fn_80175938(void) {
    Ret801757AC fn_801757AC();
    fn_801757AC();
}

void fn_8017593C(void *arg0) {
    extern void *lbl_8056FF68;
    extern void *lbl_8056FFBC;
    void *fn_8019F284(void *, s32);
    s32 fn_800AA4B4(void *, u32, s32);
    void fn_8039E270(void *, s32);
    u8 *list;
    u8 *tbl;
    u32 i;
    void *entry;
    u8 *obj;
    void *anim;
    u32 idx;
    s32 res;

    list = M2C_FIELD(arg0, u8 **, 0x114);
    if (list != NULL) {
        tbl = list + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 8;
        for (i = 0; i < M2C_FIELD(tbl, u32 *, 4); i++) {
            entry = M2C_FIELD(tbl, void ***, 0)[i];
            obj = (u8 *)fn_8019F284((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(entry, s32 *, 0x90));
            if (obj != NULL) {
                anim = M2C_FIELD(obj, void **, 0x3EC);
                if (anim != NULL) {
                    idx = M2C_FIELD(entry, u32 *, 0x94);
                    if ((idx >= M2C_FIELD(anim, u32 *, 0x14) ? 1 : M2C_FIELD(M2C_FIELD(anim, u8 **, 0x18) + (idx << 7), u32 *, 0x60) >> 31) == 0) {
                        res = fn_800AA4B4(anim, idx, 0);
                        if (res != 0) {
                            fn_8039E270((u8 *)entry + 4, res);
                        }
                    }
                }
            }
        }
    }
}

void fn_80175A30(void) {

}

static void fn_80175A44(void *arg0);

void fn_80175A60(S80175A60 *, u32);

void fn_80175A34(void *arg0, s32 arg1) {
    if (arg1 == 0xB) {
        fn_80175A44(arg0);
    }
}

static void fn_80175A44(void *arg0) {
    extern void *lbl_8056FF68;

    if (M2C_FIELD(arg0, s32 *, 0x114) != 0) {
        fn_80175A60(arg0, M2C_FIELD(lbl_8056FF68, u32 *, 0x8));
    }
}

void fn_80175BA8(S80175A60 *arg0, u32 arg1);
void fn_80175C1C(S80175A60 *arg0, u32 arg1);
void fn_80175CA0(S80175A60 *arg0, s32 arg1, s32 arg2, u32 arg3);
void fn_80175CB0(S80175A60 *arg0, s32 arg1, s32 arg2);

void fn_80175A60(S80175A60 *arg0, u32 arg1) {
    u32 temp_r0;

    temp_r0 = arg0->f120;
    if (temp_r0 != arg1) {
        fn_80175C1C(arg0, temp_r0);
        fn_80175BA8(arg0, arg1);
        M2C_FIELD(arg0, u32 *, 0x120) = arg1;
    }
}

s32 fn_80175AB8(void *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 fn_80060E00(s32, void *, s32, s32, s32);
    M2C_UNK fn_801C4258(void *);
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    extern void *lbl_8056FF88;
    s32 result;
    u32 prev;
    void *p;

    prev = M2C_FIELD(lbl_8056FF68, u32 *, 8);
    if (arg1 != prev) {
        fn_80175A60(arg0, arg1);
        if (lbl_8056FF6C == 0) {
            M2C_FIELD(lbl_8056FF68, u32 *, 8) = arg1;
        }
        fn_801C4258(lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL);
    }
    p = arg0;
    if (arg0 != NULL) {
        p = (u8 *) arg0 + 0x104;
    }
    result = fn_80060E00(arg3, p, arg2, arg4, arg5);
    if (arg1 != prev) {
        fn_80175A60(arg0, prev);
        if (lbl_8056FF6C == 0) {
            M2C_FIELD(lbl_8056FF68, u32 *, 8) = prev;
        }
        fn_801C4258(lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL);
    }
    return result;
}

void fn_80175BA8(S80175A60 *arg0, u32 arg1) {
    u8 *p;
    u32 i;

    p = arg0->f114 + arg1 * 8;
    for (i = 0; i < M2C_FIELD(p, u32 *, 4); i++) {
        fn_80175CA0(arg0, M2C_FIELD(p, s32 **, 0)[i] + 4, 1, arg1);
    }
}

void fn_80175C1C(S80175A60 *arg0, u32 arg1) {
    u8 *p;
    u32 i;

    p = arg0->f114 + arg1 * 8;
    for (i = 0; i < M2C_FIELD(p, u32 *, 4); i++) {
        fn_80175CB0(arg0, M2C_FIELD(p, s32 **, 0)[i] + 4, 1);
    }
}

void fn_80175CA0(S80175A60 *arg0, s32 arg1, s32 arg2, u32 arg3) {
    M2C_UNK fn_800605AC(s32);
    fn_800605AC(arg0->f108[arg2]);
}

void fn_80175CB0(S80175A60 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800605F0(s32);

    fn_800605F0(arg0->f108[arg2]);
}

s32 fn_80175CC0(void *arg0, s32 arg1, u32 arg2) {
    typedef struct {
        s32 *items;
        u32 count;
    } Table;
    Table *t;

    t = M2C_FIELD(arg0, Table **, 0x114);
    if (t == NULL) {
        return 0;
    }
    t = &t[arg1];
    if (t->count <= arg2) {
        return 0;
    }
    return t->items[arg2] + 4;
}

void *fn_80175D04(void *arg0, s32 arg1) {
    M2C_UNK fn_800634D8(void *, M2C_UNK);
    M2C_UNK fn_80060C78(void *, M2C_UNK);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_800634D8((u8 *)arg0 + 0x104, 0);
        fn_80060C78((u8 *)arg0 + 0x48, 0);
        fn_8019A2F0((u8 *)arg0 + 0x34, 0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80175D84(s32 arg0) {
    void *fn_80175D04();
    fn_80175D04(arg0 - 0x34);
}

void fn_80175D8C(s32 arg0, s32 arg1) {
    void fn_80175A34(void *, s32);
    fn_80175A34((void *) (arg0 - 0x34), arg1);
}

void fn_80175D94(s32 arg0) {
    void *fn_80175D04();
    fn_80175D04(arg0 - 0x48);
}

void fn_80175D9C(s32 arg0) {
    void *fn_80175D04();

    fn_80175D04(arg0 - 0x104);
}

/* .data (after fn_80175364's jump table): the class vtables of this file */
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_8019A3D0();
void * lbl_80403858[26] = { 0x0, 0x0, (void *)fn_80175D04, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_8017593C, (void *)fn_803ABC6C, (void *)fn_80175A30, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801754C8, 0x0, 0x0, (void *)fn_80175D84, (void *)fn_8019A3D0, (void *)fn_80175D8C, 0x0, 0x0, (void *)fn_80175D94, 0x0, 0x0, (void *)fn_80175D9C, (void *)fn_80175A34 };
void * lbl_804038C0[4] = { 0x0, 0x0, (void *)fn_80174ED8, 0x0 };

/* data (moved from auto_data/rodata_803C0250.c) */
const u8 lbl_803C1220[208] = "[SLG][Collision] Initialized.\000[SLG][Collision] Release.\000[SLG][Collision] Load collision model complete.\000[Error][SLG][Collision] Fail in loading collision model.\000[SLG][Collision] Release collision model.";
