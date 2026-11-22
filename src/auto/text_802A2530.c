/* Functions from 0x802A2530 to 0x802A41C4, split off text_802A108C.c around the SDK's original files; the declarations are that file's. */
#include "common.h"
#include "cls/S8029B8A0.h"
#include "cls/Obj80415D38.h"
/* structs of this unit (struct conversion, hgen) */
/* S802A2530: first parameter of fn_802A2530 */
#define S802A2530_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
typedef struct S802A2530 { S802A2530_MEMBERS } S802A2530;
/* S802A25B0: first parameter of fn_802A25B0, fn_802A2600, fn_802A2630, fn_802A2640, fn_802A2650, fn_802A2660, fn_802A2670, fn_802A2680, fn_802A2690, fn_802A26A0, fn_802A26B0, fn_802A26C0, fn_802A26E0, fn_802A26F0 (merged) */
struct S802A2CE0;
#define S802A25B0_MEMBERS \
    u8 p0[0x4]; \
    struct S802A2CE0 *f4;
typedef struct S802A25B0 { S802A25B0_MEMBERS } S802A25B0;
/* S802A2610: first parameter of fn_802A2610 */
#define S802A2610_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
typedef struct S802A2610 { S802A2610_MEMBERS } S802A2610;
/* S802A2BF0: first parameter of fn_802A2BF0, fn_802A2CD0 (merged) */
#define S802A2BF0_MEMBERS \
    u8 p0[0x28]; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40;
typedef struct S802A2BF0 { S802A2BF0_MEMBERS } S802A2BF0;
/* S802A2CE0: first parameter of fn_802A2CE0, fn_802A2F00, fn_802A2FF0, fn_802A3100, fn_802A2DD0, fn_802A3A70 (merged) */
#define S802A2CE0_MEMBERS \
    u8 p0[0x6]; \
    u16 f6;
typedef struct S802A2CE0 { S802A2CE0_MEMBERS } S802A2CE0;
/* S802A3920: first parameter of fn_802A3920 */
#define S802A3920_MEMBERS \
    u8 p0[0x2C]; \
    s32 f2C; \
    s32 *f30;
typedef struct S802A3920 { S802A3920_MEMBERS } S802A3920;
/* S802A3B70: first parameter of fn_802A3B70 */
#define S802A3B70_MEMBERS \
    u8 p0[0x18]; \
    s32 f18; \
    u8 p1C[0x200]; \
    s32 f21C;
typedef struct S802A3B70 { S802A3B70_MEMBERS } S802A3B70;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802A26D0_arg0 T_fn_802A26D0_arg0;
typedef struct T_fn_802A2DD0_e T_fn_802A2DD0_e;
typedef struct T_fn_802A2F00_var_r3 T_fn_802A2F00_var_r3;
typedef struct T_fn_802A2FF0_arg2 T_fn_802A2FF0_arg2;
typedef struct T_fn_802A2FF0_entry T_fn_802A2FF0_entry;
typedef struct T_fn_802A3100_arg2 T_fn_802A3100_arg2;
typedef struct T_fn_802A3100_entry T_fn_802A3100_entry;
typedef struct T_fn_802A3290_e T_fn_802A3290_e;
typedef struct T_fn_802A3350_e T_fn_802A3350_e;
typedef struct T_fn_802A3460_e T_fn_802A3460_e;
typedef struct T_fn_802A3700_e T_fn_802A3700_e;
typedef struct T_fn_802A3800_e T_fn_802A3800_e;
typedef struct T_fn_802A3920_arg1 T_fn_802A3920_arg1;
typedef struct T_fn_802A3920_node T_fn_802A3920_node;
typedef struct T_fn_802A3A70_e T_fn_802A3A70_e;
typedef struct T_fn_802A2650_arg2 T_fn_802A2650_arg2;
#define T_fn_802A26D0_arg0_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct T_fn_802A26D0_arg0 { T_fn_802A26D0_arg0_MEMBERS };
#define T_fn_802A2DD0_e_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
struct T_fn_802A2DD0_e { T_fn_802A2DD0_e_MEMBERS };
#define T_fn_802A2F00_var_r3_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    u8 fC; \
    u8 fD;
struct T_fn_802A2F00_var_r3 { T_fn_802A2F00_var_r3_MEMBERS };
#define T_fn_802A2FF0_arg2_MEMBERS \
    s32 f0; \
    u16 f4; \
    u16 f6;
struct T_fn_802A2FF0_arg2 { T_fn_802A2FF0_arg2_MEMBERS };
#define T_fn_802A2FF0_entry_MEMBERS \
    s32 f0; \
    u16 f4; \
    u16 f6;
