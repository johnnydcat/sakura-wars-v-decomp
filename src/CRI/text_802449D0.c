/* Functions from 0x802449D0 to 0x80244C38, a part of text_80243A0C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_802449D0: first parameter of criProcess8026E334 */
/* S80244A28: first parameter of SJ_SearchTag */
#define S80244A28_MEMBERS \
    s8 *f0; \
    s32 f4;
typedef struct S80244A28 { S80244A28_MEMBERS } S80244A28;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80244A28_arg3 T_fn_80244A28_arg3;
#define T_fn_80244A28_arg3_MEMBERS \
    void *f0; \
    s32 f4;
struct T_fn_80244A28_arg3 { T_fn_80244A28_arg3_MEMBERS };

extern s32 sj_val_to_hexstr_tbl[112];

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
struct SJ_OBJ *obj;
if(type==5) {
obj=*slot;
if(obj) {
SJ_Destroy(obj);
*slot=0;
}
}
}

typedef struct {
    s32 start;
    s32 size;
} BufRange;

s32 strncmp(void *str1, s8 *str2, s32 n);

void SJ_SplitChunk(BufRange *src, s32 max, BufRange *out, BufRange *rest) {
    *out = *src;
    rest->size = out->size;
    if (out->size > max) {
        out->size = max;
    }
    rest->size -= out->size;
    if (rest->size == 0) {
        rest->start = 0;
    } else {
        rest->start = out->start + out->size;
    }
}

s32 SJ_SearchTag(S80244A28 *arg0, const u8 *arg1, const u8 *arg2, T_fn_80244A28_arg3 *arg3) {
s8 *p,*end;
s32 value;
arg3->f0=0;
arg3->f4=0;
p=arg0->f0;
end=p+arg0->f4;
while(p<end) {
if(strncmp(p,(s8*)arg1,7)==0) {
arg3->f0=p+16;
value=sj_val_to_hexstr_tbl[p[8]];
value=value*16+sj_val_to_hexstr_tbl[p[9]];
value=value*16+sj_val_to_hexstr_tbl[p[10]];
value=value*16+sj_val_to_hexstr_tbl[p[11]];
value=value*16+sj_val_to_hexstr_tbl[p[12]];
value=value*16+sj_val_to_hexstr_tbl[p[13]];
value=value*16+sj_val_to_hexstr_tbl[p[14]];
arg3->f4=value;
break;
}
if(arg2 && strncmp(p,(s8*)arg2,7)==0) return 0;
value=sj_val_to_hexstr_tbl[p[8]];
value=value*16+sj_val_to_hexstr_tbl[p[9]];
value=value*16+sj_val_to_hexstr_tbl[p[10]];
value=value*16+sj_val_to_hexstr_tbl[p[11]];
value=value*16+sj_val_to_hexstr_tbl[p[12]];
value=value*16+sj_val_to_hexstr_tbl[p[13]];
value=value*16+sj_val_to_hexstr_tbl[p[14]];
p=&p[value+16];
}
if(p<end) return (s32)p;
return 0;
}

/* .data of this file (0x80412048-0x80412208), in ROM order; after the code so that the functions see only their extern declarations */

s32 sj_val_to_hexstr_tbl[112] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 0, 0, 0, 0, 0, 0, 0, 10, 11, 12, 13, 14, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 11, 12, 13, 14, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
