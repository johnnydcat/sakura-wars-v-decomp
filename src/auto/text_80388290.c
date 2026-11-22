/* Functions from 0x80388290 to 0x80388A78, a part of text_80387FCC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern s32 lbl_8056E020[];
extern u8 lbl_8056E4A0[];

M2C_UNK fn_803A1100(f32 *,f32 *);

/* .rodata 0x803DB500-0x803DB588 of fn_803942C4's file */

extern s32 lbl_8056E500[];

extern u8 lbl_8056E420[128];

typedef struct EntryList {
    u32 count;
    u8 *entries;
} EntryList;

/* .rodata 0x803DB588-0x803DB7fault tables of fn_8039... follow) */

static inline u64 SwapU64LocalA(u64 v) {
    union { u64 q; u32 w[2]; } r;
    u32 a, b;
    u32 *pa = &a;
    u32 *pb = &b;
    a = ((u32 *)&v)[0];
    r.w[1] = __lwbrx(pa, 0);
    b = ((u32 *)&v)[1];
    r.w[0] = __lwbrx(pb, 0);
    return r.q;
}

s32 fn_80388290(void *arg0) {
    s32 result;
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    result = 0;
    if (temp_r0 == 1) {
        result = 3;
    } else if (temp_r0 == 2) {
        result = 4;
    } else if (temp_r0 == 0x12) {
        result = 7;
    }
    return result;
}

void fn_803882CC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

#pragma push
#pragma opt_propagation off

s32 fn_803882DC(u32 *arg0, u8 *arg1) {
    s32 fn_8039B1D0(s32 *);
    u8 *fn_8039B1D8(u8 *);
    void fn_8039AFEC(u8 *, s32);
    void fn_80382D68(s32, s32);
    u8 *header;
    u8 *data;
    u32 x;
    f32 y;
    u64 *p;
    arg0[1] = 0;
    if (fn_8039B1D0((s32 *)arg1) == 0x484C4D54) {
        header = fn_8039B1D8(arg1);
        if (fn_8039B1D0((s32 *)header) == 0x4B464C4D) {
            data = fn_8039B1D8(header);
            if (!(M2C_FIELD(header,u16 *,12) & 0x100)) fn_8039AFEC(header,1);
            x = M2C_FIELD(data,u32 *,0);
            M2C_FIELD(data,u32 *,0) = __lwbrx(&x,0);
            y = M2C_FIELD(data,f32 *,4);
            M2C_FIELD(data,u32 *,4) = __lwbrx(&y,0);
            p = M2C_FIELD(data,u64 **,8);
            if (p) {
                union { u64 q; u32 w[2]; } value;
                value.q = *p;
                *p = SwapU64LocalA(value.q);
            }
            arg0[0] = (u32)data;
            arg0[1] = (u32)arg1;
            return 1;
        }
    }
    fn_80382D68(3,13);
    return 0;
}
#pragma pop

void fn_80388408(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void fn_80388418(void *arg0, void *const *arg1, f32 farg2) {
    M2C_UNK fn_803A1100(f32 *, f32 *);
    void *temp_r5 = *arg1;
    u32 type;
    f32 a;
    f32 aa;
    f32 bb;
    f32 b;
    f32 v[3];

    fn_8039EF84((s32)arg0, M2C_FIELD(temp_r5, s32 *, 8), farg2, M2C_FIELD(temp_r5, f32 *, 4));
    type = M2C_FIELD(arg0, u32 *, 0xC) & 0xFF;
    if (type == 1) {
        v[0] = -M2C_FIELD(arg0, f32 *, 0);
        v[1] = -M2C_FIELD(arg0, f32 *, 4);
        v[2] = -M2C_FIELD(arg0, f32 *, 8);
        fn_803A1100(v, v);
        M2C_FIELD(arg0, f32 *, 0) = v[0];
        M2C_FIELD(arg0, f32 *, 4) = v[1];
        M2C_FIELD(arg0, f32 *, 8) = v[2];
    } else if (type == 2 || type == 0x12) {
        a = M2C_FIELD(arg0, f32 *, 0x20);
        b = M2C_FIELD(arg0, f32 *, 0x24);
        aa = a * a;
        bb = b * b;
        M2C_FIELD(arg0, f32 *, 0x28) = aa;
        M2C_FIELD(arg0, f32 *, 0x20) = 1.0f / a;
        M2C_FIELD(arg0, f32 *, 0x24) = 1.0f / b;
        M2C_FIELD(arg0, f32 *, 0x2C) = bb;
    }
}

void fn_803884E8(s32 *arg0) {
    M2C_UNK fn_803A1C64();
    *arg0 = 0;
    fn_803A1C64();
}

void fn_803884F4(s32 *arg0) {
    void fn_803A1CF4(s32 *);

    fn_803A1CF4(arg0);
    *arg0 = 0;
}

#pragma auto_inline off

void fn_80388528(void *arg0, void *arg1, s32 arg2, u32 arg3) {
    void fn_8038C190();
    fn_8038C190(arg0, arg1, arg2, arg3);
}

#pragma use_lmw_stmw on

void fn_8038852C(u8 *arg0, u8 *arg1, s32 *arg2, s32 arg3) {
    typedef struct { s32 a; s32 b; } Slot;
    s32 fn_80392878(s32);
    s32 *obj;
    u32 i;
    Slot *slot;

    for (; arg0 != arg1; arg0 += 0x60) {
        if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
            slot = (Slot *)(arg0 + 0x20);
            obj = arg2;
            for (i = 0; i < 3; i++) {
                if (slot[i].a != 0 && fn_80392878(obj[i]) != 0) {
                    fn_80388528((void *)obj[i], (void *)((s32)slot + i * 8), arg3, i);
                }
            }
        }
    }
}

