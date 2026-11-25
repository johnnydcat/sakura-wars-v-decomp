/* Functions from 0x8008D290 to 0x8008E224, found by decomp-toolkit. */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GnkTask.h"
#include "cls/MrsUnit.h"
#include "cls/S800A3B68.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
#ifdef TARGET_PC
struct PmfObj; typedef swv_ptmf Pmf; /* pointer to member function: lbl_803C9750 is __ptmf_null */
#else
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */
#endif

/* structs of this unit (struct conversion, hgen) */
/* MrsScript: first parameter of MrsScript_loadhsl */
#include "cls/GnuDebugConsole.h"
/* pointee structs (pointer analysis, s58) */
typedef struct MrsScript_fB0 MrsScript_fB0;
typedef struct T_MrsScript_InitDefine_arg1 T_MrsScript_InitDefine_arg1;
typedef struct T_MrsScript_load_hdr T_MrsScript_load_hdr;
typedef struct T_MrsScript_run_obj2 T_MrsScript_run_obj2;
/* a reference-counted string: f8 the count, fC the text */
#define MrsScript_fB0_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    char fC[1];
struct MrsScript_fB0 { MrsScript_fB0_MEMBERS };
#define T_MrsScript_InitDefine_arg1_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
struct T_MrsScript_InitDefine_arg1 { T_MrsScript_InitDefine_arg1_MEMBERS };
#define T_MrsScript_load_hdr_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_MrsScript_load_hdr { T_MrsScript_load_hdr_MEMBERS };
#define T_MrsScript_run_obj2_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_MrsScript_run_obj2 { T_MrsScript_run_obj2_MEMBERS };

typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
/* the header MrsScript_load byte-swaps inside the loaded file (at the offset its file header gives) */
typedef struct HslHeader8D8F0 { u32 f0, f4, wordsOff, wordCount, entriesOff, entryCount, f18, f1C; } HslHeader8D8F0;
/* MrsDebugFlagEditor (auto/text_8009A680.c, the instance MrsDebugFlagEditor_Get returns): the member this unit stores */
typedef struct MrsDebugFlagEditor { u8 p0[0x1E4]; s32 f1E4; } MrsDebugFlagEditor;
/* MrsScript_CommandTable: the script command table of this class (id, name, handler set up by the static initializer) */
typedef struct CmdEntry803EA230 {
    u32 id;
    const void *name;
    PtmfConst handler;
} CmdEntry803EA230;
extern CmdEntry803EA230 MrsScript_CommandTable[];
extern void *MrsScript_vtbl[];
extern void IzTask_Kill();
extern void MrsUnit_PrintStatus();
extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Pre();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern u8 lbl_8056F328[];
extern u8 lbl_8056F330[];
extern u8 lbl_8056F338[];
extern u8 lbl_8056F340[];
extern u8 lbl_8056F348[];
extern u8 lbl_8056F34C[];
CmdEntry803EA230 MrsScript_CommandTable[6] = {
    { 1, &lbl_8056F328, { 0, 0, 0 } },
    { 2, &lbl_8056F330, { 0, 0, 0 } },
    { 3, &lbl_8056F338, { 0, 0, 0 } },
    { 0x1151000, &lbl_8056F340, { 0, 0, 0 } },
    { 0x1151001, &lbl_8056F348, { 0, 0, 0 } },
    { 0, &lbl_8056F34C, { 0, 0, 0 } },
};
typedef struct Event8D58C { s32 unk0; s32 unk4; MrsScript_fB0 *str; s32 unkC; s32 unk10; } Event8D58C;

void *MrsScript_ctor(MrsScript *arg0, void *arg1) {
    M2C_UNK MrsUnit_ctor(void *, void *, M2C_UNK);
    M2C_UNK IzHslNode_Init(void *, void *);
    void MrsScript_ClearState(MrsScript *);
    M2C_UNK MrsUnit_AddCommandTable(void *, M2C_UNK *);

    MrsUnit_ctor(arg0, arg1, 0x115);
    arg0->f10 = ((M2C_UNK *)MrsScript_vtbl);
    IzHslNode_Init((u8 *)&arg0->fA4, ((M2C_UNK *)MrsScript_vtbl));
    arg0->fB0 = 0;
    MrsScript_ClearState(arg0);
    arg0->fA0 = 0;
    arg0->f0 = 0x5243534D;
    MrsUnit_AddCommandTable(arg0, ((M2C_UNK *)MrsScript_CommandTable));
    return arg0;
}

