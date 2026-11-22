/* Functions from 0x80061018 to 0x80061188, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SavedNode8006103C_80061018: first parameter of SavedNode8006103C */
#define S_SavedNode8006103C_80061018_MEMBERS \
    s32 f0; \
    void *f4; \
    void *f8; \
    s32 fC; \
    u32 f10; \
    void *f14; \
    u8 p18[0x94]; \
    u32 fAC; \
    s32 fB0; \
    s32 fB4;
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

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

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
    S_SavedNode8006103C_80061018 *self;
    s32 old1;
    s32 old2;
    u32 i;
    s32 context;
    void *group;
    self=arg0; context=arg1;
    old1=fn_8035F198();
    fn_8035F194(self->fAC&8);
    old2=fn_8035F190();
    fn_8035F18C(self->fAC&16);
    i=self->f10;
    count=M2C_FIELD(self->f8,u32 *,0);
    offset=i*4;
    for(;i<count;offset+=4,i++) {
        if(self->f0<0 || i==((u32)self->f0)) {
            group=*(void **)((u8 *)M2C_FIELD(self->f8,void **,4)+offset);
            node=SavedNode8006103C(self,group,i);
            end=(u8 *)group+0x70;
            for(;node!=end;node=M2C_FIELD(node,void **,0x48)) {
                if(node!=self->f4 && M2C_FIELD(node,s32 *,0x40)==2 &&
                  ((self->fAC&1) || fn_8035DE9C(context,M2C_FIELD(node,s32 *,0x30),node,self->fB0,self->fC,self->fB4))) {
                    self->f10=i;
                    self->f14=M2C_FIELD(node,void **,0x48);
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