void fn_803885D4(void *arg0,void *arg1,void *arg2){
extern s32 lbl_80570BB0;
void fn_8039B420(s32*,s32*,s32*);
s32 fn_80390EEC(s32,s32,s32,s32,void*);
s32 fn_80390CDC(s32,s32,s32,s32,void*);
s32 saved[3];
s32 bytes;
s32 q;
u8 *p,*end;
s32 context=lbl_80570BB0+0xFC00;
s32 n,result;
fn_8039B420(&saved[0],&saved[1],&saved[2]);
p=M2C_FIELD(arg0,u8**,0xC);
q=(s32)arg1;
end=p+M2C_FIELD(arg0,s16*,4)*0x60;
while(p!=end){
result=fn_80390EEC(context,q,M2C_FIELD(p,s32*,0x5C),M2C_FIELD(p,s16*,0x5A),lbl_8056E420);
if(result==1){s32 n; n=M2C_FIELD(p,s16*,0x58)+1;p+=n*0x60;q+=n*0x30;}
else if(result==0){n=M2C_FIELD(p,s16*,0x58)+1;bytes=n*0x60;fn_8038852C(p,p+bytes,saved,(s32)arg1);p+=bytes;q+=n*0x30;}
else{
if(M2C_FIELD(p,s32*,0x18)){
fn_80390CDC(context,q,M2C_FIELD(p,s32*,0x1C),M2C_FIELD(p,s32*,0x18),lbl_8056E420);
fn_8038852C(p,p+0x60,saved,(s32)arg1);}
p+=0x60;q+=0x30;
}
}
}

void fn_803886F0(void *arg0, s32 arg1, s32 arg2, s32 arg3, u32 arg4, s32 arg5) {
    M2C_UNK fn_8038CCEC();

    fn_8038CCEC(M2C_FIELD(arg0, s32 *, 0x10), arg2, arg3);
}

void fn_80388700(u8 *arg0, u8 *arg1, void **arg2, s32 arg3, s32 arg4) {
    typedef struct { s32 a; s32 b; } Slot;
    s32 fn_80392878(s32);
    void **obj;
    s32 count;
    u32 i;
    Slot *slot;

    count = M2C_FIELD(arg2, s32 *, 0xC);
    for (; arg0 != arg1; arg0 += 0x60) {
        if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
            slot = (Slot *)(arg0 + 0x20);
            obj = arg2;
            for (i = 0; i < 3; i++) {
                if (slot[i].a != 0 && fn_80392878(M2C_FIELD(obj[i], s32 *, 0x10)) != 0) {
                    fn_803886F0(obj[i], count, (s32)slot + i * 8, arg3, i, arg4);
                }
            }
        }
    }
}