void MrsScript_ClearState(MrsScript *arg0) {
    arg0->f94 = 0;
    arg0->f98 = 0;
    arg0->f9C = 0;
    arg0->fAC = 0;
    arg0->f4 = (s32) (arg0->f4 & 0xFFFF0000);
}

void *MrsScript_dtor(MrsScript *arg0, s32 arg1) {
    void MrsScript_Release(MrsScript *);
    M2C_UNK GnkMainHeapFree(void *, s32);
    void IzFree(void *, s32);
    void MrsUnit_dtor(void *, s32);
    void GnkTask_Delete(void *);
    
    s32 temp_r0;
    MrsScript_fB0 *temp_r3;

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)MrsScript_vtbl);
        MrsScript_Release(arg0);
        if (arg0->fA0 != NULL) {
            GnkMainHeapFree(arg0->fA0, 0);
            arg0->fA0 = 0;
        }
        if ((&arg0->fB0 != NULL) && (arg0->fB0 != NULL)) {
            temp_r3 = arg0->fB0;
            temp_r0 = temp_r3->f8 - 1;
            temp_r3->f8 = temp_r0;
            if (temp_r0 == 0) {
                IzFree(temp_r3, 0);
            }
        }
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

s32 ScrSystem_Get(void);
void ScrSystem_DeleteProcess(s32, s32);
void ScrSystem_ReleaseBinary(s32, s32);
void MrsScript_Release(MrsScript *arg0) {
    Obj80406E20V *child;
    s32 v;
    s32 h;

    child = ((Obj80406E20V *)arg0->f9C);
    if (child != NULL) {
        child->m800074F8();
        arg0->f9C = 0;
    }
    child = (Obj80406E20V *)arg0->fAC;
    if (child != NULL) {
        child->m800074F8();
        arg0->fAC = 0;
    }
    v = ScrSystem_Get();
    if (v != 0) {
        h = ((s32)arg0->f94);
        if (h != 0) {
            ScrSystem_DeleteProcess(v, h);
            arg0->f94 = 0;
        }
        h = arg0->f98;
        if (h != 0) {
            ScrSystem_ReleaseBinary(v, h);
            arg0->f98 = 0;
        }
    }
}

s32 MrsScript_InitDefine(MrsScript *arg0, T_MrsScript_InitDefine_arg1 *arg1) {
    M2C_UNK GnkMainHeapFree(void *, s32);
    void *GnkMainHeapAlloc(u32, s32);
    void GnkTagErrorf(void *, const char *, ...);
    void IzMemCopy(void *, void *, u32);
    
    void *buf;
    u32 size;
    u32 a;
    u32 b;

    buf = arg0->fA0;
    if (buf != NULL) {
        GnkMainHeapFree(buf, 0);
        arg0->fA0 = NULL;
    }
    if (arg1 == NULL) {
        return 0;
    }
    b = arg1->f8;
    a = arg1->f4;
    size = SWV_SWAP32(a, (((a >> 24) | ((a >> 8) & 0xFF00)) | ((a << 24) | ((a << 8) & 0xFF0000))))
         + SWV_SWAP32(b, (((b >> 24) | ((b >> 8) & 0xFF00)) | ((b << 24) | ((b << 8) & 0xFF0000))));
    buf = GnkMainHeapAlloc(size, 0);
    arg0->fA0 = buf;
    if (buf == NULL) {
        GnkTagErrorf(arg0, "Fail Init Script Define");
        return 0;
    }
    IzMemCopy(buf, arg1, size);
    return 1;
}