struct T_fn_802A2FF0_entry { T_fn_802A2FF0_entry_MEMBERS };
#define T_fn_802A3100_arg2_MEMBERS \
    s32 f0; \
    s32 f4; \
    u8 f8;
struct T_fn_802A3100_arg2 { T_fn_802A3100_arg2_MEMBERS };
#define T_fn_802A3100_entry_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    u8 f8; \
    u8 f9;
struct T_fn_802A3100_entry { T_fn_802A3100_entry_MEMBERS };
#define T_fn_802A3290_e_MEMBERS \
    u8 p0[0x4]; \
    u8 f4; \
    u8 p5[0x3]; \
    s32 f8;
struct T_fn_802A3290_e { T_fn_802A3290_e_MEMBERS };
#define T_fn_802A3350_e_MEMBERS \
    u8 p0[0xC]; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    u8 p20[0x4]; \
    s32 f24;
struct T_fn_802A3350_e { T_fn_802A3350_e_MEMBERS };
#define T_fn_802A3460_e_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
struct T_fn_802A3460_e { T_fn_802A3460_e_MEMBERS };
#define T_fn_802A3700_e_MEMBERS \
    s32 f0; \
    s32 f4; \
    u8 p8[0x8]; \
    s32 f10; \
    u8 p14[0x4]; \
    s32 f18;
struct T_fn_802A3700_e { T_fn_802A3700_e_MEMBERS };
#define T_fn_802A3800_e_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
struct T_fn_802A3800_e { T_fn_802A3800_e_MEMBERS };
#define T_fn_802A3920_arg1_MEMBERS \
    s32 f0; \
    s32 f4;
struct T_fn_802A3920_arg1 { T_fn_802A3920_arg1_MEMBERS };
#define T_fn_802A3920_node_MEMBERS \
    u16 f0; \
    u16 f2; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10;
struct T_fn_802A3920_node { T_fn_802A3920_node_MEMBERS };
#define T_fn_802A3A70_e_MEMBERS \
    u8 p0[0x18]; \
    u8 f18; \
    u8 f19; \
    u16 f1A; \
    s32 f1C;
struct T_fn_802A3A70_e { T_fn_802A3A70_e_MEMBERS };
#define T_fn_802A2650_arg2_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    u8 f10;
struct T_fn_802A2650_arg2 { T_fn_802A2650_arg2_MEMBERS };

typedef struct Info802A2A50 {
    s32 unk0;
    char *path;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} Info802A2A50;

M2C_UNK fn_802A3350();
M2C_UNK strncpy();
M2C_UNK fn_8021C4E4();
s32 strlen();
s32 fn_802A3700();
s32 fn_802A3800();
s32 fn_802A3460();

#pragma cplusplus on

struct VFileSys {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual s32 openId(s32, s32, s32, s32);
    virtual s32 openPath(s32, s32, char *, s32, s32);
    s32 unk4;
    char root[256];
};

struct VRequest3BF0 {
    virtual void s0();
    virtual void *slotC(u32);
};
struct VStream3BF0 {
    virtual void s0();
    virtual void s1();
    virtual void release();
    virtual s32 read(void *, u32);
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual s32 valid();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual u32 size();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual s32 state();
};
struct Loader3BF0 {
    u8 pad0[0x18];
    VFileSys *fileSys;
    char buf[0x200];
    VStream3BF0 *stream;
};
#pragma cplusplus reset

typedef struct FileHeader {
    u8 unk0;
    s32 unk4;
    u8 unk8;
    s32 unkC;
    u8 unk10;
    s32 unk14;
    u8 unk18;
    s32 unk1C;
    u8 unk20;
    s32 unk24;
    u8 unk28;
    s32 unk2C;
} FileHeader;

typedef struct FileView {
    u8 pad0[0x28];
    const FileHeader *header;
} FileView;

void *fn_802AFB70(u8, s32, const FileHeader *);

M2C_UNK OSLockMutex(s32);
M2C_UNK OSUnlockMutex(s32);

typedef struct RsarHeader {
    u32 magic;
    u16 bom;
    u16 version;
    u32 data[8];
} RsarHeader;

typedef struct FileRef {
    u8 type;
    u8 unk1;
    u16 unk2;
    s32 offset;
} FileRef;

typedef struct FileRefTable {
    u32 count;
    FileRef refs[1];
} FileRefTable;

extern void * lbl_80415D38[];

void fn_802A2530(S802A2530 *arg0) {
    void fn_802A2620();
    fn_802A2620(arg0->f10);
}

void fn_802A2540(Obj80415D38 *arg0) {
    arg0->f0 = lbl_80415D38;
    arg0->f4 = 0;
    arg0->f8 = 0x2F;
    arg0->f9 = 0;
}