void fn_803887BC(void *arg0, void *arg1, void *arg2) {
extern s32 lbl_80570BB0, lbl_80570C00;
extern s32 lbl_8056EB40[];
void fn_8039B500(s32*,s32*,s32*);
s32 fn_80390EEC(s32,s32,s32,s32,void*);
s32 fn_80390CDC(s32,s32,s32,s32,void*);

s32 saved[4];
s32 bytes;
u8 *p,*end;
s32 q;
s32 context=lbl_80570BB0+0xFC00;
s32 n,result;
saved[3]=lbl_80570C00;
if(lbl_8056E020[250]==30) {
if(M2C_FIELD(lbl_8056E4A0,s32*,12)&1) fn_8039B500(saved,saved+1,saved+2);
else saved[0]=saved[1]=saved[2]=M2C_FIELD(lbl_8056EB40,s32*,4);
} else fn_8039B500(saved,saved+1,saved+2);
p=M2C_FIELD(arg0,u8**,12); q=(s32)arg1;
end=p+M2C_FIELD(arg0,s16*,4)*0x60;
while(p!=end){
result=fn_80390EEC(context,q,M2C_FIELD(p,s32*,0x5C),M2C_FIELD(p,s16*,0x5A),lbl_8056E420);
if(result==1){s32 n; n=M2C_FIELD(p,s16*,0x58)+1;p+=n*0x60;q+=n*0x30;}
else if(result==0){n=M2C_FIELD(p,s16*,0x58)+1;bytes=n*0x60;fn_80388700(p,p+bytes,(void**)saved,(s32)arg1,result);p+=bytes;q+=n*0x30;}
else{
if(M2C_FIELD(p,s32*,0x18)){
result=fn_80390CDC(context,q,M2C_FIELD(p,s32*,0x1C),M2C_FIELD(p,s32*,0x18),lbl_8056E420);
if(result==0)fn_80388700(p,p+0x60,(void**)saved,(s32)arg1,result);
else if(result!=1)fn_80388700(p,p+0x60,(void**)saved,(s32)arg1,result);
}
p+=0x60;q+=0x30;
}
}
}

#pragma opt_common_subs off

void fn_80388968(void **arg0) {
void fn_80388C98(void);
s32 fn_80388CAC(s32);
void fn_8038E668(u16 *,u16 *,s32);
void fn_8038E8B8(s32,s32,s32,s32,s32,s32 *);
void fn_8038D0F4();
void fn_803885D4(void *,void *,void *);
void fn_803887BC(void *,void *,void *);
extern s32 lbl_8056E500[];
extern u8 lbl_8056EA30[48];
extern f32 lbl_8056FB08;
u8 *buf;
u8 *end;
s32 n;
u16 *idx;
void *p;
f32 saved;
p=*arg0;
fn_80388C98();
n=M2C_FIELD(p,s16*,4)+M2C_FIELD(p,s16*,0x14);
buf=(u8*)fn_80388CAC(n*0x60);
end=buf+n*0x30;
idx=(u16*)fn_80388CAC(M2C_FIELD(p,s16*,4)*2);
fn_8038E668((u16*)idx,M2C_FIELD(p,u16**,8),M2C_FIELD(p,s16*,4));
fn_8038E8B8((s32)buf,M2C_FIELD(p,s32*,0x10),M2C_FIELD(p,s32*,0xC),(s32)idx,M2C_FIELD(p,s16*,4),(s32*)lbl_8056EA30);
saved=((f32*)lbl_8056E500)[16];
((f32*)lbl_8056E500)[16]=lbl_8056FB08;
((void (*)(void*))fn_8038D0F4)(buf+M2C_FIELD(p,s16*,0x16)*0x30);
if(M2C_FIELD(p,u32*,0)&0x8000) fn_803887BC(p,buf,end);
else fn_803885D4(p,buf,end);
((f32*)lbl_8056E500)[16]=saved;
}

void fn_80388C98(void);

s32 fn_80388CAC(s32 arg0);

void fn_8038C190(void *arg0, u32 * __restrict arg1, s32 arg2);

M2C_UNK fn_8038CCEC(s32 arg0, EntryList * __restrict arg1, s32 arg2);

void fn_8038D0F4(void *arg0);

void fn_8038E668(u16 *arg0, u16 *arg1, s32 arg2);

void fn_8038E8B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5);

s32 fn_80390CDC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);

s32 fn_80390EEC(s32 arg0_, s32 arg1, s32 arg2, s32 arg3_, void *arg4);

s32 fn_80392878(s32 arg0);

void fn_8039AFEC(u8 *arg0, s32 arg1);

s32 fn_8039B1D0(s32 *arg0);

u8 * fn_8039B1D8(u8 *arg0);

void fn_8039B420(s32 *arg0, s32 *arg1, s32 *arg2);

void fn_8039B500(s32 *arg0, s32 *arg1, s32 *arg2);

s32 fn_803A1C64(s32 *arg0, u8 *arg1);
void fn_803A1CF4(s32 *arg0);

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

#pragma force_active on
f32 lbl_8056FB08 = -900000.0f;  /* 0x8056FB08 size 0x8 */