Event8D58C *IzHslElement_AddChild(void *);
void IzFree(void *, s32);
void *IzStringRep_Create(void *, s8 *, s32, s32);
s32 strlen(s8 *);
void MrsScript_SaveHsl(MrsScript *arg0, void *arg1, s8 *arg2) {
 Event8D58C *q;
 Event8D58C *p;
 MrsScript_fB0 *str;
 s32 len, v;
 p=IzHslElement_AddChild(arg1);
 p->unk4=1; p->unk10=2;
 str=p->str;
 if(str && --str->f8==0) IzFree(str,0);
 if(arg2 && *arg2) {
 len=strlen(arg2);
 if(!arg2 || len<=0) str=0;
 else str=(MrsScript_fB0 *)IzStringRep_Create(&p->str,arg2,len,0);
 p->str=str;
 } else p->str=0;
 v=((s32)arg0->f94);
 q=IzHslElement_AddChild(p);
 q->unk4=0; q->unk10=0; q->unkC=v;
 str=q->str;
 if(str && --str->f8==0) IzFree(str,0);
 q->str=0;
 v=arg0->f98;
 q=IzHslElement_AddChild(p);
 q->unk4=0; q->unk10=0; q->unkC=v;
 str=q->str;
 if(str && --str->f8==0) IzFree(str,0);
 q->str=0;
}