void *fn_802A2570(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

s32 fn_802A25B0(S802A25B0 *arg0) {
    return arg0->f4 != 0;
}

void fn_802A25D0(S8029B8A0 *arg0, s32 arg1) {
    arg0->f4 = arg1;
}

void fn_802A25E0(Obj804159E8 *arg0) {
    arg0->f4 = 0;
    arg0->f8 = 0x2F;
    arg0->f9 = 0;
}

u32 fn_802A2600(S802A25B0 *arg0) {
    s32 fn_802A3630();
    return fn_802A3630(arg0->f4);
}

s32 fn_802A2610(S802A2610 *arg0) {
    s32 fn_802A3670(const void *);
    return fn_802A3670(arg0->f4);
}

void fn_802A2620(arg0, arg1)
void *arg0;
s32 arg1;
{
    M2C_UNK fn_802A3920(S802A3920 *, s32, s32);
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 4);
    fn_802A3920(temp_r3, M2C_FIELD(temp_r3, s32 *, 0x34), arg1);
}

void fn_802A2630(S802A25B0 *arg0) {
    M2C_UNK fn_802A2CE0();
    fn_802A2CE0(arg0->f4);
}

void fn_802A2640(S802A25B0 *arg0) {
    s32 fn_802A2DD0();
    fn_802A2DD0(arg0->f4);
}

s32 fn_802A2650(S802A25B0 *arg0, s32 arg1, void *arg2) {
    s32 fn_802A2F00();
    return fn_802A2F00(arg0->f4, arg1, arg2);
}

void fn_802A2660(S802A25B0 *arg0) {
    M2C_UNK fn_802A2FF0();
    fn_802A2FF0(arg0->f4);
}

void fn_802A2670(S802A25B0 *arg0) {
    M2C_UNK fn_802A3100();
    fn_802A3100(arg0->f4);
}

s32 fn_802A2680(S802A25B0 *arg0, u32 index, void *out) {
    s32 fn_802A3290();
    return fn_802A3290(arg0->f4, index, out);
}

s32 fn_802A2690(S802A25B0 *arg0, void *arg1) {
    s32 fn_802A35A0();
    return fn_802A35A0(arg0->f4, arg1);
}

s32 fn_802A26A0(S802A25B0 *arg0, s32 arg1, void *arg2) {
    s32 fn_802A31E0();
    return fn_802A31E0(arg0->f4, arg1, arg2);
}

s32 fn_802A26B0(void *arg0, s32 arg1, s32 *arg2) {
    M2C_UNK fn_802A3350();
    return fn_802A3350(((S802A25B0 *)arg0)->f4, arg1, arg2);
}

s32 fn_802A26C0(S802A25B0 *arg0, u32 arg1, u32 arg2, void *out) {
    s32 fn_802A3460();
    return fn_802A3460(arg0->f4, arg1, arg2, out);
}

s32 fn_802A26D0(T_fn_802A26D0_arg0 *arg0) {
    M2C_UNK fn_802A36C0(const FileView *);
    return fn_802A36C0(arg0->f4);
}

s32 fn_802A26E0(S802A25B0 *arg0, u32 index, void *out) {
    M2C_UNK fn_802A3700();
    return fn_802A3700(arg0->f4, index, out);
}

