/* Functions from 0x80061018 to 0x80061188, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SavedNode8006103C_80061018: first parameter of SavedNode8006103C */
#define S_SavedNode8006103C_80061018_MEMBERS \
    u8 p0[0x10]; \
    u32 f10; \
    void *f14;
typedef struct S_SavedNode8006103C_80061018 { S_SavedNode8006103C_80061018_MEMBERS } S_SavedNode8006103C_80061018;
/* S80061018: first parameter of fn_80061018 */
#define S80061018_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    u8 p18[0x98]; \
    s32 fB0; \
    s32 fB4;
typedef struct S80061018 { S80061018_MEMBERS } S80061018;

extern s32 lbl_8056FDA0;

#pragma cplusplus on

extern "C" const f32 lbl_80571500;
extern "C" const f32 lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

#pragma cplusplus off

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

#pragma cplusplus on
struct CollisionNode80060E50 { u8 pad[0x6C]; virtual s32 test(void *,s32)=0; };
extern "C" { static inline s32 TestCollision80060E50(void *a,void *b,s32 c) { return ((CollisionNode80060E50*)a)->test(b,c); } }
#pragma cplusplus reset

void fn_80061018(S80061018 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 fn_8006103C(void *, s32);

    arg0->f0 = arg6;
    arg0->f8 = arg3;
    arg0->fB0 = arg4;
    arg0->fB4 = arg2;
    arg0->fC = arg5;
    arg0->f10 = 0;
    arg0->f14 = 0;
    fn_8006103C(arg0, arg1);
}

static inline void *SavedNode8006103C(S_SavedNode8006103C_80061018 *self, void *group, u32 i) {
    void *node;
    if (i == self->f10) {
        node = self->f14;
        if (node) return node;
    }
    return M2C_FIELD(group,void**,0x48);
}
s32 fn_8006103C(void *arg0,s32 arg1);
s32 fn_8006103C(void *arg0,s32 arg1) {
    s32 fn_8035F198(void);
    s32 fn_8035F190(void);
    void fn_8035F194(s32);
    void fn_8035F18C(s32);
    s32 fn_8035DE9C(s32,s32,void *,s32,s32,s32);
    void *end;
    u32 count,offset;
    void *node;
    void *self;
    s32 old1;
    s32 old2;
    u32 i;
    s32 context;
    void *group;
    self=arg0; context=arg1;
    old1=fn_8035F198();
    fn_8035F194(M2C_FIELD(self,u32 *,0xAC)&8);
    old2=fn_8035F190();
    fn_8035F18C(M2C_FIELD(self,u32 *,0xAC)&16);
    i=M2C_FIELD(self,u32 *,0x10);
    count=M2C_FIELD(M2C_FIELD(self,void **,8),u32 *,0);
    offset=i*4;
    for(;i<count;offset+=4,i++) {
        if(M2C_FIELD(self,s32 *,0)<0 || i==M2C_FIELD(self,u32 *,0)) {
            group=*(void **)((u8 *)M2C_FIELD(M2C_FIELD(self,void **,8),void **,4)+offset);
            node=SavedNode8006103C(self,group,i);
            end=(u8 *)group+0x70;
            for(;node!=end;node=M2C_FIELD(node,void **,0x48)) {
                if(node!=M2C_FIELD(self,void **,4) && M2C_FIELD(node,s32 *,0x40)==2 &&
                  ((M2C_FIELD(self,u32 *,0xAC)&1) || fn_8035DE9C(context,M2C_FIELD(node,s32 *,0x30),node,M2C_FIELD(self,s32 *,0xB0),M2C_FIELD(self,s32 *,0xC),M2C_FIELD(self,s32 *,0xB4)))) {
                    M2C_FIELD(self,u32 *,0x10)=i;
                    M2C_FIELD(self,void **,0x14)=M2C_FIELD(node,void **,0x48);
                    fn_8035F194(old1);
                    fn_8035F18C(old2);
                    return 1;
                }
            }
        }
    }
    fn_8035F194(old1);
    fn_8035F18C(old2);
    return 0;
}