s32 MrsScript_IsRunning(MrsScript *arg0) {
    s32 ScrSystem_Get(void);
    s32 ScrSystem_FindProcess(s32, s32);
    s32 v;

    v = ScrSystem_Get();
    if (v == 0) {
        return 0;
    }
    if ((arg0->f4 & 0x8000) == 0) {
        return 0;
    }
    return ScrSystem_FindProcess(v, ((s32)arg0->f94)) != 0;
}
void MrsScript_start(void *arg0) {
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsScript_stop(MrsScript *arg0) {
    void MrsScript_Release(MrsScript *);
    void MrsScript_ClearState(MrsScript *);
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    MrsScript_Release(arg0);
    MrsScript_ClearState(arg0);
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsScript_loadhsl(MrsScript *arg0) {
typedef struct Pair { s32 a,b; } Pair;
typedef union Wide { u64 v; Pair p; } Wide;
M2C_UNK IzHslNode_Init(void *, void *);
u64 IzHslNode_GetChild(Pair *, s32);
u64 IzHslNode_GetNext(Pair *);
u64 IzHslNode_GetValue(Pair *);
void MrsUnit_SetResult(void *, s32 *);
void MrsUnit_InsertCommand1(void *, s32, s32 *);
Pair base, value;
Wide a,b,c,d,e;
s32 out, zero;
Pair *src = *(Pair **)&arg0->f38;
base.a=src->a; base.b=src->b;
IzHslNode_Init(&value,(M2C_UNK *)src);
switch(arg0->f58) {
case 0:
MrsScript_Release(arg0); MrsScript_ClearState(arg0);
a.v=IzHslNode_GetChild(&base,0); value=a.p;
b.v=IzHslNode_GetNext(&value); value=b.p;
c.v=IzHslNode_GetValue(&value); out=c.p.b;
MrsUnit_InsertCommand1(arg0,0x1151000,&out);
arg0->f58++; break;
case 1:
d.v=IzHslNode_GetChild(&base,0); value=d.p;
e.v=IzHslNode_GetValue(&value); arg0->f94_1=e.p.b;
zero=0; MrsUnit_SetResult(arg0,&zero); break;
}
}

static inline void *StrCreate(void *owner, s8 *s, s32 len) {
    if (s == NULL || len <= 0) {
        return NULL;
    }
    return IzStringRep_Create(owner, s, len, 0);
}

extern void *gIzEmptyString;
static inline void *StrCStr(MrsScript_fB0 *s) {
    return s ? (void *)s->fC : gIzEmptyString;
}

/* strings of functions the linker dead-stripped; kept so the file's .data is as in the ROM */
#pragma force_active on
char lbl_803EA2C0[] = "Script not Initialized";
char lbl_803EA2D8[] = "ScriptFile";
char lbl_803EA2E4[] = "Script Binary Id not Found";
char lbl_803EA300[] = "Fail Load Script File";
char lbl_803EA318[] = "Script Size Too Large!\n     Buffer size %d, File size %d";
char lbl_803EA354[] = "Fail Melt";
char lbl_803EA360[] = "No Script System";
#pragma force_active reset

#ifdef TARGET_PC
/* PC: the code addresses the file's strings as MrsScript_CommandTable + ROM offset; the PC
   linker does not keep that .data layout, so rebuild the pool with the strings at those offsets. */
extern char lbl_803EA2C0[], lbl_803EA2D8[], lbl_803EA2E4[], lbl_803EA300[], lbl_803EA318[], lbl_803EA354[],
    lbl_803EA360[], lbl_803EA3CC[], lbl_803EA3E0[], lbl_803EA3F4[];
static const char *swv_MrsScript_msgs(void) {
    static char pool[0x1E0];
    if (pool[0x90] == 0) {
        static const struct { u32 off; const char *s; } k[] = {
            { 0x90, lbl_803EA2C0 }, { 0xA8, lbl_803EA2D8 }, { 0xB4, lbl_803EA2E4 }, { 0xD0, lbl_803EA300 },
            { 0xE8, lbl_803EA318 }, { 0x124, lbl_803EA354 }, { 0x130, lbl_803EA360 }, { 0x19C, lbl_803EA3CC },
            { 0x1B0, lbl_803EA3E0 }, { 0x1C4, lbl_803EA3F4 } };
        for (u32 i = 0; i < sizeof(k) / sizeof(k[0]); i++) { char *d = pool + k[i].off; const char *t = k[i].s; while ((*d++ = *t++) != 0) {} }
    }
    return pool;
}
#endif

void MrsScript_load(MrsScript *arg0) {
    GnuDebugConsole *self;
    typedef struct Pair { s32 a, b; } Pair;
    typedef union Wide { u64 v; Pair p; } Wide;
    void MrsScript_Release(MrsScript *);
    void MrsScript_ClearState(MrsScript *);
    void MrsUnit_SetResult(void *, s32 *);
    void GnkTagErrorf(void *, const char *, ...);
    M2C_UNK IzHslNode_Init(void *, void *);
    void IzHsl_Setup(Pair *, void *);
    void IzHsl_GetRoot(Pair *, void *);
    u64 IzHslNode_GetChildNamed(Pair *, const char *, s32);
#ifdef TARGET_PC
    u64 IzHslNode_GetAttr(void *, const char *);
#else
    u64 IzHslNode_GetAttr(Pair *, const char *);
#endif
    u64 IzHslNode_GetNextNamed(Pair *, const char *);
    s32 IzHslNode_GetKind(Pair *);
    void IzFree(void *, s32);
    s32 strlen(s8 *);
    void *GnkTask_New(s32);
    void MrsGetPathname(void **, s32);
    void *GnuFile_ctor(void *, void *, void *, void *, s32, s32, s32);
    s32 GnuChunk_GetDecodedSize(void *);
    s32 MrsMemory_GetAreaSize(s32);
    s32 GnuChunk_IsCompressed(void *);
    u8 *MrsMemory_GetAreaAddr(s32);
    void IzMemCopy(void *, void *, u32);
    void *GnuChunkDecoder_ctor(void *, void *, void *, s32, s32);
    u32 *GnuChunkDecoder_GetBuffer(void *);
    s32 ScrSystem_Get(void);
    s32 ScrSystem_AddBinary(s32, void *, s32, void *);
    
    extern char lbl_8056F350[6];
    extern char lbl_8056F358[5];
    Pair s78, s70;
    Wide w1, w2, w3, w4, w5;
    s32 zero;
    MrsScript_fB0 *tmp;
    s32 handle;
    u32 h0, h1, h2, h3, h4, h5, h6, h7, e1, e2, e3, e0, q0;
#ifdef TARGET_PC
    const char *msg = swv_MrsScript_msgs();
#else
    const char *msg = (const char *)MrsScript_CommandTable;
#endif
    switch (arg0->f58) {
    case -1:
    fail:
        arg0->f58 = -1;
        MrsScript_Release(arg0);
        MrsScript_ClearState(arg0);
        zero = 0;
        MrsUnit_SetResult(arg0, &zero);
        break;
    case 0:
        MrsScript_Release(arg0);
        MrsScript_ClearState(arg0);
        if (arg0->fA0 == NULL) {
            GnkTagErrorf(arg0, msg + 0x90);
            goto fail;
        }
        arg0->f58++;
    case 1: {
        s8 *name;
        MrsScript_fB0 *str;
        ((M2C_UNK (*)(void *))IzHslNode_Init)(&s78);
        ((M2C_UNK (*)(void *))IzHslNode_Init)(&s70);
        IzHsl_Setup(&s78, arg0->fA0);
        IzHsl_GetRoot(&s78, arg0->fA0);
        w1.v = IzHslNode_GetChildNamed(&s78, msg + 0xA8, 0);
        s70 = w1.p;
        while (IzHslNode_GetKind(&s70) != 0xC0) {
            w2.v = IzHslNode_GetAttr(&s70, lbl_8056F350);
            if (arg0->f38 == w2.p.b) break;
            w3.v = IzHslNode_GetNextNamed(&s70, msg + 0xA8);
            s70 = w3.p;
        }
        if (IzHslNode_GetKind(&s70) == 0xC0) {
            GnkTagErrorf(arg0, msg + 0xB4);
            goto fail;
        }
        arg0->fA4 = s70.a;
        arg0->fA8 = s70.b;
        w4.v = IzHslNode_GetAttr((Pair *)&arg0->fA4, lbl_8056F358);
        name = (s8 *)w4.p.b;
        str = arg0->fB0;
        if (str && --str->f8 == 0) IzFree(str, 0);
        if (name && *name) {
            arg0->fB0 = (MrsScript_fB0 *)StrCreate((void *)((u32)&arg0->fB0), name, strlen(name));
        } else arg0->fB0 = 0;
        arg0->f58++;
    }
    case 2: {
        BOOL made = 0;
        void *p;
        void *n2;
        p = GnkTask_New(0x168);
        if (p) {
            if (arg0->fB0) n2 = arg0->fB0->fC;
            else n2 = gIzEmptyString;
            MrsGetPathname((void **)(&tmp), 5);
            made = 1;
            p = GnuFile_ctor(p, arg0, StrCStr(tmp), n2, 1, 0, 0);
        }
        arg0->f9C = (GnuDebugConsole *)p;
        if (made) {
            MrsScript_fB0 *t = tmp;
            if (t && --t->f8 == 0) IzFree(t, 0);
        }
        arg0->f58++;
    }
    case 3: {
        u32 f = arg0->f9C->f4;
        if (f & 0x80000000) break;
        if (f & 0x40000000) {
            GnkTagErrorf(arg0, msg + 0xD0);
            goto fail;
        }
        arg0->f58++;
    }
    case 4: {
        void *obj = ((void *)(arg0->f9C)->f48);
        s32 n = GnuChunk_GetDecodedSize(obj);
        s32 cap = MrsMemory_GetAreaSize(0);
        if (n > cap) {
            GnkTagErrorf(arg0, msg + 0xE8, n, cap);
            goto fail;
        }
        if (GnuChunk_IsCompressed(obj) == 0) {
            IzMemCopy(MrsMemory_GetAreaAddr(0), obj, n);
            goto load;
        }
    }
    case 10: {
        void *p;
        arg0->f58 = 10;
        p = GnkTask_New(0x58);
        if (p) p = GnuChunkDecoder_ctor(p, arg0, ((void *)(arg0->f9C)->f48), 0, 0);
        arg0->fAC = (Obj80406E20V *)p;
        arg0->f58++;
        break;
    }
    case 11: {
        self = (GnuDebugConsole *)arg0->fAC;
        u32 f = self->f4;
        if (f & 0x80000000) break;
        if (f & 0x40000000) {
            GnkTagErrorf(arg0, msg + 0x124);
            goto fail;
        }
        arg0->f58++;
    }
    case 12: {
        u32 *src = GnuChunkDecoder_GetBuffer(arg0->fAC);
        u32 b = src[2];
        u32 a = src[1];
        IzMemCopy(MrsMemory_GetAreaAddr(0), src,
            SWV_SWAP32(a, (((a >> 24) | ((a >> 8) & 0xFF00)) | ((a << 24) | ((a << 8) & 0xFF0000))))
          + SWV_SWAP32(b, (((b >> 24) | ((b >> 8) & 0xFF00)) | ((b << 24) | ((b << 8) & 0xFF0000)))));
    }
    case 20:
    load: {
        void *name;
        struct Obj80406E20V *child;
        s32 v;
        T_MrsScript_load_hdr *hdr;
        HslHeader8D8F0 *h;
        u32 *e;
        u32 off;
        s32 i;
        s32 res;
        child = (Obj80406E20V *)arg0->f9C;
        arg0->f58 = 20;
        if (child) {
            child->m800074F8();
            arg0->f9C = 0;
        }
        child = (Obj80406E20V *)arg0->fAC;
        if (child) {
            child->m800074F8();
            arg0->fAC = 0;
        }
        v = ScrSystem_Get();
        if (v == 0) {
            GnkTagErrorf(arg0, msg + 0x130);
            goto fail;
        }
        hdr = (T_MrsScript_load_hdr *)(MrsMemory_GetAreaAddr(0));
        off = hdr->f8;
        off = SWV_SWAP32(off, ((off >> 24) | ((off >> 8) & 0xFF00)) | ((off << 24) | ((off << 8) & 0xFF0000)));
        h = (HslHeader8D8F0 *)((u8 *)hdr + off);
        h0 = h->f0; h->f0 = __lwbrx(&h0, 0);
        h1 = h->f4; h->f4 = __lwbrx(&h1, 0);
        h2 = h->wordsOff; h->wordsOff = __lwbrx(&h2, 0);
        h3 = h->wordCount; h->wordCount = __lwbrx(&h3, 0);
        h4 = h->entriesOff; h->entriesOff = __lwbrx(&h4, 0);
        h5 = h->entryCount; h->entryCount = __lwbrx(&h5, 0);
        h6 = h->f18; h->f18 = __lwbrx(&h6, 0);
        h7 = h->f1C; h->f1C = __lwbrx(&h7, 0);
        e = (u32 *)((u8 *)h + h->entriesOff);   /* entryCount records of 4 words */
        for (i = 0; i < (s32)h->entryCount; i++, e += 4) {
            e1 = e[1]; e[1] = __lwbrx(&e1, 0);
            e2 = e[2]; e[2] = __lwbrx(&e2, 0);
            e3 = e[3]; e[3] = __lwbrx(&e3, 0);
            e0 = e[0]; e[0] = __lwbrx(&e0, 0);
        }
        e = (u32 *)((u8 *)h + h->wordsOff);
        for (i = 0; i < (s32)h->wordCount; i++, e++) { q0 = *e; *e = __lwbrx(&q0, 0); }
        if (arg0->fB0) name = arg0->fB0->fC;
        else name = gIzEmptyString;
        w5.v = IzHslNode_GetAttr((Pair *)&arg0->fA4, lbl_8056F350);
        res = ScrSystem_AddBinary(v, MrsMemory_GetAreaAddr(0), w5.p.b, name);
        arg0->f98 = res;
        handle = res;
        MrsUnit_SetResult(arg0, &handle);
        break;
    }
    }
}
/* strings of functions the linker dead-stripped; kept so the file's .data is as in the ROM */
#pragma force_active on
char lbl_803EA3CC[] = "Script Not Exist";
char lbl_803EA3E0[] = "Script Not Loaded";
char lbl_803EA3F4[] = "Process not Found";
#pragma force_active reset
void *MrsScript_vtbl[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)MrsScript_dtor, (void *)MrsUnit_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill, (void *)MrsScript_SaveHsl, (void *)MrsUnit_PrintStatus };

void MrsScript_run(MrsScript *arg0) {
    typedef struct Pair { s32 a, b; } Pair;
    typedef union Wide { u64 v; s32 w[2]; } Wide;
    void GnkTagErrorf(void *, const char *, ...);
    void MrsUnit_SetResult(void *, s32 *);
#ifdef TARGET_PC
    u64 IzHslNode_GetAttr(void *, const char *);
#else
    u64 IzHslNode_GetAttr(Pair *, const char *);
#endif
    void *ScrSystem_CreateProcess(void *, s32, s32, s32, s32);
    s32 ScrSystem_FindProcess(s32, s32);
    struct MrsDebugFlagEditor *MrsDebugFlagEditor_Get(void);
    
    extern char lbl_8056F360[7];
#ifdef TARGET_PC
    const char *msg = swv_MrsScript_msgs();
#else
    const char *msg = (const char *) MrsScript_CommandTable;
#endif
    Wide sp18;
    s32 sp14, sp10, spC, sp8;
    S800A3B68 *obj;

    obj = (S800A3B68 *)ScrSystem_Get();
    if (obj == NULL) {
        GnkTagErrorf(arg0, msg + 0x19C);
        sp14 = 0;
        MrsUnit_SetResult(arg0, &sp14);
        return;
    }
    if (arg0->f98 == 0) {
        GnkTagErrorf(arg0, msg + 0x1B0);
        sp10 = 0;
        MrsUnit_SetResult(arg0, &sp10);
        return;
    }
    switch (arg0->f58) {
    case 0:
        obj->f4 = obj->f4 & 0xFFFF7FFF;
        if (arg0->f94 == NULL) {
            sp18.v = IzHslNode_GetAttr((Pair *) &arg0->fA4, lbl_8056F360);
            arg0->f94 = ScrSystem_CreateProcess(obj, arg0->f98, sp18.w[1], 1, 0);
        }
        {
            T_MrsScript_run_obj2 *obj2 = (T_MrsScript_run_obj2 *)ScrSystem_FindProcess((s32) obj, (s32) arg0->f94);
            if (obj2 == NULL) {
                GnkTagErrorf(arg0, msg + 0x1C4);
                spC = 0;
                MrsUnit_SetResult(arg0, &spC);
                break;
            }
            obj2->f4 = obj2->f4 | 0x1000;
            arg0->f4 = arg0->f4 | 0x8000;
            MrsDebugFlagEditor_Get()->f1E4 = (s32)arg0->f94;
            arg0->f58 = arg0->f58 + 1;
        }
        break;
    case 1:
        if (ScrSystem_FindProcess((s32) obj, (s32) arg0->f94) != 0) {
            break;
        }
        arg0->f94 = NULL;
        arg0->f4 = arg0->f4 & 0xFFFF7FFF;
        sp8 = 0;
        MrsUnit_SetResult(arg0, &sp8);
        break;
    }
}

s32 MrsIsScriptRunning(void) {
    s32 MrsScript_IsRunning(MrsScript *arg0);
    s32 MrsGetUnit(M2C_UNK);
#ifdef TARGET_PC
    s32 unit = MrsGetUnit(0x115); /* r3 = the unit, passed on to MrsScript_IsRunning */
    if (unit == 0) {
        return 0;
    }
    return MrsScript_IsRunning((MrsScript *)unit);
#else
    if (MrsGetUnit(0x115) == 0) {
        return 0;
    }
    return ((s32 (*)(void))MrsScript_IsRunning)();
#endif
}

/* ---- the file's static initialiser (was auto/text_8008E15C.c) ---- */
static PtmfConst lbl_803EA230_ptmf218 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScript_start };
static PtmfConst lbl_803EA230_ptmf224 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScript_stop };
static PtmfConst lbl_803EA230_ptmf230 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScript_loadhsl };
static PtmfConst lbl_803EA230_ptmf23C = { 0x00000000, 0xFFFFFFFF, (u32)MrsScript_load };
static PtmfConst lbl_803EA230_ptmf248 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScript_run };
extern const Pmf lbl_803C9750;
void MrsScript_SInit(void) {
    extern const Pmf lbl_803C9750;

    /* the first entry through offsetof: mwcc allocates the base register differently for a member access here */
    *(PtmfConst *)((u32)&MrsScript_CommandTable[0] + offsetof(CmdEntry803EA230, handler)) = lbl_803EA230_ptmf218;
    MrsScript_CommandTable[1].handler = lbl_803EA230_ptmf224;
    MrsScript_CommandTable[2].handler = lbl_803EA230_ptmf230;
    MrsScript_CommandTable[3].handler = lbl_803EA230_ptmf23C;
    MrsScript_CommandTable[4].handler = lbl_803EA230_ptmf248;
    *(Pmf *)&MrsScript_CommandTable[5].handler = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30E0)(void) = (void (*)(void))MrsScript_SInit;
#pragma force_active reset

#pragma explicit_zero_data on
u8 lbl_8056F328[6] = "start";
u8 lbl_8056F330[5] = "stop";
u8 lbl_8056F338[8] = "loadhsl";
u8 lbl_8056F340[5] = "load";
u8 lbl_8056F348[4] = "run";
u8 lbl_8056F34C[4] = "\0\0\0";
char lbl_8056F350[6] = "scrId";
char lbl_8056F358[5] = "name";
char lbl_8056F360[7] = "module";

} /* extern "C" */