s32 fn_802A26F0(S802A25B0 *arg0, u32 index, u32 entry, void *out) {
    s32 fn_802A3800();
    return fn_802A3800(arg0->f4, index, entry, out);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
#pragma cplusplus on
extern "C" s32 fn_802A2700(s32 self,s32 arg1,s32 arg2,s32 arg3) {
 char buf1[256],buf2[256];
 Info802A2A50 info;
 u32 entry[6];
 s32 direct[4];
 u32 index[2];
 s32 len1;
 s32 b;
 char *full;
 char *path;
 s32 c;
 s32 len2;
 if(!fn_802A3700(((VFileSys*)self)->unk4,arg1,direct)) return 0;
 path=(char*)direct[2];
 if(path) {
 b=direct[0];
 if(*path=='/') { full=path; } else {
 len1=strlen(path); len2=strlen(((VFileSys*)self)->root);
 if((u32)(len1+len2)>=256) return 0;
 strncpy(buf1,((VFileSys*)self)->root,len2+1);
 fn_8021C4E4(buf1,path,len1+1);
 full=buf1;
 }
 return ((VFileSys*)self)->openPath(arg2,arg3,full,0,b);
 }
 if(!fn_802A3800(((VFileSys*)self)->unk4,arg1,0,index)) return 0;
 if(!fn_802A3350(((VFileSys*)self)->unk4,index[0],&info)) return 0;
 if(!fn_802A3460(((VFileSys*)self)->unk4,index[0],index[1],entry)) return 0;
 path=info.path; b=info.unk8+entry[1]; c=entry[2];
 if(path) {
 if(*path=='/') { full=path; } else {
 len1=strlen(path); len2=strlen(((VFileSys*)self)->root);
 if((u32)(len1+len2)>=256) return 0;
 strncpy(buf2,((VFileSys*)self)->root,len2+1);
 fn_8021C4E4(buf2,path,len1+1); full=buf2;
 }
 return ((VFileSys*)self)->openPath(arg2,arg3,full,b,c);
 }
 return ((VFileSys*)self)->openId(arg2,arg3,b,c);
}
extern "C" s32 fn_802A2930(VFileSys *arg0, s32 arg1, s32 arg2, s32 arg3) {
#pragma global_optimizer reset
    struct { s32 a; char *path; s32 b; s32 c; s32 d; s32 e; } info;
    char buf[256];
    s32 b;
    s32 c;
    char *name;
    char *path;
    s32 len1;
    s32 len2;

    if (fn_802A3350(arg0->unk4, arg1, &info) == 0) {
        return 0;
    }
    name = info.path;
    if (name != NULL) {
        c = info.c;
        b = info.b;
        if (*name == '/') {
            path = name;
        } else {
            len1 = strlen(name);
            len2 = strlen(arg0->root);
            if ((u32) (len1 + len2) >= 0x100) {
                return 0;
            }
            strncpy(buf, arg0->root, len2 + 1);
            fn_8021C4E4(buf, name, len1 + 1);
            path = buf;
        }
        return arg0->openPath(arg2, arg3, path, b, c);
    }
    return arg0->openId(arg2, arg3, info.b, info.c);
}
extern "C" s32 fn_802A2A50(VFileSys *arg0, s32 arg1, s32 arg2, s32 arg3) {
    struct { s32 a; char *path; s32 b; s32 c; s32 d; s32 e; } info;
    char buf[256];
    s32 b;
    s32 c;
    char *name;
    char *path;
    s32 len1;
    s32 len2;

    if (fn_802A3350(arg0->unk4, arg1, &info) == 0) {
        return 0;
    }
    name = info.path;
    if (name != NULL) {
        c = info.e;
        b = info.d;
        if (*name == '/') {
            path = name;
        } else {
            len1 = strlen(name);
            len2 = strlen(arg0->root);
            if ((u32) (len1 + len2) >= 0x100) {
                return 0;
            }
            strncpy(buf, arg0->root, len2 + 1);
            fn_8021C4E4(buf, name, len1 + 1);
            path = buf;
        }
        return arg0->openPath(arg2, arg3, path, b, c);
    }
    return arg0->openId(arg2, arg3, info.d, info.e);
}
#pragma cplusplus reset

void fn_802A2B70(s32 arg0, s32 arg1) {
    s32 temp_r3;
    s32 var_r4;

    temp_r3 = strlen(arg1);
    var_r4 = temp_r3;
    if ((s32) M2C_FIELD((arg1 + temp_r3), u8 *, -1) != 0x2F) {
        M2C_FIELD((arg0 + temp_r3), s8 *, 8) = 0x2F;
        var_r4 = temp_r3 + 1;
    }
    M2C_FIELD((arg0 + var_r4), s8 *, 8) = 0;
    strncpy(arg0 + 8, arg1, temp_r3);
}

void fn_802A2BF0(S802A2BF0 *arg0) {
    arg0->f28 = 0;
    arg0->f2C = 0;
    arg0->f30 = 0;
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    arg0->f40 = 0;
}

void fn_802A2C20(RsarHeader *arg0, const RsarHeader *arg1) {
    BOOL valid;
    if (arg1->magic != 0x52534152) {
        valid = 0;
    } else if (arg1->version < 0x100) {
        valid = 0;
    } else {
        valid = arg1->version <= 0x104;
    }
    if (valid) {
        *arg0 = *arg1;
    }
}

void fn_802A2CD0(S802A2BF0 *arg0, s32 arg1) {
    arg0->f28 = (s32) (arg1 + 8);
}

s32 fn_802A2CE0(const FileView *arg0, u32 arg1) {
    const FileRefTable *table;
    const u8 *e;
    s32 kind;

    table = fn_802AFB70(*(const u8 *)arg0->header, M2C_FIELD(arg0->header, s32 *, 4), arg0->header);
    if (table == NULL) {
        return 0;
    }
    if (arg1 >= table->count) {
        return 0;
    }
    if (((S802A2CE0 *)arg0)->f6 >= 0x101) {
        e = fn_802AFB70(table->refs[arg1].type, table->refs[arg1].offset, arg0->header);
        if (e == NULL) {
            return 0;
        }
        kind = e[0x16];
    } else {
        kind = M2C_FIELD(&table->refs[arg1], u8 *, 1);
    }
    switch (kind) {
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    default:
        return 0;
    }
}

s32 fn_802A2DD0(const FileView *arg0, u32 arg1, s32 *arg2) {
const FileHeader *h;
const FileRefTable *table;
const u8 *e;
h=arg0->header;
table=fn_802AFB70(h->unk0,h->unk4,h);
if(table==NULL) e=NULL;
else if(arg1>=table->count) e=NULL;
else if(((S802A2CE0 *)arg0)->f6>=0x101) e=fn_802AFB70(table->refs[arg1].type,table->refs[arg1].offset,arg0->header);
else { e=(const u8*)table; e=(const u8*)M2C_FIELD(e+arg1*8,s32*,8); e=e+(u32)arg0->header; }
if(e==NULL) return 0;
arg2[0]=((T_fn_802A2DD0_e *)e)->f4;
arg2[1]=((T_fn_802A2DD0_e *)e)->f8;
arg2[2]=e[0x2A];
arg2[3]=e[0x15];
arg2[4]=e[0x14];
arg2[5]=e[0x17];
if(((S802A2CE0 *)arg0)->f6>=0x102) { arg2[6]=e[0x28]; arg2[7]=e[0x29]; }
else {arg2[6]=1;arg2[7]=0;}
return 1;
}

s32 fn_802A2F00(FileView *arg0, s32 arg1, T_fn_802A2650_arg2 *arg2) {
    s32 fn_802A2CE0();
    s32 fn_802A3A70();
    FileRef ref;
    T_fn_802A2F00_var_r3 *var_r3;

    if (fn_802A2CE0(arg0) != 1) {
        var_r3 = NULL;
    } else if (0 == (fn_802A3A70)(arg0, arg1, &ref)) {
        var_r3 = NULL;
    } else {
        var_r3 = fn_802AFB70(ref.type, ref.offset, arg0->header);
    }
    if (var_r3 == NULL) {
        return 0;
    }
    arg2->f0 = var_r3->f0;
    arg2->f4 = var_r3->f4;
    arg2->fC = var_r3->fC;
    arg2->f8 = var_r3->f8;
    if (((S802A2CE0 *)arg0)->f6 >= 0x103) {
        arg2->f10 = var_r3->fD != 0;
    } else {
        arg2->f10 = 0;
    }
    return 1;
}

s32 fn_802A2FF0(FileView *arg0, s32 arg1, T_fn_802A2FF0_arg2 *arg2) {
    typedef struct {
        u8 kind;
        s32 id;
    } Key;
    s32 fn_802A2CE0();
    s32 fn_802A3A70(FileView *, s32, void *);
    Key key;
    T_fn_802A2FF0_entry *entry;
    u16 v;

    if (fn_802A2CE0(arg0) != 2) {
        entry = NULL;
    } else if (0 == (fn_802A3A70)(arg0, arg1, &key)) {
        entry = NULL;
    } else {
        entry = fn_802AFB70(key.kind, key.id, arg0->header);
    }
    if (entry == NULL) {
        return 0;
    }
    arg2->f0 = entry->f0;
    arg2->f6 = entry->f6;
    if (((S802A2CE0 *)arg0)->f6 >= 0x104) {
        arg2->f4 = entry->f4;
    } else {
        arg2->f4 = 0;
        v = entry->f4;
        while (v != 0) {
            if (v & 1) {
                arg2->f4++;
            } else if (v != 0) {
                return 0;
            }
            v = (v >> 1) & 0x7FFF;
        }
    }
    return 1;
}

s32 fn_802A3100(FileView *arg0, s32 arg1, T_fn_802A3100_arg2 *arg2) {
    typedef struct {
        u8 kind;
        s32 id;
    } Key;
    M2C_UNK fn_802A2CE0();
    s32 fn_802A3A70(FileView *, s32, void *);
    Key key;
    T_fn_802A3100_entry *entry;

    if (fn_802A2CE0(arg0) != 3) {
        entry = NULL;
    } else if (0 == (fn_802A3A70)(arg0, arg1, &key)) {
        entry = NULL;
    } else {
        entry = fn_802AFB70(key.kind, key.id, arg0->header);
    }
    if (entry == NULL) {
        return 0;
    }
    arg2->f0 = entry->f0;
    arg2->f4 = entry->f8;
    if (((S802A2CE0 *)arg0)->f6 >= 0x103) {
        arg2->f8 = entry->f9 != 0;
    } else {
        arg2->f8 = 0;
    }
    return 1;
}

s32 fn_802A31E0(const FileView *arg0, u32 arg1, s32 *arg2) {
    const FileRefTable *table;
    const s32 *var_r3;

    table = fn_802AFB70(arg0->header->unk8, arg0->header->unkC, arg0->header);
    if (table == NULL) {
        var_r3 = NULL;
    } else if (arg1 >= table->count) {
        var_r3 = NULL;
    } else {
        var_r3 = fn_802AFB70(table->refs[arg1].type, table->refs[arg1].offset, arg0->header);
    }
    if (var_r3 == NULL) {
        return 0;
    }
    *arg2 = var_r3[1];
    return 1;
}

s32 fn_802A3290(const FileView *arg0, u32 arg1, s32 *arg2) {
    const FileHeader *h;
    u32 *table;
    T_fn_802A3290_e *e;

    h = arg0->header;
    table = fn_802AFB70(h->unk10, h->unk14, h);
    if (table == NULL) {
        e = NULL;
    } else if (arg1 >= *table) {
        e = NULL;
    } else {
        e = fn_802AFB70(M2C_FIELD(table + arg1 * 2, u8 *, 4), M2C_FIELD(table + arg1 * 2, s32 *, 8), arg0->header);
    }
    if (e == NULL) {
        return 0;
    }
    arg2[0] = e->f4;
    arg2[1] = e->f8;
    return 1;
}

s32 fn_802A3350(const FileView *arg0, u32 arg1, s32 *arg2) {
    const FileHeader *h;
    const FileRefTable *table;
    const u8 *e;
    const u32 *p;
    h=arg0->header;
    table=fn_802AFB70(h->unk20,h->unk24,h);
    if(table==NULL) e=NULL;
    else if(arg1>=table->count) e=NULL;
    else e=fn_802AFB70(table->refs[arg1].type,table->refs[arg1].offset,arg0->header);
    if(e==NULL) return 0;
    p=fn_802AFB70(e[0x20],((T_fn_802A3350_e *)e)->f24,arg0->header);
    if(p==NULL) return 0;
    arg2[1]=(s32)fn_802AFB70(e[8],((T_fn_802A3350_e *)e)->fC,arg0->header);
    arg2[2]=((T_fn_802A3350_e *)e)->f10;
    arg2[3]=((T_fn_802A3350_e *)e)->f14;
    arg2[4]=((T_fn_802A3350_e *)e)->f18;
    arg2[5]=((T_fn_802A3350_e *)e)->f1C;
    arg2[0]=*p;
    return 1;
}

s32 fn_802A3460(const FileView *arg0,u32 arg1,u32 arg2,u32 *arg3) {
const FileHeader *h;
const FileRefTable *table;
const u8 *e;
const u32 *p;
h=arg0->header;
table=fn_802AFB70(h->unk20,h->unk24,h);
if(table==NULL) e=NULL;
else if(arg1>=table->count) e=NULL;
else e=fn_802AFB70(table->refs[arg1].type,table->refs[arg1].offset,arg0->header);
if(e==NULL) return 0;
table=fn_802AFB70(e[0x20],((T_fn_802A3460_e *)e)->f24,arg0->header);
if(table==NULL) return 0;
if(arg2>=table->count) return 0;
p=fn_802AFB70(table->refs[arg2].type,table->refs[arg2].offset,arg0->header);
if(p==NULL) return 0;
arg3[0]=p[0]; arg3[1]=p[1]; arg3[2]=p[2]; arg3[3]=p[3]; arg3[4]=p[4];
return 1;
}

s32 fn_802A35A0(const FileView *arg0, s32 *arg1) {
    const FileHeader *h;
    u16 *p;

    h = arg0->header;
    p = fn_802AFB70(h->unk28, h->unk2C, h);
    if (arg1 == NULL) {
        return 0;
    }
    arg1[0] = p[0];
    arg1[1] = p[1];
    arg1[2] = p[2];
    arg1[3] = p[3];
    arg1[4] = p[4];
    arg1[5] = p[5];
    arg1[6] = p[6];
    return 1;
}

s32 fn_802A3630(const FileView *arg0) {
    const FileHeader *h;
    s32 *p;

    h = arg0->header;
    p = fn_802AFB70(h->unk10, h->unk14, h);
    if (p == NULL) {
        return 0;
    }
    return *p;
}

s32 fn_802A3670(const void *arg0) {
    const FileHeader *h;
    s32 *p;

    h = ((const FileView *) arg0)->header;
    p = fn_802AFB70(h->unk20, h->unk24, h);
    if (p == NULL) {
        return 0;
    }
    return *p - 1;
}

s32 fn_802A36C0(const FileView *arg0) {
    const FileHeader *header;
    s32 *temp_r3;

    header = arg0->header;
    temp_r3 = fn_802AFB70(header->unk18, header->unk1C, header);
    if (temp_r3 == NULL) {
        return 0;
    }
    return *temp_r3;
}

s32 fn_802A3700(const FileView *arg0, u32 arg1, s32 *arg2) {
    const FileHeader *h;
    const FileRefTable *table;
    const u8 *e;
    const u32 *p;

    h = arg0->header;
    table = fn_802AFB70(h->unk18, h->unk1C, h);
    if (table == NULL) {
        return 0;
    }
    if (arg1 >= table->count) {
        return 0;
    }
    e = fn_802AFB70(table->refs[arg1].type, table->refs[arg1].offset, arg0->header);
    if (e == NULL) {
        return 0;
    }
    p = fn_802AFB70(e[0x14], ((T_fn_802A3700_e *)e)->f18, arg0->header);
    if (p == NULL) {
        return 0;
    }
    arg2[0] = ((T_fn_802A3700_e *)e)->f0;
    arg2[1] = ((T_fn_802A3700_e *)e)->f4;
    arg2[2] = (s32) fn_802AFB70(e[0xC], ((T_fn_802A3700_e *)e)->f10, arg0->header);
    arg2[3] = *p;
    return 1;
}

s32 fn_802A3800(const FileView *arg0, u32 arg1, u32 arg2, u32 *arg3) {
const FileHeader *h;
const FileRefTable *table;
const u8 *e;
const u32 *p;
h=arg0->header;
table=fn_802AFB70(h->unk18,h->unk1C,h);
if(table==NULL) return 0;
if(arg1>=table->count) return 0;
e=fn_802AFB70(table->refs[arg1].type,table->refs[arg1].offset,arg0->header);
if(e==NULL) return 0;
table=fn_802AFB70(e[0x14],((T_fn_802A3800_e *)e)->f18,arg0->header);
if(table==NULL) return 0;
if(arg2>=table->count) return 0;
p=fn_802AFB70(table->refs[arg2].type,table->refs[arg2].offset,arg0->header);
if(p==NULL) return 0;
arg3[0]=p[0]; arg3[1]=p[1];
return 1;
}

s32 fn_802A3920(S802A3920 *arg0, s32 arg1, s32 arg2) {
    s32 strlen(s32);
    s32 fn_8021C530(s32, s32);
    T_fn_802A3920_node *node;
    s32 index;
    s32 key;
    s32 len;
    char *path;
    s32 *table;
    s32 mask;

    if (arg1 == 0) {
        return -1;
    }
    index = ((T_fn_802A3920_arg1 *)arg1)->f0;
    if ((u32) index >= (u32) ((T_fn_802A3920_arg1 *)arg1)->f4) {
        return -1;
    }
    node = (void *) (arg1 + index * 0x14 + 8);
    len = strlen(arg2);
    while (!(node->f0 & 1)) {
        mask = node->f2 & 7;
        if ((node->f2 >> 3) < len && ((1 << (7 - mask)) & ((s8 *) arg2)[node->f2 >> 3])) {
            index = node->f8;
        } else {
            index = node->f4;
        }
        node = (void *) (arg1 + index * 0x14 + 8);
    }
    key = node->fC;
    if ((u32) (key + 0x10000) == 0xFFFF) {
        path = NULL;
    } else {
        table = arg0->f30;
        if (table == NULL) {
            path = NULL;
        } else {
            path = (char *) arg0->f2C;
            key = table[key + 1];
            if (key == 0) {
                path = NULL;
            } else {
                path = (char *) key + (s32) path;
            }
        }
    }
    if (fn_8021C530(arg2, (s32) path) == 0) {
        return node->f10;
    }
    return -1;
}

s32 fn_802A3A70(FileView * __restrict arg0, s32 arg1, void *arg2) {
    const FileHeader *h;
    const FileRefTable *table;
    const FileRef *entry;
    T_fn_802A3A70_e *e;
    FileRef ref;

    table = fn_802AFB70(arg0->header->unk0, arg0->header->unk4, arg0->header);
    if (table == NULL) {
        return 0;
    }
    if (arg1 >= table->count) {
        return 0;
    }
    if (((S802A2CE0 *)arg0)->f6 >= 0x101) {
        entry = &table->refs[arg1];
        e = fn_802AFB70(entry->type, entry->offset, arg0->header);
        if (e == NULL) {
            return 0;
        }
        ((FileRef *) arg2)->type = e->f18;
        ((FileRef *) arg2)->unk1 = e->f19;
        ((FileRef *) arg2)->unk2 = e->f1A;
        ((FileRef *) arg2)->offset = e->f1C;
        return 1;
    }
    entry = &table->refs[arg1];
    ref.type = entry->type;
    ref.unk1 = entry->unk1;
    ref.offset = entry->offset + 0x1C;
    ((FileRef *) arg2)->type = ref.type;
    ((FileRef *) arg2)->unk1 = ref.unk1;
    ((FileRef *) arg2)->unk2 = ref.unk2;
    ((FileRef *) arg2)->offset = ref.offset;
    return 1;
}
void *fn_802A3B70(S802A3B70 *arg0, s32 arg1) {
    M2C_UNK OSInitMutex();
    arg0->f18 = arg1;
    arg0->f21C = 0;
    OSInitMutex();
    return arg0;
}

void *fn_802A3BB0(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" s32 fn_802A3BF0(Loader3BF0 *self, u32 arg1, VRequest3BF0 *req, s32 *arg3, s32 arg4) {
    struct { s32 unk0; void *path; s32 unk8; s32 unkC; s32 unk10; s32 unk14; } info;
    VStream3BF0 *stream;
    VStream3BF0 *stream2;
    void *buf;
    void *result;
    void *buf2;
    u32 size;
    void *result2;
    u32 size2;
    s32 n;

    OSLockMutex((s32) self);
    stream = (VStream3BF0 *) fn_802A2930(self->fileSys, arg1, (s32) self->buf, 0x200);
    if (stream == 0) {
        if (stream != 0) {
            stream->release();
        }
        OSUnlockMutex((s32) self);
        return 0;
    }
    if (stream->state() == 0 || stream->valid() == 0) {
        if (stream != 0) {
            stream->release();
        }
        OSUnlockMutex((s32) self);
        return 0;
    }
    result = req->slotC(stream->size());
    if (result == 0) {
        if (stream != 0) {
            stream->release();
        }
        OSUnlockMutex((s32) self);
        return 0;
    }
    self->stream = stream;
    if (arg4 == 0) {
        if (stream->read(result, stream->size()) < 0) {
            self->stream = 0;
            if (stream != 0) {
                stream->release();
            }
            OSUnlockMutex((s32) self);
            return 0;
        }
    } else {
        buf = result;
        size = stream->size();
        while (size != 0) {
            n = stream->read(buf, (u32) arg4 > size ? size : (u32) arg4);
            if (n < 0) {
                self->stream = 0;
                if (stream != 0) {
                    stream->release();
                }
                OSUnlockMutex((s32) self);
                return 0;
            }
            if (size > (u32) n) {
                size -= (u32) n;
                buf = (u8 *) buf + n;
            } else {
                size = 0;
            }
        }
    }
    self->stream = 0;
    if (fn_802A26B0(self->fileSys, arg1, (s32 *) &info) == 0) {
        if (stream != 0) {
            stream->release();
        }
        OSUnlockMutex((s32) self);
        return 0;
    }
    if (info.unk14 != 0) {
        stream2 = (VStream3BF0 *) fn_802A2A50(self->fileSys, arg1, (s32) self->buf, 0x200);
        if (stream2 == 0) {
            if (stream2 != 0) {
                stream2->release();
            }
            if (stream != 0) {
                stream->release();
            }
            OSUnlockMutex((s32) self);
            return 0;
        }
        if (stream2->state() == 0 || stream2->valid() == 0) {
            if (stream2 != 0) {
                stream2->release();
            }
            if (stream != 0) {
                stream->release();
            }
            OSUnlockMutex((s32) self);
            return 0;
        }
        result2 = req->slotC(stream2->size());
        if (result2 == 0) {
            if (stream2 != 0) {
                stream2->release();
            }
            if (stream != 0) {
                stream->release();
            }
            OSUnlockMutex((s32) self);
            return 0;
        }
        self->stream = stream2;
        if (arg4 == 0) {
            if (stream2->read(result2, stream2->size()) < 0) {
                self->stream = 0;
                if (stream2 != 0) {
                    stream2->release();
                }
                if (stream != 0) {
                    stream->release();
                }
                OSUnlockMutex((s32) self);
                return 0;
            }
        } else {
            buf2 = result2;
            size2 = stream2->size();
            while (size2 != 0) {
                n = stream2->read(buf2, (u32) arg4 > size2 ? size2 : (u32) arg4);
                if (n < 0) {
                    self->stream = 0;
                    if (stream2 != 0) {
                        stream2->release();
                    }
                    if (stream != 0) {
                        stream->release();
                    }
                    OSUnlockMutex((s32) self);
                    return 0;
                }
                if (size2 > (u32) n) {
                    size2 -= (u32) n;
                    buf2 = (u8 *) buf2 + n;
                } else {
                    size2 = 0;
                }
            }
        }
        self->stream = 0;
        if (arg3 != 0) {
            *arg3 = (s32) result2;
        }
        if (stream2 != 0) {
            stream2->release();
        }
    } else {
        if (arg3 != 0) {
            *arg3 = 0;
        }
    }
    if (stream != 0) {
        stream->release();
    }
    OSUnlockMutex((s32) self);
    return (s32) result;
}

void *lbl_80415D38[8] = {
    0, 0, &fn_802A2570, 0,
    0, 0, 0, 0
};
