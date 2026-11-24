/* Functions from 0x80257EB0 to 0x802580C8, a part of text_802559F8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* T_S_criProcess8026E334_80257EB0_20AC: what S_criProcess8026E334_80257EB0.f20AC points to (struct conversion, step 5) */
/* S_criProcess8026E334_80257EB0: first parameter of criProcess8026E334 */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80257F2C_context T_fn_80257F2C_context;
typedef struct T_fn_80258054_context T_fn_80258054_context;
#define T_fn_80257F2C_context_MEMBERS \
    u8 p0[0xC48]; \
    s32 fC48;
struct T_fn_80257F2C_context { T_fn_80257F2C_context_MEMBERS };
#define T_fn_80258054_context_MEMBERS \
    u8 p0[0xC54]; \
    s32 fC54; \
    s32 fC58;
struct T_fn_80258054_context { T_fn_80258054_context_MEMBERS };

typedef struct Unk80257F8C { u8 pad[0xC48]; s32 rate, blocks; u8 padC50[12]; s32 count; } Unk80257F8C;

s32 MPVERR_SetCode(void *arg0, s32 arg1);

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 MPV_GetPicAtr(void *arg0, void *arg1) {
    typedef struct {
        u32 words[0x20];
    } Block80;
    M2C_UNK MPVERR_SetCode();
    s32 MPVLIB_CheckHn();
    typedef struct {
        u8 p0[0xB5C];
        Block80 fB5C; /* the 0x80-byte block MPV_GetPicAtr copies out */
    } Context80257EB0;
    Block80 *out;
    Context80257EB0 *context;

    out = arg1;
    if (MPVLIB_CheckHn(context = arg0) != 0) {
        return MPVERR_SetCode(NULL, 0xFF03020C);
    }
    *out = context->fB5C;
    return 0;
}

s32 MPV_GetBitRate(void *arg0, s32 *arg1) {
    M2C_UNK MPVERR_SetCode();
    s32 MPVLIB_CheckHn();
    s32 *out;
    T_fn_80257F2C_context *context;

    out = arg1;
    if (MPVLIB_CheckHn(context = arg0) != 0) {
        return MPVERR_SetCode(0, 0xFF03020D);
    }
    *out = context->fC48;
    return 0;
}

s32 MPV_GetVbvBufSiz(Unk80257F8C *arg0,s32 *arg1,s32 *arg2,s32 *arg3) {
 s32 MPVLIB_CheckHn();
 Unk80257F8C *self=arg0;
 s32 *o3=arg3;
 s32 *o2=arg2;
 s32 *o1=arg1;
 s32 rate;
 if(MPVLIB_CheckHn(self)!=0) return MPVERR_SetCode(0,0xFF03020F);
 *o1=self->blocks<<11;
 *o2=self->count;
 rate=self->rate;
 if(rate==0x3FFFF) *o3=-1;
 else *o3=(self->count*rate)/1800;
 return 0;
}

s32 MPV_GetLinkFlg(void *arg0, s32 *arg1, s32 *arg2) {
    s32 MPVLIB_CheckHn();
    M2C_UNK MPVERR_SetCode();
    T_fn_80258054_context *context;
    if (MPVLIB_CheckHn(context = arg0) != 0) {
        return MPVERR_SetCode(0, 0xFF03020E);
    }
    *arg1 = context->fC54;
    *arg2 = context->fC58;
    return 0;
}

s32 MPVLIB_CheckHn(void *arg0);

