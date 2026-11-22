/* Functions from 0x80324C00 to 0x80324FA0, a part of text_8031C150.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80423CD8.h"
#include "cls/Obj80422AD8.h"
/* structs of this unit (struct conversion, hgen) */
/* S80324E90: first parameter of fn_80324E90 */
#define S80324E90_MEMBERS \
    u8 p0[0x20]; \
    s32 f20; \
    u8 p24[0x8B]; \
    u8 fAF;
typedef struct S80324E90 { S80324E90_MEMBERS } S80324E90;

/* This file's .data from 0x80423CD0 (DOL bytes): the HomeButton name tables and their strings, then the string literals. */

extern u8 lbl_80422AD8[];
extern u8 lbl_80422920[];

char lbl_80423CD0[] = ".";
char lbl_80423CD4[] = "..";
void * fn_8031C030(void *arg0, s32 arg1);
void fn_80324F10(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_80324F30(Obj80423CD8 *arg0, void *arg1);
extern void *lbl_80423CD8[];
extern void *lbl_80423D10[];
extern void *lbl_80423D20[];
extern void *__RTTI__Q36nw4hbm3lyt16ResourceAccessor[];
extern char lbl_80423CEC[];
extern char lbl_80423D28[];
void *lbl_80423CD8[0x5] = { (void *)((u8 *)lbl_80423D20), (void *)0x00000000, (void *)fn_8031C030, (void *)fn_80324F10, (void *)fn_80324F30 };
char lbl_80423CEC[] = "nw4hbm::lyt::ArcResourceAccessor";
void *lbl_80423D10[0x4] = { (void *)((u8 *)__RTTI__Q36nw4hbm3lyt16ResourceAccessor), (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *lbl_80423D20[0x2] = { (void *)&lbl_80423CEC, (void *)((u8 *)lbl_80423D10) };
char lbl_80423D28[] = "nw4hbm::lyt::ResourceAccessor";
void *__RTTI__Q36nw4hbm3lyt16ResourceAccessor[0x2] = { (void *)&lbl_80423D28, (void *)0x00000000 };

#pragma cplusplus on
#include "cpp/Obj80422AD8.hpp"

extern "C" {

static inline void HBMConstructNode(void *node) {
extern s32 lbl_804E71A8[];
((Obj80422920 *)node)->f0=lbl_80422AD8;
((Obj80422920 *)node)->f18=0;
((Obj80422920 *)node)->f1C=0;
((Obj80422920 *)node)->f20=lbl_804E71A8[0];
((Obj80422920 *)node)->f24=0;
((Obj80422920 *)node)->f28=0;
((Obj80422AD8V*)node)->m80318420();
((Obj80422920 *)node)->f0=lbl_80422920;
((Obj80422920 *)node)->f2C=0;
}

static inline void HBMDecrementNodeCount(void) { extern s32 lbl_804E71A8[]; lbl_804E71A8[0]--; }
}

#pragma cplusplus reset

s32 ARCGetStartAddrInMem(void *arg0);
s32 ARCGetLength(void *arg0);
s32 ARCClose(void *arg0);
s32 ARCCloseDir();

/* The SDK's fast float-to-u8 cast through the paired-single quantiser (GQR2), as in the SS decomp's OSFastCast.h (CC0). */

s32 fn_80324C00(char *path, char *name) {
    void ARCOpenDir(char *, char *, void *);
    s32 ARCChangeDir(char *, char *);
    s32 ARCReadDir(void *, void *);
    s32 fn_802247E0(char *, char *);
    extern char lbl_80423CD0[];
    extern char lbl_80423CD4[];
    struct {
        s32 unk0;
        s32 entryNum;
        s32 isDir;
        char *name;
    } entry;
    u8 dir[0x18];
    s32 result = -1;

    ARCOpenDir(path, lbl_80423CD0, dir);
    while (ARCReadDir(dir, &entry) != 0) {
        if (entry.isDir) {
            ARCChangeDir(path, entry.name);
            result = fn_80324C00(path, name);
            ARCChangeDir(path, lbl_80423CD4);
            if (result == -1) {
                continue;
            }
            break;
        }
        if (fn_802247E0(name, entry.name) == 0) {
            result = entry.entryNum;
            break;
        }
    }
    ARCCloseDir(dir);
    return result;
}

s32 fn_80324CE0(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 unused) {
s32 ARCConvertPathToEntrynum(char*,char*);
s32 ARCChangeDir(char*,char*);
M2C_UNK ARCFastOpen(void*,s32,void*);
s32 ARCGetLength(void*);
M2C_UNK ARCClose(void*);
extern char lbl_80423CD4[];
u8 info[0x10];
char tag[5];
s32 id=-1;
s32 result;
if(ARCConvertPathToEntrynum((char*)arg0,(char*)arg1)!=-1 && ARCChangeDir((char*)arg0,(char*)arg1)!=0) {
if(arg2==0) id=fn_80324C00((char*)arg0,(char*)arg3);
else {
tag[0]=(u32)arg2>>24;
tag[1]=(u32)arg2>>16;
tag[2]=(u32)arg2>>8;
tag[3]=arg2;
tag[4]=0;
if(ARCConvertPathToEntrynum((char*)arg0,tag)!=-1 && ARCChangeDir((char*)arg0,tag)!=0) {
id=ARCConvertPathToEntrynum((char*)arg0,(char*)arg3);
ARCChangeDir((char*)arg0,lbl_80423CD4);
}
}
ARCChangeDir((char*)arg0,lbl_80423CD4);
}
if(id!=-1) {
ARCFastOpen((void*)arg0,id,info);
result=ARCGetStartAddrInMem(info);
if(arg4) *(s32*)arg4=ARCGetLength(info);
ARCClose(info);
return result;
}
return 0;
}

void *fn_80324E30(struct { u8 pad[0x20]; s32 unk20; s32 unk24; void *next; void *prev; } *arg0) {
    M2C_UNK fn_8032B860(void *);
    
    void *list;

    fn_8032B860(arg0);
    list = &arg0->next;
    arg0->unk20 = 0;
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_80423CD8);
    arg0->unk24 = 0;
    arg0->next = list;
    arg0->prev = list;
    return arg0;
}

s32 fn_80324E90(S80324E90 *arg0, s32 arg1, void *arg2);
s32 fn_80324E90(S80324E90 *arg0, s32 arg1, void *arg2);
s32 fn_80324E90(S80324E90 *arg0, s32 arg1, void *arg2) {
    s32 ARCInitHandle(s32, void *);
    M2C_UNK strncpy(void *, void *, s32);

    if (ARCInitHandle(arg1, (u8 *) arg0 + 4) == 0) {
        return 0;
    }
    arg0->f20 = arg1;
    strncpy((u8 *) arg0 + 0x30, arg2, 0x7F);
    arg0->fAF = 0;
    return 1;
}

void fn_80324F10(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80324CE0(s32, s32, s32, s32, s32, s32);
    fn_80324CE0(arg0 + 4, arg0 + 0x30, arg1, arg2, arg3, arg1);
}

s32 fn_80324F30(Obj80423CD8 *arg0, void *arg1) {
    s32 fn_8021C530(void *, s32);
    struct It { void *p; } it, end;

    it.p = arg0->f28;
    end.p = (u8 *) arg0 + 0x28;
    while (it.p != end.p) {
        if (fn_8021C530(arg1, (s32) it.p + 8) == 0) {
            return M2C_FIELD(it.p, s32 *, 0x88);
        }
        it.p = M2C_FIELD(it.p, void **, 0);
    }
    return 0;
}

