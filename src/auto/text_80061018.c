/* Functions from 0x80061018 to 0x80061188, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SavedNode8006103C_80061018: first parameter of SavedNode8006103C */
#define S_SavedNode8006103C_80061018_MEMBERS \
    s32 f0; \
    void *f4; \
    struct T_80061018_2 *f8; \
    s32 fC; \
    u32 f10; \
    struct T_SavedNode8006103C_group_f48 *f14; \
    u8 p18[0x94]; \
    u32 fAC; \
    s32 fB0; \
    s32 fB4;
typedef struct S_SavedNode8006103C_80061018 { S_SavedNode8006103C_80061018_MEMBERS } S_SavedNode8006103C_80061018;
/* pointee structs (pointer analysis, s58) */
typedef struct T_SavedNode8006103C_group T_SavedNode8006103C_group;
typedef struct T_SavedNode8006103C_group_f48 T_SavedNode8006103C_group_f48;
typedef struct T_80061018_2 T_80061018_2;
#define T_SavedNode8006103C_group_f48_MEMBERS \
    u8 p0[0x30]; \
    s32 f30; \
    u8 p34[0xC]; \
    s32 f40; \
    u8 p44[0x4]; \
    struct T_SavedNode8006103C_group_f48 *f48;
struct T_SavedNode8006103C_group_f48 { T_SavedNode8006103C_group_f48_MEMBERS };
/* a group: list head f48, sentinel node f70 ends the list */
#define T_SavedNode8006103C_group_MEMBERS \
    u8 p0[0x48]; \
    struct T_SavedNode8006103C_group_f48 *f48; \
    u8 p4C[0x24]; \
    struct T_SavedNode8006103C_group_f48 f70;
struct T_SavedNode8006103C_group { T_SavedNode8006103C_group_MEMBERS };
#define T_80061018_2_MEMBERS \
    u32 f0; \
    struct T_SavedNode8006103C_group **f4;
struct T_80061018_2 { T_80061018_2_MEMBERS };

extern s32 gAbkWorkHeap;

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

#ifdef TARGET_PC
void * fn_80061018(S_SavedNode8006103C_80061018 *arg0, s32 arg1, s32 arg2, T_80061018_2 *arg3, s32 arg4, s32 arg5, s32 arg6) { /* PC: callers read r3 */
#else
void fn_80061018(S_SavedNode8006103C_80061018 *arg0, s32 arg1, s32 arg2, T_80061018_2 *arg3, s32 arg4, s32 arg5, s32 arg6) {
#endif
    s32 fn_8006103C(S_SavedNode8006103C_80061018 *, s32);

    arg0->f0 = arg6;
    arg0->f8 = arg3;
    arg0->fB0 = arg4;
    arg0->fB4 = arg2;
    arg0->fC = arg5;
    arg0->f10 = 0;
    arg0->f14 = 0;
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)fn_8006103C(arg0, arg1); /* PC: the PPC returned its r3 */
#else
    fn_8006103C(arg0, arg1);
#endif
}

static inline void *SavedNode8006103C(S_SavedNode8006103C_80061018 *self, T_SavedNode8006103C_group *group, u32 i) {
    T_SavedNode8006103C_group_f48 *node;
    if (i == self->f10) {
        node = self->f14;
        if (node) return node;
    }
    return group->f48;
}
s32 fn_8006103C(S_SavedNode8006103C_80061018 *arg0,s32 arg1);
s32 fn_8006103C(S_SavedNode8006103C_80061018 *arg0,s32 arg1) {
    s32 HyColl_GetBackfaceCull(void);
    s32 HyColl_IsFirstHitOnly(void);
    void HyColl_SetBackfaceCull(s32);
    void HyColl_SetFirstHitOnly(s32);
    s32 Obj80438980_BuildCollCache(s32,s32,void *,s32,s32,s32);
    T_SavedNode8006103C_group_f48 *end;
    u32 count,offset;
    T_SavedNode8006103C_group_f48 *node;
    S_SavedNode8006103C_80061018 *self;
    s32 old1;
    s32 old2;
    u32 i;
    s32 context;
    T_SavedNode8006103C_group *group;
    self=arg0; context=arg1;
    old1=HyColl_GetBackfaceCull();
    HyColl_SetBackfaceCull(self->fAC&8);
    old2=HyColl_IsFirstHitOnly();
    HyColl_SetFirstHitOnly(self->fAC&16);
    i=self->f10;
    count=self->f8->f0;
    offset=i*4;
    for(;i<count;offset+=4,i++) {
        if(self->f0<0 || i==((u32)self->f0)) {
            group=*(T_SavedNode8006103C_group **)((u8 *)self->f8->f4+offset);
            node=SavedNode8006103C(self,group,i);
            end=&group->f70;
            for(;node!=end;node=node->f48) {
                if(node!=self->f4 && node->f40==2 &&
                  ((self->fAC&1) || Obj80438980_BuildCollCache(context,node->f30,node,self->fB0,self->fC,self->fB4))) {
                    self->f10=i;
                    self->f14=node->f48;
                    HyColl_SetBackfaceCull(old1);
                    HyColl_SetFirstHitOnly(old2);
                    return 1;
                }
            }
        }
    }
    HyColl_SetBackfaceCull(old1);
    HyColl_SetFirstHitOnly(old2);
    return 0;
}

