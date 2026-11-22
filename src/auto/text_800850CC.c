/* Functions from 0x800850CC to 0x8008CB24, found by decomp-toolkit. */
#include "common.h"
extern void *lbl_803E9948[];
extern void *lbl_803E9F68[];
extern void *lbl_803E9F7C[];
#pragma cplusplus off
extern void fn_8009C750();
extern void fn_8009CB30();
extern u8 lbl_8056F2B8[];
extern u8 lbl_8056F2C0[];
extern u8 lbl_8056F2C8[];
extern u8 lbl_8056F2D0[];
extern u8 lbl_8056F2D8[];
extern u8 lbl_8056F2DC[];
extern u8 lbl_8056F2E8[];
extern u8 lbl_8056F2F0[];
extern u8 lbl_8056F2F8[];
extern u8 lbl_8056F300[];
extern u8 lbl_8056F308[];
extern u8 lbl_8056F310[];
extern u8 lbl_8056F318[];
extern u8 lbl_8056F320[];
#pragma cplusplus reset

static inline f32 VariantFloat86A50(void *p) { if(M2C_FIELD(p,s32*,0x4C)==0) return (f32)M2C_FIELD(p,s32*,0x3C); if(M2C_FIELD(p,s32*,0x4C)==1) return M2C_FIELD(p,f32*,0x3C); return 0.0f; }


typedef struct {
    u8 unk00[0x14];
    u8 unk14[0x288];
    void *unk29C;
    void *unk2A0;
    u8 unk2A4[0xC];
    void *unk2B0;
} Obj;
typedef struct {
    union {
        f32 f;
        s32 i;
    } value;
    void *obj;
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;
static inline s32 VariantInt(const Variant *v) {
 if(v->type==0) return v->value.i;
 if(v->type==1) return (s32)v->value.f;
 return 0;
}
static inline f32 VariantFloat(const Variant *v) {
 if(v->type==0) return (f32)v->value.i;
 if(v->type==1) return v->value.f;
 return 0.0f;
}


void fn_800850CC(void *arg0) {
    s32 fn_80095D1C(s32);
    s32 fn_8007F764(s32,s32,s32,s32);
    void *fn_8007F8AC(s32,s32);
    M2C_UNK fn_8009AE54(s32,Variant *);
    M2C_UNK fn_8037D0E8(void *,M2C_UNK);
    Variant empty,value;
    s32 a,b,c,d;
    void *obj;
    s32 count;
    s32 p;
    s32 result;
    p=fn_80095D1C(0x105);
    if(!p) {
        empty.obj=NULL; empty.value.i=0; empty.type=0;
        M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
        fn_8009AE54((s32)arg0+0x29C,&empty);
        if(&empty.obj!=NULL) { obj=empty.obj; if(obj) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
    } else {
        if(M2C_FIELD(arg0,s32 *,36)==0) a=M2C_FIELD(arg0,s32 *,20);
else if(M2C_FIELD(arg0,s32 *,36)==1) a=(s32)M2C_FIELD(arg0,f32 *,20);
else a=0;
        if(M2C_FIELD(arg0,s32 *,56)==0) b=M2C_FIELD(arg0,s32 *,40);
else if(M2C_FIELD(arg0,s32 *,56)==1) b=(s32)M2C_FIELD(arg0,f32 *,40);
else b=0;
        if(M2C_FIELD(arg0,s32 *,76)==0) c=M2C_FIELD(arg0,s32 *,60);
else if(M2C_FIELD(arg0,s32 *,76)==1) c=(s32)M2C_FIELD(arg0,f32 *,60);
else c=0;
        result=fn_8007F764(p,a,b,c);
        if(M2C_FIELD(arg0,s32 *,0x10)>=4) {
            obj=fn_8007F8AC(p,result);
            if(obj) {
                if(M2C_FIELD(arg0,s32 *,96)==0) d=M2C_FIELD(arg0,s32 *,80);
else if(M2C_FIELD(arg0,s32 *,96)==1) d=(s32)M2C_FIELD(arg0,f32 *,80);
else d=0;
                M2C_FIELD(obj,s32 *,0xA4)=(s8)d;
            }
        }
        value.obj=NULL; value.value.i=result; value.type=0;
        M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
        fn_8009AE54((s32)arg0+0x29C,&value);
        if(&value.obj!=NULL) { obj=value.obj; if(obj) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
    }
}

void fn_800852C8(void *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_800943B0(s32, s32, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 arg;
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    s32 param;

    param = fn_80095D1C(0x105);
    switch (M2C_FIELD(arg0, s32 *, 0x2C0)) {
    case 0:
        if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
            value = M2C_FIELD(arg0, s32 *, 0x14);
        } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
            value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            value = 0;
        }
        arg = value;
        fn_800943B0(param, 0x01051004, &arg);
        M2C_FIELD(arg0, s32 *, 0x2C0) += 1;
    case 1:
        if (!(M2C_FIELD(param, u32 *, 4) & 0x80000000)) {
            v.obj = NULL;
            v.value.i = 1;
            v.type = 0;
            M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
            fn_8009AE54((s32) arg0 + 0x29C, &v);
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
        }
        break;
    }
}

void fn_800853D8(void *arg0) {
s32 fn_80095D1C(s32);void *fn_8007F9D4(s32,s32);void *fn_8007FA0C(s32,void*,s32);M2C_UNK fn_8009AE54(s32,Variant*);M2C_UNK fn_8037D0E8(void*,M2C_UNK);
Variant empty,value,none;s32 a,b,c,d,e,count;void *obj,*entry;s32 p;
p=fn_80095D1C(0x105);
if(!p){empty.obj=0;empty.value.i=0;empty.type=0;M2C_FIELD(arg0,u16*,0x2BC)|=0x80;fn_8009AE54((s32)arg0+0x29C,&empty);if(&empty.obj!=NULL){obj=empty.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}return;}
entry=fn_8007F9D4(p,-1);
while(entry){
if(M2C_FIELD(arg0,s32*,36)==0)a=M2C_FIELD(arg0,s32*,20);else if(M2C_FIELD(arg0,s32*,36)==1)a=(s32)M2C_FIELD(arg0,f32*,20);else a=0;
if(M2C_FIELD(entry,s32*,0x94)==a){
if(M2C_FIELD(arg0,s32*,56)==0)b=M2C_FIELD(arg0,s32*,40);else if(M2C_FIELD(arg0,s32*,56)==1)b=(s32)M2C_FIELD(arg0,f32*,40);else b=0;
if(M2C_FIELD(entry,s32*,0x98)==b){
if(M2C_FIELD(arg0,s32*,76)==0)c=M2C_FIELD(arg0,s32*,60);else if(M2C_FIELD(arg0,s32*,76)==1)c=(s32)M2C_FIELD(arg0,f32*,60);else c=0;
if(M2C_FIELD(entry,u32*,0x9C)==(u32)c){
if(M2C_FIELD(arg0,s32*,0x10)>=4){
if(M2C_FIELD(arg0,s32*,96)==0)d=M2C_FIELD(arg0,s32*,80);else if(M2C_FIELD(arg0,s32*,96)==1)d=(s32)M2C_FIELD(arg0,f32*,80);else d=0;
if(d && (M2C_FIELD(entry,u32*,4)&0x10))goto found;
if(M2C_FIELD(arg0,s32*,96)==0)e=M2C_FIELD(arg0,s32*,80);else if(M2C_FIELD(arg0,s32*,96)==1)e=(s32)M2C_FIELD(arg0,f32*,80);else e=0;
if(e || (M2C_FIELD(entry,u32*,4)&0x10))goto next;
}
found:
value.value.i=M2C_FIELD(entry,s32*,0xA0);value.obj=0;value.type=0;M2C_FIELD(arg0,u16*,0x2BC)|=0x80;fn_8009AE54((s32)arg0+0x29C,&value);if(&value.obj!=NULL){obj=value.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
return;
}}}
next:entry=fn_8007FA0C(p,entry,-1);
}
none.obj=0;none.value.i=0;none.type=0;M2C_FIELD(arg0,u16*,0x2BC)|=0x80;fn_8009AE54((s32)arg0+0x29C,&none);if(&none.obj!=NULL){obj=none.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
}

void fn_800856A4(void *arg0) {
    s32 fn_80095D1C(s32);
    s32 fn_8007FA44();
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    Variant v2;
    void *obj;
    s32 count;

    if (fn_80095D1C(0x105) == 0) {
        v.obj = NULL;
        v.value.i = 0;
        v.type = 0;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    } else {
        v2.value.i = fn_8007FA44();
        v2.obj = NULL;
        v2.type = 0;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &v2);
        if (&v2.obj != NULL) {
            obj = v2.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    }
}

void fn_8008578C(void *arg0) {
    s32 fn_80095D1C(s32);
    s32 fn_8007FA44(s32);
    M2C_UNK fn_800943B0(s32, s32, s32 *);
    M2C_UNK fn_800945D0(s32, s32, f32 *, s32 *, s32 *, s32 *, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    s32 t;
    f32 f;
    s32 b, c, d, e;
    f32 tf;
    s32 tb, tc;
    void *obj;
    s32 count;
    void *q;
    s32 p = fn_80095D1C(0x105);

    switch (M2C_FIELD(arg0, s32 *, 0x2C0)) {
    case 0:
        if (M2C_FIELD(arg0, s32 *, 0x10) < 2) {
            obj = M2C_FIELD(arg0, void **, 0x2C);
            M2C_FIELD(arg0, s32 *, 0x28) = 2;
            M2C_FIELD(arg0, s32 *, 0x38) = 0;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
            M2C_FIELD(arg0, void **, 0x2C) = NULL;
        }
        if (M2C_FIELD(arg0, s32 *, 0x10) < 3) {
            obj = M2C_FIELD(arg0, void **, 0x40);
            M2C_FIELD(arg0, s32 *, 0x3C) = 1;
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
            M2C_FIELD(arg0, void **, 0x40) = NULL;
        }
        if (fn_8007FA44(p)) {
            t = -1;
            fn_800943B0(p, 0x01051004, &t);
            M2C_FIELD(arg0, s32 *, 0x2C0)++;
            break;
        }
    case 1:
        M2C_FIELD(arg0, s32 *, 0x2C0) = 1;
        q = M2C_FIELD(M2C_FIELD(arg0, void **, 0x294), void **, 0x650);
        if (M2C_FIELD(q, s32 *, 0x1C) <= 0) {
            if (M2C_FIELD(arg0, s32 *, 0x24) == 0) tf = (f32)M2C_FIELD(arg0, s32 *, 0x14);
            else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) tf = M2C_FIELD(arg0, f32 *, 0x14);
            else tf = 0.0f;
            tb = VariantInt((Variant *)((u8 *)arg0 + 0x28));
            tc = VariantInt((Variant *)((u8 *)arg0 + 0x3C));
            e = M2C_FIELD(q, s32 *, 0x14);
            d = -1;
            c = tc;
            b = tb;
            f = tf;
            fn_800945D0(p, 0x01051002, &f, &b, &c, &d, &e);
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x294), void **, 0x650), s32 *, 0x1C)++;
            v.obj = NULL;
            v.value.i = 1;
            v.type = 0;
            M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
            fn_8009AE54((s32)arg0 + 0x29C, &v);
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
        }
        break;
    }
}

void fn_80085A20(void *arg0) {
 s32 fn_80095D1C(s32); void *fn_8007F9D4(s32,s32); void *fn_8007FA0C(s32,void*,s32);
 M2C_UNK fn_8009AE54(s32,Variant*); M2C_UNK fn_8037D0E8(void*,M2C_UNK);
 Variant v; s32 manager; struct {s32 value;} id; void *obj; void *node; void *child; s32 count; s32 side; f32 amount;
 if(M2C_FIELD(arg0,s32*,0x10)<4) {
 obj=M2C_FIELD(arg0,void**,0x54);
 M2C_FIELD(arg0,s32*,0x50)=0; M2C_FIELD(arg0,s32*,0x60)=0;
 if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}
 M2C_FIELD(arg0,void**,0x54)=0;
 }
 if(M2C_FIELD(arg0,s32*,0x24)==0) id.value=M2C_FIELD(arg0,s32*,0x14);
 else if(M2C_FIELD(arg0,s32*,0x24)==1) id.value=(s32)M2C_FIELD(arg0,f32*,0x14);else id.value=0;
 manager=fn_80095D1C(0x105);
 if(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x294),void**,0x650),s32*,0x1C)>0) {
 node=fn_8007F9D4(manager,id.value);
 while(node) { if(!(M2C_FIELD(node,u32*,4)&0x40)) return; node=fn_8007FA0C(manager,node,id.value); }
 }
 node=fn_8007F9D4(manager,id.value);
 while(node) {
 if(M2C_FIELD(arg0,s32*,0x60)==0) side=M2C_FIELD(arg0,s32*,0x50);
 else if(M2C_FIELD(arg0,s32*,0x60)==1) side=(s32)M2C_FIELD(arg0,f32*,0x50);else side=0;
 if(side==0) child=M2C_FIELD(node,void**,0xB8);else child=M2C_FIELD(node,void**,0xBC);
 if(M2C_FIELD(arg0,s32*,0x38)==0) amount=(f32)M2C_FIELD(arg0,s32*,0x28);
 else if(M2C_FIELD(arg0,s32*,0x38)==1) amount=M2C_FIELD(arg0,f32*,0x28);
 else amount=0.0f;
 M2C_FIELD(child,f32*,0x9C)=amount;
 M2C_FIELD(child,u32*,0xF0)|=0x80000000;
 if(M2C_FIELD(arg0,s32*,0x4C)==0) amount=(f32)M2C_FIELD(arg0,s32*,0x3C);
 else if(M2C_FIELD(arg0,s32*,0x4C)==1) amount=M2C_FIELD(arg0,f32*,0x3C);
 else amount=0.0f;
 M2C_FIELD(child,f32*,0xA0)=amount;
 M2C_FIELD(child,u32*,0xF0)|=0x80000000;
 node=fn_8007FA0C(manager,node,id.value);
 }
 v.obj=0; v.value.i=1; v.type=0;
 M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&v);
 if(&v.obj!=0) {obj=v.obj;if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
}

void fn_80085CAC(void *arg0) {
 s32 fn_80095D1C(s32); void *fn_8007F9D4(s32,s32); void *fn_8007FA0C(s32,void*,s32);
 M2C_UNK fn_8009AE54(s32,Variant*); M2C_UNK fn_8037D0E8(void*,M2C_UNK);
 Variant v; s32 manager; struct { s32 value; } key; void *obj; void *node; void *child; s32 count; s32 side; f32 amount;
 if(M2C_FIELD(arg0,s32*,0x10)<4) {
 obj=M2C_FIELD(arg0,void**,0x54);
 M2C_FIELD(arg0,s32*,0x50)=0; M2C_FIELD(arg0,s32*,0x60)=0;
 if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}
 M2C_FIELD(arg0,void**,0x54)=0;
 }
 if(M2C_FIELD(arg0,s32*,0x24)==0) key.value=M2C_FIELD(arg0,s32*,0x14);
 else if(M2C_FIELD(arg0,s32*,0x24)==1) key.value=(s32)M2C_FIELD(arg0,f32*,0x14);else key.value=0;
 manager=fn_80095D1C(0x105);
 if(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x294),void**,0x650),s32*,0x1C)>0) {
 node=fn_8007F9D4(manager,key.value);
 while(node) { if(!(M2C_FIELD(node,u32*,4)&0x40)) return; node=fn_8007FA0C(manager,node,key.value); }
 }
 node=fn_8007F9D4(manager,key.value);
 while(node) {
 if(M2C_FIELD(arg0,s32*,0x60)==0) side=M2C_FIELD(arg0,s32*,0x50);
 else if(M2C_FIELD(arg0,s32*,0x60)==1) side=(s32)M2C_FIELD(arg0,f32*,0x50);else side=0;
 if(side==0) child=M2C_FIELD(node,void**,0xB8);else child=M2C_FIELD(node,void**,0xBC);
 if(M2C_FIELD(arg0,s32*,0x38)==0) amount=(f32)M2C_FIELD(arg0,s32*,0x28);
 else if(M2C_FIELD(arg0,s32*,0x38)==1) amount=M2C_FIELD(arg0,f32*,0x28);
 else amount=0.0f;
 M2C_FIELD(child,f32*,0xAC)=amount;
 M2C_FIELD(child,u32*,0xF0)|=0x80000000;
 if(M2C_FIELD(arg0,s32*,0x4C)==0) amount=(f32)M2C_FIELD(arg0,s32*,0x3C);
 else if(M2C_FIELD(arg0,s32*,0x4C)==1) amount=M2C_FIELD(arg0,f32*,0x3C);
 else amount=0.0f;
 M2C_FIELD(child,f32*,0xB0)=amount;
 M2C_FIELD(child,u32*,0xF0)|=0x80000000;
 node=fn_8007FA0C(manager,node,key.value);
 }
 v.obj=0; v.value.i=1; v.type=0;
 M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&v);
 if(&v.obj!=0) {obj=v.obj;if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
}
#pragma global_optimizer reset
#pragma opt_common_subs reset
#pragma opt_propagation off
void fn_80085F38(void *arg0) {
 s32 fn_80095D1C(s32); void *fn_8007F9D4(s32,s32); void *fn_8007FA0C(s32,void*,s32);
 M2C_UNK fn_8009AE54(s32,Variant*); M2C_UNK fn_8037D0E8(void*,M2C_UNK);
 Variant v; s32 manager; struct { s32 value; } key; void *obj; void *node; void *child; s32 count; s32 side; f32 amount;
 if(M2C_FIELD(arg0,s32*,0x10)<4) {
 obj=M2C_FIELD(arg0,void**,0x54);
 M2C_FIELD(arg0,s32*,0x50)=0; M2C_FIELD(arg0,s32*,0x60)=0;
 if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}
 M2C_FIELD(arg0,void**,0x54)=0;
 }
 if(M2C_FIELD(arg0,s32*,0x24)==0) key.value=M2C_FIELD(arg0,s32*,0x14);
 else if(M2C_FIELD(arg0,s32*,0x24)==1) key.value=(s32)M2C_FIELD(arg0,f32*,0x14);else key.value=0;
 manager=fn_80095D1C(0x105);
 if(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x294),void**,0x650),s32*,0x1C)>0) {
 node=fn_8007F9D4(manager,key.value);
 while(node) { if(!(M2C_FIELD(node,u32*,4)&0x40)) return; node=fn_8007FA0C(manager,node,key.value); }
 }
 node=fn_8007F9D4(manager,key.value);
 while(node) {
 if(M2C_FIELD(arg0,s32*,0x60)==0) side=M2C_FIELD(arg0,s32*,0x50);
 else if(M2C_FIELD(arg0,s32*,0x60)==1) side=(s32)M2C_FIELD(arg0,f32*,0x50);else side=0;
 if(side==0) child=M2C_FIELD(node,void**,0xB8);else child=M2C_FIELD(node,void**,0xBC);
 if(M2C_FIELD(arg0,s32*,0x38)==0) amount=(f32)M2C_FIELD(arg0,s32*,0x28);
 else if(M2C_FIELD(arg0,s32*,0x38)==1) amount=M2C_FIELD(arg0,f32*,0x28);
 else amount=0.0f;
 M2C_FIELD(child,f32*,0xBC)=amount;
 M2C_FIELD(child,u32*,0xF0)|=0x80000000;
 if(M2C_FIELD(arg0,s32*,0x4C)==0) amount=(f32)M2C_FIELD(arg0,s32*,0x3C);
 else if(M2C_FIELD(arg0,s32*,0x4C)==1) amount=M2C_FIELD(arg0,f32*,0x3C);
 else amount=0.0f;
 M2C_FIELD(child,f32*,0xC0)=amount;
 M2C_FIELD(child,u32*,0xF0)|=0x80000000;
 node=fn_8007FA0C(manager,node,key.value);
 }
 v.obj=0; v.value.i=1; v.type=0;
 M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&v);
 if(&v.obj!=0) {obj=v.obj;if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
}
#pragma opt_propagation reset

void fn_800861C4(void *arg0) {
 s32 fn_80095D1C(s32); void *fn_8007F9D4(s32,s32); void *fn_8007FA0C(s32,void*,s32);
 M2C_UNK fn_8009AE54(s32,Variant*); M2C_UNK fn_8037D0E8(void*,M2C_UNK);
 Variant v; s32 id; s32 manager; void *obj; void *node; void *child; s32 count; s32 side; f32 amount;
 if(M2C_FIELD(arg0,s32*,0x10)<3) {
 obj=M2C_FIELD(arg0,void**,0x40);
 M2C_FIELD(arg0,s32*,0x3C)=0; M2C_FIELD(arg0,s32*,0x4C)=0;
 if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}
 M2C_FIELD(arg0,void**,0x40)=0;
 }
 if(M2C_FIELD(arg0,s32*,0x24)==0) id=M2C_FIELD(arg0,s32*,0x14);
 else if(M2C_FIELD(arg0,s32*,0x24)==1) id=(s32)M2C_FIELD(arg0,f32*,0x14);else id=0;
 manager=fn_80095D1C(0x105);
 if(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x294),void**,0x650),s32*,0x1C)>0) {
 node=fn_8007F9D4(manager,id);
 while(node) { if(!(M2C_FIELD(node,u32*,4)&0x40)) return; node=fn_8007FA0C(manager,node,id); }
 }
 node=fn_8007F9D4(manager,id);
 while(node) {
 if(M2C_FIELD(arg0,s32*,0x4C)==0) side=M2C_FIELD(arg0,s32*,0x3C);
 else if(M2C_FIELD(arg0,s32*,0x4C)==1) side=(s32)M2C_FIELD(arg0,f32*,0x3C);else side=0;
 if(side==0) child=M2C_FIELD(node,void**,0xB8);else child=M2C_FIELD(node,void**,0xBC);
 if(M2C_FIELD(arg0,s32*,0x38)==0) amount=(f32)M2C_FIELD(arg0,s32*,0x28);
 else if(M2C_FIELD(arg0,s32*,0x38)==1) amount=M2C_FIELD(arg0,f32*,0x28);
 else amount=0.0f;
 M2C_FIELD(child,s32*,0xD4)=(s32)(182.044449f*amount);
 M2C_FIELD(child,u32*,0xF0)|=0x80000000;
 node=fn_8007FA0C(manager,node,id);
 }
 v.obj=0; v.value.i=1; v.type=0;
 M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&v);
 if(&v.obj!=0) {obj=v.obj;if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
}

#pragma global_optimizer on
#pragma opt_loop_invariants reset
#pragma opt_propagation off
void fn_80086428(void *arg0) {
s32 fn_80095D1C(s32); void *fn_8007F9D4(s32,s32); void *fn_8007FA0C(s32,void*,s32);
M2C_UNK fn_8009AE54(s32,Variant*); M2C_UNK fn_8037D0E8(void*,M2C_UNK);
Variant v; struct {s32 value;} id; s32 color; s32 manager; void *obj,*node; u32 *child; s32 count,side; struct IndexWord {s32 value;} index; struct TypeWord {s32 value;} type; struct {s32 value;} b,c,e; struct {s32 value;} d;
if(M2C_FIELD(arg0,s32*,0x10)<6) {obj=M2C_FIELD(arg0,void**,124); M2C_FIELD(arg0,s32*,120)=-1; M2C_FIELD(arg0,s32*,136)=0; if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);} M2C_FIELD(arg0,void**,124)=NULL;}
if(M2C_FIELD(arg0,s32*,0x10)<7) {obj=M2C_FIELD(arg0,void**,144); M2C_FIELD(arg0,s32*,140)=0; M2C_FIELD(arg0,s32*,156)=0; if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);} M2C_FIELD(arg0,void**,144)=NULL;}
if(M2C_FIELD(arg0,s32*,0x24)==0) id.value=M2C_FIELD(arg0,s32*,0x14);
else if(M2C_FIELD(arg0,s32*,0x24)==1) id.value=(s32)M2C_FIELD(arg0,f32*,0x14);else id.value=0;
if(M2C_FIELD(arg0,s32*,0x4c)==0) c.value=M2C_FIELD(arg0,s32*,0x3c);
else if(M2C_FIELD(arg0,s32*,0x4c)==1) c.value=(s32)M2C_FIELD(arg0,f32*,0x3c);else c.value=0;
if(M2C_FIELD(arg0,s32*,0x60)==0) d.value=M2C_FIELD(arg0,s32*,0x50);
else if(M2C_FIELD(arg0,s32*,0x60)==1) d.value=(s32)M2C_FIELD(arg0,f32*,0x50);else d.value=0;
if(M2C_FIELD(arg0,s32*,0x38)==0) b.value=M2C_FIELD(arg0,s32*,0x28);
else if(M2C_FIELD(arg0,s32*,0x38)==1) b.value=(s32)M2C_FIELD(arg0,f32*,0x28);else b.value=0;
if(M2C_FIELD(arg0,s32*,0x74)==0) e.value=M2C_FIELD(arg0,s32*,0x64);
else if(M2C_FIELD(arg0,s32*,0x74)==1) e.value=(s32)M2C_FIELD(arg0,f32*,0x64);else e.value=0;
color=((c.value&255)|((d.value&255)<<8))|((b.value<<24)|((e.value&255)<<16));
manager=fn_80095D1C(0x105);
if(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x294),void**,0x650),s32*,0x1c)>0){
node=fn_8007F9D4(manager,id.value);while(node){if(!(M2C_FIELD(node,u32*,4)&0x40))return;node=fn_8007FA0C(manager,node,id.value);}}
node=fn_8007F9D4(manager,id.value);
while(node){
if(M2C_FIELD(arg0,s32*,0x9c)==0)side=M2C_FIELD(arg0,s32*,0x8c);else if(M2C_FIELD(arg0,s32*,0x9c)==1)side=(s32)M2C_FIELD(arg0,f32*,0x8c);else side=0;
child=side==0?M2C_FIELD(node,u32**,0xb8):M2C_FIELD(node,u32**,0xbc);
type=*(struct TypeWord*)((u8*)arg0+0x88);if(type.value==0)index=*(struct IndexWord*)((u8*)arg0+0x78);else if(type.value==1)index.value=(s32)M2C_FIELD(arg0,f32*,0x78);else index.value=0;
if(index.value>=0){if(type.value==0)index=*(struct IndexWord*)((u8*)arg0+0x78);else if(type.value==1)index.value=(s32)M2C_FIELD(arg0,f32*,0x78);else index.value=0;
child[0x1d+index.value]=color;
}else{child[0x1d]=color;child[0x1e]=color;child[0x1f]=color;child[0x20]=color;}
node=fn_8007FA0C(manager,node,id.value);}
v.obj=NULL;v.value.i=1;v.type=0;
M2C_FIELD(arg0,u16*,0x2bc)|=0x80;fn_8009AE54((s32)arg0+0x29c,&v);
if(&v.obj!=NULL){obj=v.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
}
#pragma opt_propagation reset
void fn_800867BC(void *arg0) {
    s32 fn_80095D1C(s32);
    void *fn_8007F9D4(s32, s32);
    void *fn_8007FA0C(s32, void *, s32);
    M2C_UNK fn_80079C14(void *, s32);
    M2C_UNK fn_8000ED4C(void *, ...);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    
    static const s32 lbl_805719E8[2] = { 3, 4 };
    Variant v;
    Variant v2;
    s32 x;
    void *n;
    s32 handle;
    void *node;
    void *obj;
    s32 count;
    x = VariantInt((Variant *)((u8 *)arg0+0x14));
    if (VariantInt((Variant *)((u8 *)arg0+0x28)) < 0 || (u32)VariantInt((Variant *)((u8 *)arg0+0x28)) >= 2) {
        fn_8000ED4C(((u8 *)"Blend Mode %d Invalid"), VariantInt((Variant *)((u8 *)arg0+0x28)));
        v.obj=NULL; v.value.i=0; v.type=0;
        M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
        fn_8009AE54((s32)arg0+0x29C,&v);
        if (&v.obj != NULL) { obj=v.obj; if(obj) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
        return;
    }
    handle=fn_80095D1C(0x105);
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x294),void **,0x650),s32 *,0x1C)>0) {
        node=fn_8007F9D4(handle,x);
        while(node) {
            if(!(M2C_FIELD(node,u32 *,4)&0x40)) return;
            node=fn_8007FA0C(handle,node,x);
        }
    }
    n=fn_8007F9D4(handle,x);
    while(n) {
        s32 y;
        if(M2C_FIELD(arg0,s32 *,0x38)==0) y=M2C_FIELD(arg0,s32 *,0x28);
        else if(M2C_FIELD(arg0,s32 *,0x38)==1) y=(s32)M2C_FIELD(arg0,f32 *,0x28);
        else y=0;
        fn_80079C14(n,lbl_805719E8[y]);
        n=fn_8007FA0C(handle,n,x);
    }
    v2.obj=NULL; v2.value.i=1; v2.type=0;
    M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
    fn_8009AE54((s32)arg0+0x29C,&v2);
    if (&v2.obj != NULL) { obj=v2.obj; if(obj) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
}

void fn_80086A50(void *arg0) {
    s32 fn_80095D1C(s32);
    void *fn_8007F9D4(s32, s32);
    void *fn_8007FA0C(s32, void *, s32);
    void fn_80079A98(void *,void *);
void fn_80079B04(void *);
    M2C_UNK fn_8000ED4C(void *, ...);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    
    extern const s32 lbl_803B85F8[];
    struct {s32 type; f32 values[6];} params;
Variant v;
    Variant v2;
    struct { s32 value; } x;
void *self=arg0;
    s32 handle;
    s32 node;
    void *obj;
    s32 count;
s32 i;
    if(M2C_FIELD(self,s32 *,0x24)==0) x.value=M2C_FIELD(self,s32 *,0x14);
    else if(M2C_FIELD(self,s32 *,0x24)==1) x.value=(s32)M2C_FIELD(self,f32 *,0x14);
    else x.value=0;
    if (VariantInt((Variant *)((u8 *)self+0x28)) < 0 || (u32)VariantInt((Variant *)((u8 *)self+0x28)) >= 7) {
        fn_8000ED4C(((u8 *)"Blend Mode %d Invalid"), VariantInt((Variant *)((u8 *)self+0x28)));
        v.obj=NULL; v.value.i=0; v.type=0;
        M2C_FIELD(self,u16 *,0x2BC)|=0x80;
        fn_8009AE54((s32)self+0x29C,&v);
        if (&v.obj != NULL) { obj=v.obj; if(obj) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
        return;
    }
    params.type=lbl_803B85F8[VariantInt((Variant*)((u8*)self+0x28))];
for(i=0;i<6;i++) params.values[i]=VariantFloat86A50((u8*)self+i*20);
handle=fn_80095D1C(0x105);
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(self,void **,0x294),void **,0x650),s32 *,0x1C)>0) {
        node=(s32)fn_8007F9D4(handle,x.value);
        while(node) {
            if(!(M2C_FIELD(node,u32 *,4)&0x40)) return;
            node=(s32)fn_8007FA0C(handle,(void *)node,x.value);
        }
    }
    for(node=(s32)fn_8007F9D4(handle,x.value); node; node=(s32)fn_8007FA0C(handle,(void *)node,x.value)) {
        s32 y;
        if(M2C_FIELD(self,s32 *,0x38)==0) y=M2C_FIELD(self,s32 *,0x28);
        else if(M2C_FIELD(self,s32 *,0x38)==1) y=(s32)M2C_FIELD(self,f32 *,0x28);
        else y=0;
        if(y==0) fn_80079B04((void*)node);
else fn_80079A98((void*)node,&params);
    }
    v2.obj=NULL; v2.value.i=1; v2.type=0;
    M2C_FIELD(self,u16 *,0x2BC)|=0x80;
    fn_8009AE54((s32)self+0x29C,&v2);
    if (&v2.obj != NULL) { obj=v2.obj; if(obj) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
}

void fn_80086E2C(void *arg0) {
    s32 fn_80095D1C(s32);
    void *fn_8007F9D4(s32, s32);
    void *fn_8007FA0C(s32, void *, s32);
    M2C_UNK fn_8000ED4C(void *, ...);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    
    Variant v;
    Variant v2;
    s32 x, y, z;
    s32 handle;
    void *node;
    void *obj;
    s32 count;

    x = VariantInt((Variant *)((u8 *) arg0 + 0x14));
    y = VariantInt((Variant *)((u8 *) arg0 + 0x28));
    z = VariantInt((Variant *)((u8 *) arg0 + 0x3C));
    if ((u32) y > 0xF) {
        fn_8000ED4C(((u8 *)"script:Priority out of range"));
        v.obj = NULL;
        v.value.i = 0;
        v.type = 0;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) fn_8037D0E8(obj, 0);
            }
        }
        return;
    }
    handle = fn_80095D1C(0x105);
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x294), void **, 0x650), s32 *, 0x1C) > 0) {
        node = fn_8007F9D4(handle, x);
        while (node) {
            if (!(M2C_FIELD(node, u32 *, 4) & 0x40)) return;
            node = fn_8007FA0C(handle, node, x);
        }
    }
    node = fn_8007F9D4(handle, x);
    while (node) {
        M2C_FIELD(node, s32 *, 0xAC) = (s16) y;
        if (M2C_FIELD(arg0, s32 *, 0x10) >= 3) {
            M2C_FIELD(node, s32 *, 0xA4) = (s8) z;
        }
        node = fn_8007FA0C(handle, node, x);
    }
    v2.obj = NULL;
    v2.value.i = 1;
    v2.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v2);
    if (&v2.obj != NULL) {
        obj = v2.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) fn_8037D0E8(obj, 0);
        }
    }
}

void fn_8008705C(void *arg0) {
    s32 fn_80095D1C(s32);
    void *fn_8007F9D4(s32, s32);
    void *fn_8007FA0C(s32, void *, s32);
    void fn_8007A490(void *);
    void fn_8007A4F0(void *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    s32 value;
    s32 enabled;
    s32 manager;
    void *node;
    void *obj;
    s32 count;
    value = VariantInt((Variant *)((u8 *)arg0 + 0x14));
    enabled = VariantInt((Variant *)((u8 *)arg0 + 0x28));
    manager = fn_80095D1C(0x105);
    fn_8007F9D4(manager, value);
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x294),void **,0x650),s32 *,0x1C)>0) {
        node = fn_8007F9D4(manager, value);
        while(node) {
            if (!(M2C_FIELD(node,u32 *,4)&0x40)) return;
            node = fn_8007FA0C(manager,node,value);
        }
    }
    node = fn_8007F9D4(manager,value);
    while(node) {
        if(enabled) fn_8007A490(node);
        else fn_8007A4F0(node);
        node = fn_8007FA0C(manager,node,value);
    }
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
    fn_8009AE54((s32)arg0+0x29C,&v);
    if (&v.obj != NULL) {
        obj=v.obj;
        if(obj) {
            count=M2C_FIELD(obj,s32 *,8)-1;
            M2C_FIELD(obj,s32 *,8)=count;
            if(count==0) fn_8037D0E8(obj,0);
        }
    }
}

void fn_800871F8(void *arg0) {
    s32 fn_80095D1C(s32);
    void *fn_8007F8AC(s32, s32);
    M2C_UNK fn_8000ED4C(void *, ...);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    
    Variant none, v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, bad;
    void *entry;
    void *data;
    void *obj;
    s32 count;
    s32 p;
    s32 type;

    p = fn_80095D1C(0x105);
    entry = fn_8007F8AC(p, VariantInt((Variant *)((u8 *)arg0 + 0x14)));
    type = M2C_FIELD(arg0, s32 *, 0x38);
    if (entry == NULL) {
        fn_8000ED4C(((u8 *)"Error type"));
        none.obj = NULL; none.value.i = 0; none.type = 0;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &none);
        if (&none.obj != NULL) { obj = none.obj; if (obj != NULL) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        return;
    }
    data = M2C_FIELD(entry, void **, 0xB8);
    switch ((u32)(type == 0 ? M2C_FIELD(arg0, s32 *, 0x28) : type == 1 ? (s32)M2C_FIELD(arg0, f32 *, 0x28) : 0)) {
    case 0:
        v0.value.f = M2C_FIELD(data, f32 *, 0x9C); v0.obj = NULL; v0.type = 1;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v0);
        if (&v0.obj != NULL) { obj = v0.obj; if (obj != NULL) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 1:
        v1.value.f = M2C_FIELD(data, f32 *, 0xA0); v1.obj = NULL; v1.type = 1;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v1);
        if (&v1.obj != NULL) { obj = v1.obj; if (obj != NULL) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 2:
        v2.value.i = M2C_FIELD(data, s32 *, 0xD4); v2.obj = NULL; v2.type = 0;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v2);
        if (&v2.obj != NULL) { obj = v2.obj; if (obj != NULL) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 3:
        v3.value.f = M2C_FIELD(data, f32 *, 0xBC); v3.obj = NULL; v3.type = 1;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v3);
        if (&v3.obj != NULL) { obj = v3.obj; if (obj != NULL) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 4:
        v4.value.f = M2C_FIELD(data, f32 *, 0xC0); v4.obj = NULL; v4.type = 1;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v4);
        if (&v4.obj != NULL) { obj = v4.obj; if (obj != NULL) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 5:
        v5.value.f = M2C_FIELD(data, f32 *, 0xAC); v5.obj = NULL; v5.type = 1;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v5);
        if (&v5.obj != NULL) { obj = v5.obj; if (obj != NULL) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 6:
        v6.value.f = M2C_FIELD(data, f32 *, 0xB0); v6.obj = NULL; v6.type = 1;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v6);
        if (&v6.obj != NULL) { obj = v6.obj; if (obj != NULL) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 7:
        v7.value.f = M2C_FIELD(data, u32 *, 0x74) >> 24; v7.obj = NULL; v7.type = 1;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v7);
        if (&v7.obj != NULL) { obj = v7.obj; if (obj != NULL) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 8:
        v8.value.f = M2C_FIELD(data, u32 *, 0x74) & 0xFF; v8.obj = NULL; v8.type = 1;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v8);
        if (&v8.obj != NULL) { obj = v8.obj; if (obj != NULL) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 9:
        v9.value.f = (M2C_FIELD(data, u32 *, 0x74) >> 8) & 0xFF; v9.obj = NULL; v9.type = 1;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v9);
        if (&v9.obj != NULL) { obj = v9.obj; if (obj != NULL) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 10:
        v10.value.f = (M2C_FIELD(data, u32 *, 0x74) >> 16) & 0xFF; v10.obj = NULL; v10.type = 1;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v10);
        if (&v10.obj != NULL) { obj = v10.obj; if (obj != NULL) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 11:
        v11.value.f = M2C_FIELD(data, u32 *, 0x78) >> 24; v11.obj = NULL; v11.type = 1;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v11);
        if (&v11.obj != NULL) { obj = v11.obj; if (obj != NULL) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 12:
        v12.value.f = M2C_FIELD(data, u32 *, 0x78) & 0xFF; v12.obj = NULL; v12.type = 1;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v12);
        if (&v12.obj != NULL) { obj = v12.obj; if (obj != NULL) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 13:
        v13.value.f = (M2C_FIELD(data, u32 *, 0x78) >> 8) & 0xFF; v13.obj = NULL; v13.type = 1;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v13);
        if (&v13.obj != NULL) { obj = v13.obj; if (obj != NULL) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 14:
        v14.value.f = (M2C_FIELD(data, u32 *, 0x78) >> 16) & 0xFF; v14.obj = NULL; v14.type = 1;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v14);
        if (&v14.obj != NULL) { obj = v14.obj; if (obj != NULL) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 15:
        v15.value.f = M2C_FIELD(data, u32 *, 0x7C) >> 24; v15.obj = NULL; v15.type = 1;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v15);
        if (&v15.obj != NULL) { obj = v15.obj; if (obj != NULL) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 16:
        v16.value.f = M2C_FIELD(data, u32 *, 0x7C) & 0xFF; v16.obj = NULL; v16.type = 1;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v16);
        if (&v16.obj != NULL) { obj = v16.obj; if (obj != NULL) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 17:
        v17.value.f = (M2C_FIELD(data, u32 *, 0x7C) >> 8) & 0xFF; v17.obj = NULL; v17.type = 1;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v17);
        if (&v17.obj != NULL) { obj = v17.obj; if (obj != NULL) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 18:
        v18.value.f = (M2C_FIELD(data, u32 *, 0x7C) >> 16) & 0xFF; v18.obj = NULL; v18.type = 1;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v18);
        if (&v18.obj != NULL) { obj = v18.obj; if (obj != NULL) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 19:
        v19.value.f = M2C_FIELD(data, u32 *, 0x80) >> 24; v19.obj = NULL; v19.type = 1;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v19);
        if (&v19.obj != NULL) { obj = v19.obj; if (obj != NULL) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 20:
        v20.value.f = M2C_FIELD(data, u32 *, 0x80) & 0xFF; v20.obj = NULL; v20.type = 1;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v20);
        if (&v20.obj != NULL) { obj = v20.obj; if (obj != NULL) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 21:
        v21.value.f = (M2C_FIELD(data, u32 *, 0x80) >> 8) & 0xFF; v21.obj = NULL; v21.type = 1;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v21);
        if (&v21.obj != NULL) { obj = v21.obj; if (obj != NULL) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 22:
        v22.value.f = (M2C_FIELD(data, u32 *, 0x80) >> 16) & 0xFF; v22.obj = NULL; v22.type = 1;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v22);
        if (&v22.obj != NULL) { obj = v22.obj; if (obj != NULL) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    default:
        fn_8000ED4C(((u8 *)"Error type"));
        bad.obj = NULL; bad.value.i = 0; bad.type = 0;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &bad);
        if (&bad.obj != NULL) { obj = bad.obj; if (obj != NULL) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    }
}

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
void fn_80087D74(void *arg0) {
s32 fn_80095D1C(s32);s32 fn_80075F44(s32,s32);
s32 fn_8007523C(s32,s32,s32,s32,s32,s32);
M2C_UNK fn_80075208(s32,s32);
M2C_UNK fn_800943B0(s32,s32,s32*);
M2C_UNK fn_8009AE54(s32,Variant*);
M2C_UNK fn_8037D0E8(void*,M2C_UNK);
Variant first,second;
s32 param;
s32 a,b,c,d,e;
u32 ready;
void *obj;
s32 p=fn_80095D1C(0x11F);
if(M2C_FIELD(arg0,s32*,0x2C0)==0) goto start;
if(M2C_FIELD(arg0,s32*,0x2C0)==1) goto next;
return;
start:
if(M2C_FIELD(arg0,s32*,0x10)<4) {
obj=M2C_FIELD(arg0,void**,0x54);
M2C_FIELD(arg0,s32*,0x50)=8;M2C_FIELD(arg0,s32*,0x60)=0;
if(obj&&--M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);
M2C_FIELD(arg0,void**,0x54)=0;
}
if(M2C_FIELD(arg0,s32*,0x10)<5) {
obj=M2C_FIELD(arg0,void**,0x68);
M2C_FIELD(arg0,s32*,0x64)=0;M2C_FIELD(arg0,s32*,0x74)=0;
if(obj&&--M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);
M2C_FIELD(arg0,void**,0x68)=0;
}
a=VariantInt((Variant*)((u8*)arg0+20));
ready=fn_80075F44(p,a)!=0;
if(ready){
if(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x294),void**,0x650),s32*,0x1C)<=0){
a=VariantInt((Variant*)((u8*)arg0+20));b=VariantInt((Variant*)((u8*)arg0+100));c=VariantInt((Variant*)((u8*)arg0+40));d=VariantInt((Variant*)((u8*)arg0+60));e=VariantInt((Variant*)((u8*)arg0+80));
first.value.i=fn_8007523C(p,a,b,c,d,e);first.obj=0;first.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&first);
if((s32)&first.obj != 0){obj=first.obj;if(obj&&--M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);}
}
return;
}
param=VariantInt((Variant*)((u8*)arg0+20));
fn_800943B0(p,0x011F1000,&param);
M2C_FIELD(arg0,s32*,0x2C0)++;
next:
if(!(M2C_FIELD(p,u32*,4)&0x80000000) && M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x294),void**,0x650),s32*,0x1C)<=0){
a=VariantInt((Variant*)((u8*)arg0+20));b=VariantInt((Variant*)((u8*)arg0+100));c=VariantInt((Variant*)((u8*)arg0+40));d=VariantInt((Variant*)((u8*)arg0+60));e=VariantInt((Variant*)((u8*)arg0+80));
second.value.i=fn_8007523C(p,a,b,c,d,e);second.obj=0;second.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&second);
if((s32)&second.obj != 0){obj=second.obj;if(obj&&--M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);}
a=VariantInt((Variant*)((u8*)arg0+20));
fn_80075208(p,a);
}
return;
}
#pragma pop

void fn_8008822C(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_80075484(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    s32 param;

    param = fn_80095D1C(0x11F);
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    fn_80075484(param, value);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_800882E8(void *arg0) {
 s32 fn_80095D1C(s32);
 M2C_UNK fn_8009442C(s32,s32,s32*,s32*);
 M2C_UNK fn_8009AE54(s32,Variant*);
 M2C_UNK fn_8037D0E8(void*,M2C_UNK);
 Variant v; s32 a; s32 b; void *obj; s32 count; s32 value; s32 param;
 param=fn_80095D1C(0x11F);
 switch(M2C_FIELD(arg0,s32*,0x2C0)) {
 case 0:
 value=VariantInt((Variant*)((u8*)arg0+0x14));
 b=1; a=value;
 fn_8009442C(param,0x011F1000,&a,&b);
 M2C_FIELD(arg0,s32*,0x2C0)++;
 case 1:
 if(!(M2C_FIELD(param,u32*,4)&0x80000000)) {
 v.obj=NULL; v.value.i=0; v.type=0;
 M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&v);
 if(&v.obj!=NULL) {obj=v.obj; if(obj!=NULL) { count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); }}
 }
 break;
 }
}

void fn_80088400(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_80075208(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    s32 param;

    param = fn_80095D1C(0x11F);
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    fn_80075208(param, value);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_800884BC(void *arg0) {
M2C_UNK fn_8009AE54(s32,Variant *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
s32 fn_80095D1C(s32);
M2C_UNK fn_80075374(s32,s32,s32,s32,s32);
Variant v;
void *obj;
s32 count;
s32 a,b,c,d;
s32 p = fn_80095D1C(0x11F);
if(M2C_FIELD(arg0,s32*,0x24)==0) a=M2C_FIELD(arg0,s32*,0x14);
else if(M2C_FIELD(arg0,s32*,0x24)==1) a=(s32)M2C_FIELD(arg0,f32*,0x14);
else a=0;
if(M2C_FIELD(arg0,s32*,0x38)==0) b=M2C_FIELD(arg0,s32*,0x28);
else if(M2C_FIELD(arg0,s32*,0x38)==1) b=(s32)M2C_FIELD(arg0,f32*,0x28);
else b=0;
if(M2C_FIELD(arg0,s32*,0x4C)==0) c=M2C_FIELD(arg0,s32*,0x3C);
else if(M2C_FIELD(arg0,s32*,0x4C)==1) c=(s32)M2C_FIELD(arg0,f32*,0x3C);
else c=0;
if(M2C_FIELD(arg0,s32*,0x60)==0) d=M2C_FIELD(arg0,s32*,0x50);
else if(M2C_FIELD(arg0,s32*,0x60)==1) d=(s32)M2C_FIELD(arg0,f32*,0x50);
else d=0;
fn_80075374(p,a,b,c,d);
v.obj=NULL;v.value.i=0;v.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL){
obj=v.obj;
if(obj!=NULL){
count=M2C_FIELD(obj,s32*,8)-1;
M2C_FIELD(obj,s32*,8)=count;
if(count==0)fn_8037D0E8(obj,0);
}
}
}

void fn_80088614(void *arg0) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_80095D1C(s32);
    M2C_UNK fn_800753F4(s32, s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant v;
    void *obj;
    s32 p;
    s32 a;
    s32 b;
    s32 count;
    s32 type;

    p = fn_80095D1C(0x11F);
    type = M2C_FIELD(arg0, s32 *, 0x24);
    if (type == 0) {
        a = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (type == 1) {
        a = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        a = 0;
    }
    type = M2C_FIELD(arg0, s32 *, 0x38);
    if (type == 0) {
        b = M2C_FIELD(arg0, s32 *, 0x28);
    } else if (type == 1) {
        b = (s32) M2C_FIELD(arg0, f32 *, 0x28);
    } else {
        b = 0;
    }
    fn_800753F4(p, a, b);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

#pragma opt_strength_reduction off
void fn_80088704(void *arg0) {
s32 fn_80095D1C(s32); void *fn_8007F9D4(s32,s32); void *fn_8007FA0C(s32,void*,s32);
s32 fn_80079A30(void*,s32); s32 fn_80079A64(void*,s32,s32);
M2C_UNK fn_800944BC(s32,s32,f32*,s32*,s32*);
M2C_UNK fn_8009AE54(s32,Variant*); M2C_UNK fn_8037D0E8(void*,M2C_UNK);
Variant v; s32 c,b,a; s32 handle; void *node; s32 child; void *obj; s32 count;
handle=fn_80095D1C(0x105);
node=fn_8007F9D4(handle,VariantInt((Variant*)((u8*)arg0+0x14)));
while(node) {
child=fn_80079A30(node,3);
while(child) {
a=VariantInt((Variant*)((u8*)arg0+0x28)); b=0; c=3;
fn_800944BC(child,0x010B1000,(f32*)&c,&b,&a);
child=fn_80079A64(node,child,3);
}
node=fn_8007FA0C(handle,node,VariantInt((Variant*)((u8*)arg0+0x14)));
}
v.obj=NULL;v.value.i=0;v.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {obj=v.obj;if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count) fn_8037D0E8(obj,0);}}
}
#pragma opt_strength_reduction reset
void fn_800888B8(void *arg0) {
 s32 fn_80095D1C(s32);
 void *fn_8007F9D4(s32,s32);
 void *fn_8007FA0C(s32,void*,s32);
 s32 fn_80079A30(void*,s32);
 s32 fn_80079A64(void*,s32,s32);
 M2C_UNK fn_800944BC(s32,s32,f32*,s32*,s32*);
 M2C_UNK fn_8009AE54(s32,Variant*);
 M2C_UNK fn_8037D0E8(void*,M2C_UNK);
 Variant v;
 s32 a,b,c;
 s32 handle;
 void *outer;
 s32 inner;
 void *obj;
 s32 count, value;
 handle=fn_80095D1C(0x105);
 if(M2C_FIELD(arg0,s32*,0x24)==0) value=M2C_FIELD(arg0,s32*,0x14);
 else if(M2C_FIELD(arg0,s32*,0x24)==1) value=(s32)M2C_FIELD(arg0,f32*,0x14);
 else value=0;
 outer=fn_8007F9D4(handle,value);
 while(outer) {
  inner=fn_80079A30(outer,3);
  while(inner) {
   if(M2C_FIELD(arg0,s32*,0x38)==0) value=M2C_FIELD(arg0,s32*,0x28);
   else if(M2C_FIELD(arg0,s32*,0x38)==1) value=(s32)M2C_FIELD(arg0,f32*,0x28);
   else value=0;
   c=value;
   b=1; a=3;
   fn_800944BC(inner,0x010B1000,(f32*)&a,&b,&c);
   inner=fn_80079A64(outer,inner,3);
  }
  if(M2C_FIELD(arg0,s32*,0x24)==0) value=M2C_FIELD(arg0,s32*,0x14);
  else if(M2C_FIELD(arg0,s32*,0x24)==1) value=(s32)M2C_FIELD(arg0,f32*,0x14);
  else value=0;
  outer=fn_8007FA0C(handle,outer,value);
 }
 v.obj=NULL;v.value.i=0;v.type=0;
 M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&v);
 if(&v.obj!=NULL) {
  obj=v.obj;
  if(obj!=NULL) {
   count=M2C_FIELD(obj,s32*,8)-1;
   M2C_FIELD(obj,s32*,8)=count;
   if(count==0) fn_8037D0E8(obj,0);
  }
 }
}

void fn_80088A6C(void *arg0) {
 s32 fn_80095D1C(s32);
 void *fn_8007F9D4(s32,s32);
 void *fn_8007FA0C(s32,void *,s32);
 s32 fn_80079A30(void *,s32);
 s32 fn_80079A64(void *,s32,s32);
 M2C_UNK fn_8009466C(s32,s32,s32 *,s32 *,s32 *,s32 *,s32 *,s32 *);
 M2C_UNK fn_8009AE54(s32,Variant *);
 M2C_UNK fn_8037D0E8(void *,M2C_UNK);
 Variant v;
 s32 a,b,c,d,e,f;
 s32 handle;
 void *outer;
 s32 inner;
 void *obj;
 s32 count,value,v0,v1,v2,v3,type;
 handle=fn_80095D1C(0x105);
 if(M2C_FIELD(arg0,s32 *,36)==0) value=M2C_FIELD(arg0,s32 *,20); else if(M2C_FIELD(arg0,s32 *,36)==1) value=(s32)M2C_FIELD(arg0,f32 *,20); else value=0;

 outer=fn_8007F9D4(handle,value);
 while(outer) {
 inner=fn_80079A30(outer,3);
 while(inner) {
 v0=M2C_FIELD(arg0,s32 *,56);
 if(v0==0) v0=M2C_FIELD(arg0,s32 *,40); else if(v0==1) v0=(s32)M2C_FIELD(arg0,f32 *,40); else v0=0;
v1=M2C_FIELD(arg0,s32 *,76);
 if(v1==0) v1=M2C_FIELD(arg0,s32 *,60); else if(v1==1) v1=(s32)M2C_FIELD(arg0,f32 *,60); else v1=0;
v2=M2C_FIELD(arg0,s32 *,96);
 if(v2==0) v2=M2C_FIELD(arg0,s32 *,80); else if(v2==1) v2=(s32)M2C_FIELD(arg0,f32 *,80); else v2=0;
v3=M2C_FIELD(arg0,s32 *,116);
 if(v3==0) v3=M2C_FIELD(arg0,s32 *,100); else if(v3==1) v3=(s32)M2C_FIELD(arg0,f32 *,100); else v3=0;

 f=v3;e=v2;d=v1;c=v0;b=3;a=3;
 fn_8009466C(inner,0x010B1000,&a,&b,&c,&d,&e,&f);
 inner=fn_80079A64(outer,inner,3);
 }
 if(M2C_FIELD(arg0,s32 *,36)==0) value=M2C_FIELD(arg0,s32 *,20); else if(M2C_FIELD(arg0,s32 *,36)==1) value=(s32)M2C_FIELD(arg0,f32 *,20); else value=0;

 outer=fn_8007FA0C(handle,outer,value);
 }
 v.obj=NULL;v.value.i=0;v.type=0;
 M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&v);
 if(&v.obj!=NULL) {obj=v.obj;if(obj) {count=M2C_FIELD(obj,s32 *,8)-1;M2C_FIELD(obj,s32 *,8)=count;if(count==0) fn_8037D0E8(obj,0);}}
}

#pragma opt_strength_reduction off
void fn_80088CD0(void *arg0) {
 s32 fn_80095D1C(s32);
 void *fn_8007F9D4(s32,s32);
 void *fn_8007FA0C(s32,void*,s32);
 s32 fn_80079A30(void*,s32);
 s32 fn_80079A64(void*,s32,s32);
 M2C_UNK fn_80094540(s32,s32,s32*,s32*,s32*,s32*);
 M2C_UNK fn_8009AE54(s32,Variant*);
 M2C_UNK fn_8037D0E8(void*,M2C_UNK);
 Variant v;
 s32 a,b,c,d;
 s32 handle;
 void *outer;
 s32 inner;
 void *obj;
 s32 count, t;
 handle=fn_80095D1C(0x105);
 outer=fn_8007F9D4(handle,VariantInt((Variant*)((u8*)arg0+0x14)));
 while(outer) {
  inner=fn_80079A30(outer,3);
  while(inner) {
   t=VariantInt((Variant*)((u8*)arg0+0x28));
   d=VariantInt((Variant*)((u8*)arg0+0x3C));
   c=t;
   b=4; a=3;
   fn_80094540(inner,0x010B1000,&a,&b,&c,&d);
   inner=fn_80079A64(outer,inner,3);
  }
  outer=fn_8007FA0C(handle,outer,VariantInt((Variant*)((u8*)arg0+0x14)));
 }
 v.obj=NULL;v.value.i=0;v.type=0;
 M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&v);
 if(&v.obj!=NULL) {
  obj=v.obj;
  if(obj!=NULL) {
   count=M2C_FIELD(obj,s32*,8)-1;
   M2C_FIELD(obj,s32*,8)=count;
   if(count==0) fn_8037D0E8(obj,0);
  }
 }
}
#pragma opt_strength_reduction reset
void fn_80088EC0(void *arg0) {
s32 fn_80095D1C(s32);
M2C_UNK fn_8009466C(s32,s32,s32*,s32*,s32*,s32*,s32*,s32*);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
M2C_UNK fn_8009AE54(s32,Variant *);
Variant v;
void *obj;
s32 count;
s32 a,b,c,d,e,f;
s32 ta,tb,tc,td,tf;
s32 p=fn_80095D1C(0x105);
switch(M2C_FIELD(arg0,s32*,0x2C0)) {
case 0:
if(M2C_FIELD(arg0,s32*,0x10)<3) {
obj=M2C_FIELD(arg0,void**,64);
M2C_FIELD(arg0,s32*,60)=0;
M2C_FIELD(arg0,s32*,76)=0;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0)fn_8037D0E8(obj,0);}
M2C_FIELD(arg0,void**,64)=NULL;
}
if(M2C_FIELD(arg0,s32*,0x10)<4) {
obj=M2C_FIELD(arg0,void**,84);
M2C_FIELD(arg0,s32*,80)=0;
M2C_FIELD(arg0,s32*,96)=0;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0)fn_8037D0E8(obj,0);}
M2C_FIELD(arg0,void**,84)=NULL;
}
if(M2C_FIELD(arg0,s32*,0x10)<5) {
obj=M2C_FIELD(arg0,void**,104);
M2C_FIELD(arg0,s32*,100)=-1;
M2C_FIELD(arg0,s32*,116)=0;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0)fn_8037D0E8(obj,0);}
M2C_FIELD(arg0,void**,104)=NULL;
}
ta=VariantInt((Variant*)((u8*)arg0+20));
tb=VariantInt((Variant*)((u8*)arg0+40));
tc=VariantInt((Variant*)((u8*)arg0+60));
td=VariantInt((Variant*)((u8*)arg0+100));
tf=VariantInt((Variant*)((u8*)arg0+80));
f=tf;
e=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x294),void**,0x650),s32*,0x14);
d=td;c=tc;b=tb;a=ta;
fn_8009466C(p,0x01051000,&a,&b,&c,&d,&e,&f);
M2C_FIELD(arg0,s32*,0x2C0)++;
break;
case 1:
if(!(M2C_FIELD(p,u32*,4)&0x80000000)) {
v.obj=NULL;v.value.i=1;v.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {
obj=v.obj;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}
}
}
break;
}
}

void fn_800891A8(void *arg0) {
s32 fn_80095D1C(s32);M2C_UNK fn_800945D0(s32,s32,f32*,s32*,s32*,s32*,s32*);
M2C_UNK fn_8009AE54(s32,Variant*);M2C_UNK fn_8037D0E8(void*,M2C_UNK);
Variant v;void *obj;s32 count;s32 a,b,c,d,e; s32 ta,tb,tc,td,te;
s32 p=fn_80095D1C(0x105);
switch(M2C_FIELD(arg0,s32*,0x2C0)) {
case 0:
if(M2C_FIELD(arg0,s32*,0x10)<3){obj=M2C_FIELD(arg0,void**,64);M2C_FIELD(arg0,s32*,60)=0;M2C_FIELD(arg0,s32*,76)=0;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}M2C_FIELD(arg0,void**,64)=0;}
if(M2C_FIELD(arg0,s32*,0x10)<4){obj=M2C_FIELD(arg0,void**,84);M2C_FIELD(arg0,s32*,80)=0;M2C_FIELD(arg0,s32*,96)=0;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}M2C_FIELD(arg0,void**,84)=0;}
if(M2C_FIELD(arg0,s32*,0x10)<5){obj=M2C_FIELD(arg0,void**,104);M2C_FIELD(arg0,s32*,100)=-1;M2C_FIELD(arg0,s32*,116)=0;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}M2C_FIELD(arg0,void**,104)=0;}
ta=VariantInt((Variant*)((u8*)arg0+20));tb=VariantInt((Variant*)((u8*)arg0+40));tc=VariantInt((Variant*)((u8*)arg0+60));td=VariantInt((Variant*)((u8*)arg0+80));te=VariantInt((Variant*)((u8*)arg0+100));
e=te;d=td;c=tc;b=tb;a=ta;
fn_800945D0(p,0x01051001,(f32*)&a,&b,&c,&d,&e);M2C_FIELD(arg0,s32*,0x2C0)++;break;
case 1:
if(!(M2C_FIELD(p,u32*,4)&0x80000000)){
v.obj=0;v.value.i=1;v.type=0;M2C_FIELD(arg0,u16*,0x2BC)|=0x80;fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL){obj=v.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
}break;
}
}

#pragma global_optimizer reset
void fn_8008947C(void *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_800943B0(s32, s32, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void *fn_800C136C(void);
    M2C_UNK fn_800C1188(void *, s32);
    s32 arg;
    s32 arg2;
    Variant v;
    void *obj;
    s32 count;
    s32 param;

    param = fn_80095D1C(0x105);
    switch (M2C_FIELD(arg0, s32 *, 0x2C0)) {
    case 0:
        arg = 1;
        fn_800943B0(param, 0x01051006, &arg);
        M2C_FIELD(arg0, s32 *, 0x2C0) += 1;
        break;
    case 1:
        if (!(M2C_FIELD(param, u32 *, 4) & 0x80000000)) {
            fn_800C1188(fn_800C136C(), 1);
            M2C_FIELD(arg0, s32 *, 0x2C0) += 1;
        }
        break;
    case 2:
        arg2 = 0;
        fn_800943B0(param, 0x01051006, &arg2);
        v.obj = NULL;
        v.value.i = 1;
        v.type = 0;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        break;
    }
}

void fn_80089590(void *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_800942B4(s32, s32 *);
    M2C_UNK fn_800943B0(s32, s32, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 arg;
    Variant v;
    s32 buf[18];
    void *obj;
    s32 count;
    s32 param;
    s32 i;
    u8 *q;

    param = fn_80095D1C(0x11A);
    switch (M2C_FIELD(arg0, s32 *, 0x2C0)) {
    case 0:
        fn_80093A40(buf);
        buf[0] = 0x011A1000;
        buf[1] = M2C_FIELD(arg0, s32 *, 0x10);
        for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x10); i++) {
            buf[i + 2] = VariantInt((Variant *)((u8 *)arg0 + i * 0x14 + 0x14));
        }
        fn_800942B4(param, buf);
        fn_80093BC4(buf, -1);
        M2C_FIELD(arg0, s32 *, 0x2C0) += 1;
        break;
    case 1:
        if (!(M2C_FIELD(param, u32 *, 4) & 0x80000000)) {
            q = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x294), u8 **, 0x650);
            if (M2C_FIELD(q, s32 *, 0x1C) <= 0) {
                M2C_FIELD(q, s32 *, 0x1C) += 1;
                arg = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x294), u8 **, 0x650), s32 *, 0x14);
                fn_800943B0(param, 0x011A1001, &arg);
                v.obj = NULL;
                v.value.i = 1;
                v.type = 0;
                M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
                fn_8009AE54((s32) arg0 + 0x29C, &v);
                if (&v.obj != NULL) {
                    obj = v.obj;
                    if (obj != NULL) {
                        count = M2C_FIELD(obj, s32 *, 8) - 1;
                        M2C_FIELD(obj, s32 *, 8) = count;
                        if (count == 0) {
                            fn_8037D0E8(obj, 0);
                        }
                    }
                }
            }
        }
        break;
    }
}

void fn_80089728(void *arg0) {
u64 fn_80215E54(u64,s32);
s32 fn_80092B34(void);
s32 fn_80092B6C(void);
s32 fn_80092BA4(void);
s32 fn_80092BDC(void);
M2C_UNK fn_8000ED4C(void*,...);
M2C_UNK fn_8009AE54(s32,Variant*);
M2C_UNK fn_8037D0E8(void*,M2C_UNK);

Variant a,b;
s32 x,result,count;
void *obj;
Variant *v;
if(M2C_FIELD(arg0,s32*,0x38)==0) x=M2C_FIELD(arg0,s32*,0x28);
else if(M2C_FIELD(arg0,s32*,0x38)==1) x=(s32)M2C_FIELD(arg0,f32*,0x28);
else x=0;
fn_80215E54(1,x);
if(M2C_FIELD(arg0,s32*,0x24)==0) x=M2C_FIELD(arg0,s32*,0x14);
else if(M2C_FIELD(arg0,s32*,0x24)==1) x=(s32)M2C_FIELD(arg0,f32*,0x14);
else x=0;
switch(x) {
case 0: result=fn_80092B34(); break;
case 1: result=fn_80092B6C(); break;
case 2: result=fn_80092BA4(); break;
case 3: result=fn_80092BDC(); break;
default:
fn_8000ED4C(((u8 *)"script:Invalid Key Type"));
a.obj=NULL; a.value.i=0; a.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&a);
if(&a.obj!=NULL) {
obj=a.obj;
if(obj!=NULL) {
count=M2C_FIELD(obj,s32*,8)-1;
M2C_FIELD(obj,s32*,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
return;
}
b.obj=NULL; b.value.i=result!=0; b.type=0;
v=(Variant*)((u8*)&b.value);
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,v);
if(&v->obj!=NULL) {
obj=v->obj;
if(obj!=NULL) {
count=M2C_FIELD(obj,s32*,8)-1;
M2C_FIELD(obj,s32*,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
}

void fn_800898DC(void *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_800943B0(s32, s32, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 arg;
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    s32 param;

    param = fn_80095D1C(0x117);
    switch (M2C_FIELD(arg0, s32 *, 0x2C0)) {
    case 0:
        if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
            value = M2C_FIELD(arg0, s32 *, 0x14);
        } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
            value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            value = 0;
        }
        arg = value;
        fn_800943B0(param, 0x01171000, &arg);
        M2C_FIELD(arg0, s32 *, 0x2C0)++;
        break;
    case 1:
        if (!(M2C_FIELD(param, u32 *, 4) & 0x80000000)) {
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
            M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
            fn_8009AE54((s32) arg0 + 0x29C, &v);
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
        }
        break;
    }
}

void fn_800899DC(void *arg0) {
    
    s32 fn_80095D1C(s32);
    M2C_UNK fn_800944BC(s32, s32, f32 *, s32 *, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    f32 a;
    s32 neg;
    s32 b;
    void *obj;
    s32 count;
    f32 value;
    s32 sign;
    s32 param;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0.0f;
    }
    sign = 0;
    if (value < 0.0f) {
        sign = 1;
        value = -value;
    }
    param = fn_80095D1C(0x122);
    b = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x294), void **, 0x650), s32 *, 0x14);
    neg = sign;
    a = value;
    fn_800944BC(param, 0x01221000, &a, &neg, &b);
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x294), void **, 0x650), s32 *, 0x1C) += 1;
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_80089B18(void *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_800943B0(s32, s32, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 arg;
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    s32 param;

    param = fn_80095D1C(0x120);
    switch (M2C_FIELD(arg0, s32 *, 0x2C0)) {
    case 0:
        if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
            value = M2C_FIELD(arg0, s32 *, 0x14);
        } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
            value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            value = 0;
        }
        arg = value;
        fn_800943B0(param, 0x01201000, &arg);
        M2C_FIELD(arg0, s32 *, 0x2C0) += 1;
        break;
    case 1:
        if (!(M2C_FIELD(param, u32 *, 4) & 0x80000000)) {
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
            M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
            fn_8009AE54((s32) arg0 + 0x29C, &v);
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
        }
        break;
    }
}

void fn_80089C18(void *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_80094348(s32, s32);
    M2C_UNK fn_800943B0(s32, s32, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    f32 value;
    f32 arg;
    Variant v;
    void *obj;
    s32 count;
    s32 param;

    param = fn_80095D1C(0x120);
    switch (M2C_FIELD(arg0, s32 *, 0x2C0)) {
    case 0:
        if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
            fn_80094348(param, 0x01201001);
        } else {
            if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
                value = (f32) M2C_FIELD(arg0, s32 *, 0x14);
            } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
                value = M2C_FIELD(arg0, f32 *, 0x14);
            } else {
                value = 0.0f;
            }
            arg = value;
            fn_800943B0(param, 0x01201001, (s32 *) &arg);
        }
        M2C_FIELD(arg0, s32 *, 0x2C0) += 1;
        break;
    case 1:
        if (!(M2C_FIELD(param, u32 *, 4) & 0x80000000)) {
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
            M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
            fn_8009AE54((s32) arg0 + 0x29C, &v);
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
        }
        break;
    }
}

void fn_80089D44(void *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_800943B0(s32, s32, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 arg;
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    s32 param;

    param = fn_80095D1C(0x120);
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    arg = value;
    fn_800943B0(param, 0x01201003, &arg);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_80089E10(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_80094348(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    s32 p;
    void *obj;
    s32 count;

    p = fn_80095D1C(0x120);
    switch (M2C_FIELD(arg0, s32 *, 0x2C0)) {
    case 0:
        fn_80094348(p, 0x01201004);
        M2C_FIELD(arg0, s32 *, 0x2C0)++;
        break;
    case 1:
        if (!(M2C_FIELD(p, u32 *, 4) & 0x80000000)) {
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
            M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
            fn_8009AE54((s32) arg0 + 0x29C, &v);
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
        }
        break;
    }
}

void fn_80089ED4(void *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_800943B0(s32, s32, s32 *);
    M2C_UNK fn_8009442C(s32, s32, s32 *, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    
    
    Variant v;
    f32 a, b, c;
    f32 tx, ty;
    void *obj;
    s32 count;
    s32 p;

    p = fn_80095D1C(0x120);
    if (M2C_FIELD(arg0, s32 *, 0x10) >= 2) {
        if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
            tx = (f32) M2C_FIELD(arg0, s32 *, 0x14);
        } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
            tx = M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            tx = 0.0f;
        }
        if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
            ty = (f32) M2C_FIELD(arg0, s32 *, 0x28);
        } else if (M2C_FIELD(arg0, s32 *, 0x38) == 1) {
            ty = M2C_FIELD(arg0, f32 *, 0x28);
        } else {
            ty = 0.0f;
        }
        b = ty;
        a = tx / 127.0f;
        fn_8009442C(p, 0x1201002, (s32 *) &a, (s32 *) &b);
    } else {
        if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
            tx = (f32) M2C_FIELD(arg0, s32 *, 0x14);
        } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
            tx = M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            tx = 0.0f;
        }
        c = tx / 127.0f;
        fn_800943B0(p, 0x1201002, (s32 *) &c);
    }
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8008A074(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    s32 fn_8008E300();
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    fn_80095D1C(0x120);
    v.value.i = fn_8008E300();
    v.obj = NULL;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8008A0FC(void *arg0) {
    M2C_UNK fn_800BDB64(s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;
    s32 value;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    fn_800BDB64(value);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8008A1B0(void *arg0) {
    M2C_UNK fn_800BDB70();
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    fn_800BDB70();
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8008A230(void *arg0) {
    s32 fn_80095D1C(s32);
    s32 fn_8007C038(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    v.value.i = fn_8007C038(fn_80095D1C(0x108), 1);
    v.obj = NULL;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8008A2BC(void *arg0) {
 s32 fn_80095D1C(s32);
 void *fn_8007F9D4(s32,s32);
 void *fn_8007FA0C(s32,void *,s32);
 M2C_UNK fn_8007C0D0(s32,s32,u32,s32);
 M2C_UNK fn_8009AE54(s32,Variant *);
 M2C_UNK fn_8037D0E8(void *,M2C_UNK);
 Variant v;
 s32 p,q,a,b,count,x,y,type;
 void *obj,*node;
 p=fn_80095D1C(0x108);
 q=fn_80095D1C(0x105);
 node=fn_8007F9D4(q,-1);
 if(M2C_FIELD(arg0,s32 *,0x10)<3) {
 obj=M2C_FIELD(arg0,void **,0x40);
 M2C_FIELD(arg0,s32 *,0x3C)=0;
 M2C_FIELD(arg0,s32 *,0x4C)=0;
 if(obj) {count=M2C_FIELD(obj,s32 *,8)-1;M2C_FIELD(obj,s32 *,8)=count;if(count==0) fn_8037D0E8(obj,0);}
 M2C_FIELD(arg0,void **,0x40)=NULL;
 }
 while(node) {
 type=M2C_FIELD(arg0,s32 *,56);
if(type==0) x=M2C_FIELD(arg0,s32 *,40); else if(type==1) x=(s32)M2C_FIELD(arg0,f32 *,40); else x=0;
 if(x!=-1) {if(type==0) y=M2C_FIELD(arg0,s32 *,40); else if(type==1) y=(s32)M2C_FIELD(arg0,f32 *,40); else y=0;if(M2C_FIELD(node,u32 *,0xA0)!=(u32)y) goto next;}
 {
if(M2C_FIELD(arg0,s32 *,36)==0) a=M2C_FIELD(arg0,s32 *,20); else if(M2C_FIELD(arg0,s32 *,36)==1) a=(s32)M2C_FIELD(arg0,f32 *,20); else a=0;
if(M2C_FIELD(arg0,s32 *,76)==0) b=M2C_FIELD(arg0,s32 *,60); else if(M2C_FIELD(arg0,s32 *,76)==1) b=(s32)M2C_FIELD(arg0,f32 *,60); else b=0;
 fn_8007C0D0(p,a,M2C_FIELD(node,u32 *,0xA0),b);
 }
next:
 node=fn_8007FA0C(q,node,-1);
 }
 v.obj=NULL;v.value.i=0;v.type=0;
 M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&v);
 if(&v.obj!=NULL) {obj=v.obj;if(obj) {count=M2C_FIELD(obj,s32 *,8)-1;M2C_FIELD(obj,s32 *,8)=count;if(count==0) fn_8037D0E8(obj,0);}}
}

void fn_8008A4C4(void *arg0) {
s32 fn_80095D1C(s32);
s32 fn_8007C1E0(s32,s32);
s32 fn_800B519C(s32,s32,s32);
s32 fn_800B5224(s32,s32);
void fn_800B4A54(s32,s32,s32,f32);
M2C_UNK fn_8000ED4C(void*,...);
M2C_UNK fn_8009AE54(s32,Variant*);
M2C_UNK fn_8037D0E8(void*,M2C_UNK);


Variant a,b;
s32 p,n,q,x,y,count;
f32 f;
void *obj;
p=fn_80095D1C(0x108);
if(M2C_FIELD(arg0,s32*,36)==0) x=M2C_FIELD(arg0,s32*,20);
else if(M2C_FIELD(arg0,s32*,36)==1) x=(s32)M2C_FIELD(arg0,f32*,20);
else x=0;
p=fn_8007C1E0(p,x);
if(p==0) {
fn_8000ED4C(((u8 *)"action:not found"));
a.obj=0;a.value.i=0;a.type=0;
M2C_FIELD(arg0,u16*,0x2bc)|=0x80;
fn_8009AE54((s32)arg0+0x29c,&a);
if(&a.obj!=NULL) {obj=a.obj;if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0) fn_8037D0E8(obj,0);}}
} else {
if(M2C_FIELD(arg0,s32*,56)==0) x=M2C_FIELD(arg0,s32*,40);
else if(M2C_FIELD(arg0,s32*,56)==1) x=(s32)M2C_FIELD(arg0,f32*,40);
else x=0;
if(M2C_FIELD(arg0,s32*,76)==0) y=M2C_FIELD(arg0,s32*,60);
else if(M2C_FIELD(arg0,s32*,76)==1) y=(s32)M2C_FIELD(arg0,f32*,60);
else y=0;
n=fn_800B519C(p,x,y);
q=fn_800B5224(p,n);
if(M2C_FIELD(arg0,s32*,0x60)==0) f=(f32)M2C_FIELD(arg0,s32*,0x50);
else if(M2C_FIELD(arg0,s32*,0x60)==1) f=M2C_FIELD(arg0,f32*,0x50);
else f=0.0f;
if(M2C_FIELD(arg0,s32*,116)==0) x=M2C_FIELD(arg0,s32*,100);
else if(M2C_FIELD(arg0,s32*,116)==1) x=(s32)M2C_FIELD(arg0,f32*,100);
else x=0;
fn_800B4A54(q,x,8,f);
b.obj=0;b.value.i=n;b.type=0;
M2C_FIELD(arg0,u16*,0x2bc)|=0x80;
fn_8009AE54((s32)arg0+0x29c,&b);
if(&b.obj!=NULL) {obj=b.obj;if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0) fn_8037D0E8(obj,0);}}
}
}

void fn_8008A704(void *arg0) {
s32 fn_80095D1C(s32);
s32 fn_8007C1E0(s32,s32);
s32 fn_800B5224(s32,s32);
M2C_UNK fn_8000ED4C(void *,...);
M2C_UNK fn_8009AE54(s32,Variant *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
void fn_800B4AC8(s32,f32,f32,f32,f32,f32);

Variant a,b,c;
s32 p,n;
f32 f1,f2,f3,f4,f5;
void *obj;
p=fn_80095D1C(0x108);
if(M2C_FIELD(arg0,s32 *,36)==0) n=M2C_FIELD(arg0,s32 *,20);
else if(M2C_FIELD(arg0,s32 *,36)==1) n=(s32)M2C_FIELD(arg0,f32 *,20);
else n=0;
p=fn_8007C1E0(p,n);
if(!p) {fn_8000ED4C(((u8 *)"action:not found"));
a.obj=NULL; a.value.i=0; a.type=0;
M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&a);
if(&a.obj!=NULL) { obj=a.obj; if(obj && --M2C_FIELD(obj,s32 *,8)==0) fn_8037D0E8(obj,0); }
return;}
if(M2C_FIELD(arg0,s32 *,56)==0) n=M2C_FIELD(arg0,s32 *,40);
else if(M2C_FIELD(arg0,s32 *,56)==1) n=(s32)M2C_FIELD(arg0,f32 *,40);
else n=0;
p=fn_800B5224(p,n);
if(!p) {fn_8000ED4C(((u8 *)"action:key not found"));
b.obj=NULL; b.value.i=0; b.type=0;
M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&b);
if(&b.obj!=NULL) { obj=b.obj; if(obj && --M2C_FIELD(obj,s32 *,8)==0) fn_8037D0E8(obj,0); }
return;}
if(M2C_FIELD(arg0,s32 *,76)==0) f1=(f32)M2C_FIELD(arg0,s32 *,60);
else if(M2C_FIELD(arg0,s32 *,76)==1) f1=M2C_FIELD(arg0,f32 *,60);
else f1=0.0f;
if(M2C_FIELD(arg0,s32 *,96)==0) f2=(f32)M2C_FIELD(arg0,s32 *,80);
else if(M2C_FIELD(arg0,s32 *,96)==1) f2=M2C_FIELD(arg0,f32 *,80);
else f2=0.0f;
if(M2C_FIELD(arg0,s32 *,116)==0) f3=(f32)M2C_FIELD(arg0,s32 *,100);
else if(M2C_FIELD(arg0,s32 *,116)==1) f3=M2C_FIELD(arg0,f32 *,100);
else f3=0.0f;
if(M2C_FIELD(arg0,s32 *,136)==0) f4=(f32)M2C_FIELD(arg0,s32 *,120);
else if(M2C_FIELD(arg0,s32 *,136)==1) f4=M2C_FIELD(arg0,f32 *,120);
else f4=0.0f;
if(M2C_FIELD(arg0,s32 *,156)==0) f5=(f32)M2C_FIELD(arg0,s32 *,140);
else if(M2C_FIELD(arg0,s32 *,156)==1) f5=M2C_FIELD(arg0,f32 *,140);
else f5=0.0f;
fn_800B4AC8(p,f1,f2,f3,f4,f5);
c.obj=NULL; c.value.i=0; c.type=0;
M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&c);
if(&c.obj!=NULL) { obj=c.obj; if(obj && --M2C_FIELD(obj,s32 *,8)==0) fn_8037D0E8(obj,0); }
}

void fn_8008AA14(void *arg0) {
s32 fn_80095D1C(s32);
s32 fn_8007C1E0(s32,s32);
void fn_800B5054(s32,s32,f32,f32,f32);
M2C_UNK fn_8000ED4C(void*,...);
M2C_UNK fn_8009AE54(s32,Variant*);
M2C_UNK fn_8037D0E8(void*,M2C_UNK);


Variant a,b;
s32 p,x,y,count;
f32 f;
void *obj;
p=fn_80095D1C(0x108);
if(M2C_FIELD(arg0,s32*,0x24)==0) x=M2C_FIELD(arg0,s32*,0x14);
else if(M2C_FIELD(arg0,s32*,0x24)==1) x=(s32)M2C_FIELD(arg0,f32*,0x14);
else x=0;
p=fn_8007C1E0(p,x);
if(p==0) {
fn_8000ED4C(((u8 *)"action:not found"));
a.obj=NULL; a.value.i=0; a.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&a);
if(&a.obj!=NULL) {
obj=a.obj;
if(obj!=NULL) {
count=M2C_FIELD(obj,s32*,8)-1;
M2C_FIELD(obj,s32*,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
} else {
if(M2C_FIELD(arg0,s32*,0x38)==0) f=(f32)M2C_FIELD(arg0,s32*,0x28);
else if(M2C_FIELD(arg0,s32*,0x38)==1) f=M2C_FIELD(arg0,f32*,0x28);
else f=0.0f;
if(M2C_FIELD(arg0,s32*,0x4C)==0) y=M2C_FIELD(arg0,s32*,0x3C);
else if(M2C_FIELD(arg0,s32*,0x4C)==1) y=(s32)M2C_FIELD(arg0,f32*,0x3C);
else y=0;
fn_800B5054(p,y,0.0f,f,1.0f);
b.obj=NULL; b.value.i=0; b.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&b);
if(&b.obj!=NULL) {
obj=b.obj;
if(obj!=NULL) {
count=M2C_FIELD(obj,s32*,8)-1;
M2C_FIELD(obj,s32*,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
}
}

void fn_8008ABC4(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    s32 fn_8007C718(s32, s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    s32 param;

    param = fn_80095D1C(0x108);
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    if (fn_8007C718(param, value, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x294), void **, 0x650), s32 *, 0x14)) != 0) {
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x294), void **, 0x650), s32 *, 0x1C) += 1;
    }
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8008ACA8(void *arg0) {
    s32 fn_80095D1C(s32);
    s32 fn_8007C7A4(s32,s32);
    M2C_UNK fn_8007C244(s32,s32);
    M2C_UNK fn_8009AE54(s32,Variant*);
    M2C_UNK fn_8037D0E8(void*,M2C_UNK);
    Variant v,v2;
    s32 manager,count,value;
    void *obj;
    manager=fn_80095D1C(0x108);
if(M2C_FIELD(arg0,s32*,0x24)==0) value=M2C_FIELD(arg0,s32*,0x14);
    else if(M2C_FIELD(arg0,s32*,0x24)==1) value=(s32)M2C_FIELD(arg0,f32*,0x14);
    else value=0;
    if(fn_8007C7A4(manager,value)!=0) {
if(M2C_FIELD(arg0,s32*,0x24)==0) value=M2C_FIELD(arg0,s32*,0x14);
    else if(M2C_FIELD(arg0,s32*,0x24)==1) value=(s32)M2C_FIELD(arg0,f32*,0x14);
    else value=0;
        fn_8007C244(manager,value);

        v.obj=NULL;
        v.value.i=0;
        v.type=0;
        M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
        fn_8009AE54((s32)arg0+0x29C,&v);
        if(&v.obj!=NULL) {
            obj=v.obj;
            if(obj!=NULL){
                count=M2C_FIELD(obj,s32*,8)-1;
                M2C_FIELD(obj,s32*,8)=count;
                if(count==0) fn_8037D0E8(obj,0);
            }
        }
    } else if(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x294),void**,0x650),s32*,0x1C)<=0) {
if(M2C_FIELD(arg0,s32*,0x24)==0) value=M2C_FIELD(arg0,s32*,0x14);
    else if(M2C_FIELD(arg0,s32*,0x24)==1) value=(s32)M2C_FIELD(arg0,f32*,0x14);
    else value=0;
        fn_8007C244(manager,value);

        v2.obj=NULL;
        v2.value.i=0;
        v2.type=0;
        M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
        fn_8009AE54((s32)arg0+0x29C,&v2);
        if(&v2.obj!=NULL) {
            obj=v2.obj;
            if(obj!=NULL){
                count=M2C_FIELD(obj,s32*,8)-1;
                M2C_FIELD(obj,s32*,8)=count;
                if(count==0) fn_8037D0E8(obj,0);
            }
        }
    }
}

void fn_8008AE60(void *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_800748D8(s32, f32);
    M2C_UNK fn_8007490C(s32, f32, f32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    
    Variant v;
    s32 p;
    f32 a, b, c;
    void *obj;
    s32 count;
    p = fn_80095D1C(0x118);
    if (M2C_FIELD(arg0,s32 *,0x38) == 0) b = (f32)M2C_FIELD(arg0,s32 *,0x28);
    else if (M2C_FIELD(arg0,s32 *,0x38) == 1) b = M2C_FIELD(arg0,f32 *,0x28);
    else b = 0.0f;
    if (b <= 0.0f) {
        if (M2C_FIELD(arg0,s32 *,0x24) == 0) a = (f32)M2C_FIELD(arg0,s32 *,0x14);
        else if (M2C_FIELD(arg0,s32 *,0x24) == 1) a = M2C_FIELD(arg0,f32 *,0x14);
        else a = 0.0f;
        fn_800748D8(p, a);
    } else {
        if (M2C_FIELD(arg0,s32 *,0x24) == 0) a = (f32)M2C_FIELD(arg0,s32 *,0x14);
        else if (M2C_FIELD(arg0,s32 *,0x24) == 1) a = M2C_FIELD(arg0,f32 *,0x14);
        else a = 0.0f;
        if (M2C_FIELD(arg0,s32 *,0x38) == 0) c = (f32)M2C_FIELD(arg0,s32 *,0x28);
        else if (M2C_FIELD(arg0,s32 *,0x38) == 1) c = M2C_FIELD(arg0,f32 *,0x28);
        else c = 0.0f;
        fn_8007490C(p, a, c);
    }
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
    fn_8009AE54((s32)arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj,s32 *,8) - 1;
            M2C_FIELD(obj,s32 *,8) = count;
            if (count == 0) fn_8037D0E8(obj,0);
        }
    }
}

void fn_8008AFE8(void *arg0) {
    s32 fn_80095D1C(s32);
    void fn_80078C18(s32, f32, f32);
    M2C_UNK fn_8009AE54(s32,Variant *);
    M2C_UNK fn_8037D0E8(void *,M2C_UNK);
    
    Variant v;
    s32 p;
    f32 x, y;
    void *obj;
    s32 count;
    p = fn_80095D1C(0x11D);
    if (M2C_FIELD(arg0,s32 *,0x24) == 0) x = (f32)M2C_FIELD(arg0,s32 *,0x14);
    else if (M2C_FIELD(arg0,s32 *,0x24) == 1) x = M2C_FIELD(arg0,f32 *,0x14);
    else x = 0.0f;
    if (M2C_FIELD(arg0,s32 *,0x38) == 0) y = (f32)M2C_FIELD(arg0,s32 *,0x28);
    else if (M2C_FIELD(arg0,s32 *,0x38) == 1) y = M2C_FIELD(arg0,f32 *,0x28);
    else y = 0.0f;
    fn_80078C18(p,x,y);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
    fn_8009AE54((s32)arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj,s32 *,8) - 1;
            M2C_FIELD(obj,s32 *,8) = count;
            if (count == 0) fn_8037D0E8(obj,0);
        }
    }
}

void fn_8008B0F8(void *arg0) {
    s32 fn_80095D1C(s32);
    void fn_80081D10(s32, f32, f32);
    M2C_UNK fn_8009AE54(s32,Variant *);
    M2C_UNK fn_8037D0E8(void *,M2C_UNK);
    
    Variant v;
    s32 p;
    f32 x, y;
    void *obj;
    s32 count;
    p = fn_80095D1C(0x124);
    if (M2C_FIELD(arg0,s32 *,0x10) < 2) {
        obj = M2C_FIELD(arg0,void **,0x2C);
        M2C_FIELD(arg0,s32 *,0x28) = 0;
        M2C_FIELD(arg0,s32 *,0x38) = 0;
        if (obj != NULL) {
            count = M2C_FIELD(obj,s32 *,8) - 1;
            M2C_FIELD(obj,s32 *,8) = count;
            if (count == 0) fn_8037D0E8(obj,0);
        }
        M2C_FIELD(arg0,void **,0x2C) = NULL;
    }
    if (M2C_FIELD(arg0,s32 *,0x24) == 0) x = (f32)M2C_FIELD(arg0,s32 *,0x14);
    else if (M2C_FIELD(arg0,s32 *,0x24) == 1) x = M2C_FIELD(arg0,f32 *,0x14);
    else x = 0.0f;
    if (M2C_FIELD(arg0,s32 *,0x38) == 0) y = (f32)M2C_FIELD(arg0,s32 *,0x28);
    else if (M2C_FIELD(arg0,s32 *,0x38) == 1) y = M2C_FIELD(arg0,f32 *,0x28);
    else y = 0.0f;
    fn_80081D10(p,x,y);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
    fn_8009AE54((s32)arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj,s32 *,8) - 1;
            M2C_FIELD(obj,s32 *,8) = count;
            if (count == 0) fn_8037D0E8(obj,0);
        }
    }
}

void fn_8008B25C(void *arg0) {
s32 fn_80095D1C(s32);
s32 fn_80080EFC(s32,s32,f32,f32,f32,f32,f32);
s32 fn_80080FB0(s32,s32);
M2C_UNK fn_8009AE54(s32,Variant *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
Variant v,v2;
s32 h,n,wait;
f32 a,b,c,d,e;
void *obj;
s32 count;
h=fn_80095D1C(0x11E);
switch(M2C_FIELD(arg0,s32 *,0x2C0)){
case 0:
n=VariantInt((Variant*)((u8*)arg0+0x14));
if(M2C_FIELD(arg0,s32 *,56)==0) a=(f32)M2C_FIELD(arg0,s32 *,40);
else if(M2C_FIELD(arg0,s32 *,56)==1) a=M2C_FIELD(arg0,f32 *,40);
else a=0.0f;
if(M2C_FIELD(arg0,s32 *,76)==0) b=(f32)M2C_FIELD(arg0,s32 *,60);
else if(M2C_FIELD(arg0,s32 *,76)==1) b=M2C_FIELD(arg0,f32 *,60);
else b=0.0f;
if(M2C_FIELD(arg0,s32 *,96)==0) c=(f32)M2C_FIELD(arg0,s32 *,80);
else if(M2C_FIELD(arg0,s32 *,96)==1) c=M2C_FIELD(arg0,f32 *,80);
else c=0.0f;
if(M2C_FIELD(arg0,s32 *,116)==0) d=(f32)M2C_FIELD(arg0,s32 *,100);
else if(M2C_FIELD(arg0,s32 *,116)==1) d=M2C_FIELD(arg0,f32 *,100);
else d=0.0f;
if(M2C_FIELD(arg0,s32 *,136)==0) e=(f32)M2C_FIELD(arg0,s32 *,120);
else if(M2C_FIELD(arg0,s32 *,136)==1) e=M2C_FIELD(arg0,f32 *,120);
else e=0.0f;
M2C_FIELD(arg0,s32 *,0x2CC)=fn_80080EFC(h,n,a,b,c,d,e);
if(M2C_FIELD(arg0,s32 *,0x10)>=7) {
wait=VariantInt((Variant*)((u8*)arg0+0x8C));
if(wait) goto advance;
}
v.obj=NULL; v.value.i=0; v.type=0;
M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) { obj=v.obj; if(obj) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
break;
advance:
M2C_FIELD(arg0,s32 *,0x2C0)++;
break;
case 1:
if(fn_80080FB0(h,M2C_FIELD(arg0,s32 *,0x2CC))==0) { v2.obj=NULL; v2.value.i=0; v2.type=0;
M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v2);
if(&v2.obj!=NULL) { obj=v2.obj; if(obj) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } }
break;
}
}

void fn_8008B52C(void *arg0) {
s32 fn_80095D1C(s32);
s32 fn_8007F764(s32,s32,s32,s32);
void *fn_8007F8AC(s32,s32);
M2C_UNK fn_800944BC(s32,s32,f32*,s32*,s32*);
M2C_UNK fn_80094348(s32,s32);
void fn_8007A490(void*);
void fn_8007A4F0(void*);
M2C_UNK fn_8000ED4C(void*,...);
void fn_800A6B68(Variant*,s32,s32);
void fn_800947C8(s32,s32,s32*,s32*,f32*,f32*,f32*,f32*,f32*,f32*);
M2C_UNK fn_8009AE54(s32,Variant*);
M2C_UNK fn_8037D0E8(void*,M2C_UNK);

extern const f32 lbl_803B8618[][2];
Variant error,x,y,z,result;
s32 c,b,a;
s32 id,zero;
f32 px,py,pz,tx,ty,tz;
f32 f,f31,f30,f29;
s32 p,count,v,t0,t1,u0,u1,u2;
void *node,*obj;
void *entry;
s32 action;
s32 sign;
p=fn_80095D1C(0x105);
switch(M2C_FIELD(arg0,s32*,0x2C0)){
case 0:
if(M2C_FIELD(arg0,s32*,0x24)==0)t0=M2C_FIELD(arg0,s32*,0x14);else if(M2C_FIELD(arg0,s32*,0x24)==1)t0=(s32)M2C_FIELD(arg0,f32*,0x14);else t0=0;
if(M2C_FIELD(arg0,s32*,0x38)==0)t1=M2C_FIELD(arg0,s32*,0x28);else if(M2C_FIELD(arg0,s32*,0x38)==1)t1=(s32)M2C_FIELD(arg0,f32*,0x28);else t1=0;
v=fn_8007F764(p,t0,t1,1);
M2C_FIELD(arg0,s32*,0x2CC)=v;
node=fn_8007F8AC(p,v);
u0=VariantInt((Variant*)((u8*)arg0+0x14));
u1=VariantInt((Variant*)((u8*)arg0+0x3C));
u2=VariantInt((Variant*)((u8*)arg0+0x50));
a=u2;b=u1;c=u0;
fn_800944BC((s32)node,0x01061002,(f32*)&c,&b,&a);
fn_80094348((s32)node,0x01061000);
if(M2C_FIELD(arg0,s32*,0x74)==0)v=M2C_FIELD(arg0,s32*,0x64);else if(M2C_FIELD(arg0,s32*,0x74)==1)v=(s32)M2C_FIELD(arg0,f32*,0x64);else v=0;
if(v) fn_8007A490(node); else fn_8007A4F0(node);
M2C_FIELD(arg0,s32*,0x2C0)++;
case 1:
node=fn_8007F8AC(p,M2C_FIELD(arg0,s32*,0x2CC));
if(!node){
fn_8000ED4C("SlideNcShow::Fail Create Plane");
error.obj=NULL;error.value.i=0;error.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&error);
if(&error.obj!=NULL){obj=error.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}
}else if(M2C_FIELD(node,u32*,4)&0x8000){
entry=M2C_FIELD(node,void**,0xC0);
action=fn_80095D1C(0x119);
fn_800A6B68(&x,2,0x18);
if(x.type==0)f=(f32)x.value.i;else if(x.type==1)f=x.value.f;else f=0.0f;
if(M2C_FIELD(arg0,s32*,0x9C)==0)v=M2C_FIELD(arg0,s32*,0x8C);else if(M2C_FIELD(arg0,s32*,0x9C)==1)v=(s32)M2C_FIELD(arg0,f32*,0x8C);else v=0;
f31=f*lbl_803B8618[v][0];
if(&x.obj!=NULL){obj=x.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}
fn_800A6B68(&y,2,0x18);
if(y.type==0)f=(f32)y.value.i;else if(y.type==1)f=y.value.f;else f=0.0f;
if(M2C_FIELD(arg0,s32*,0x9C)==0)v=M2C_FIELD(arg0,s32*,0x8C);else if(M2C_FIELD(arg0,s32*,0x9C)==1)v=(s32)M2C_FIELD(arg0,f32*,0x8C);else v=0;
f30=f*lbl_803B8618[v][1];
if(&y.obj!=NULL){obj=y.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}
sign=0;
if(VariantInt((Variant*)((u8*)arg0+0x78))<0){
sign=1;
v=VariantInt((Variant*)((u8*)arg0+0x78));
M2C_FIELD(arg0,s32*,0x78)=-v;
M2C_FIELD(arg0,s32*,0x88)=0;
obj=M2C_FIELD(arg0,void**,0x7C);
if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}
M2C_FIELD(arg0,void**,0x7C)=NULL;
}
if(M2C_FIELD(arg0,s32*,0x88)==0)v=M2C_FIELD(arg0,s32*,0x78);else if(M2C_FIELD(arg0,s32*,0x88)==1)v=(s32)M2C_FIELD(arg0,f32*,0x78);else v=0;
fn_800A6B68(&z,2,v+0x14);
if(z.type==0)f29=(f32)z.value.i;else if(z.type==1)f29=z.value.f;else f29=0.0f;
if(&z.obj!=NULL){obj=z.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}
if(sign) f29=-f29;
tz=M2C_FIELD(entry,f32*,0xBC);
ty=M2C_FIELD(entry,f32*,0xA0);
tx=f29;
pz=M2C_FIELD(entry,f32*,0xBC);
py=M2C_FIELD(entry,f32*,0xA0)-f30;
px=f29-f31;
zero=1;
id=M2C_FIELD(arg0,s32*,0x2CC);
fn_800947C8(action,0x01191000,&id,&zero,&px,&py,&pz,&tx,&ty,&tz);
result.value.i=M2C_FIELD(arg0,s32*,0x2CC);result.obj=NULL;result.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&result);
if(&result.obj!=NULL){obj=result.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}
}
break;
}
}

void fn_8008BBE0(void *arg0) {
s32 fn_80095D1C(s32);void *fn_8007F9D4(s32,s32);void *fn_8007FA0C(s32,void*,s32);
M2C_UNK fn_8009AE54(s32,Variant*);M2C_UNK fn_8037D0E8(void*,M2C_UNK);
void fn_800A6B68(Variant*,s32,s32);M2C_UNK fn_8000ED4C(void*,...);
void fn_800947C8(s32,s32,s32*,s32*,f32*,f32*,f32*,f32*,f32*,f32*);
extern const f32 lbl_803B8618[][2];
Variant error,x,y,result;
s32 id,zero; f32 px,py,pz,tx,ty,tz;
f32 dx,dy,f;
void *a,*b,*node; s32 action; s32 manager,count; s32 v;void *obj;
manager=fn_80095D1C(0x105);
node=fn_8007F9D4(manager,-1);
while(node) {
if(M2C_FIELD(arg0,s32*,0x24)==0)v=M2C_FIELD(arg0,s32*,0x14);else if(M2C_FIELD(arg0,s32*,0x24)==1)v=(s32)M2C_FIELD(arg0,f32*,0x14);else v=0;
if(M2C_FIELD(node,s32*,0x94)==v && M2C_FIELD(node,u32*,0x9c)==1 && !(M2C_FIELD(node,u32*,4)&0x40))break;
node=fn_8007FA0C(manager,node,-1);
}
if(!node) {
if(M2C_FIELD(arg0,s32*,0x24)==0)v=M2C_FIELD(arg0,s32*,0x14);else if(M2C_FIELD(arg0,s32*,0x24)==1)v=(s32)M2C_FIELD(arg0,f32*,0x14);else v=0;
fn_8000ED4C("Plane not found : ncId=%d",v);
error.obj=NULL;error.value.i=-1;error.type=0;
M2C_FIELD(arg0,u16*,0x2bc)|=0x80;fn_8009AE54((s32)arg0+0x29c,&error);
if(&error.obj!=NULL) {obj=error.obj;if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}
} else {
a=M2C_FIELD(node,void**,0xb8);b=M2C_FIELD(node,void**,0xc0);
action=fn_80095D1C(0x119);
fn_800A6B68(&x,2,0x18);
if(x.type==0)f=(f32)x.value.i;else if(x.type==1)f=x.value.f;else f=0.0f;
if(M2C_FIELD(arg0,s32*,0x38)==0)v=M2C_FIELD(arg0,s32*,0x28);else if(M2C_FIELD(arg0,s32*,0x38)==1)v=(s32)M2C_FIELD(arg0,f32*,0x28);else v=0;
dx=f*lbl_803B8618[v][0];
if(&x.obj!=NULL) {obj=x.obj;if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}
fn_800A6B68(&y,2,0x18);
if(y.type==0)f=(f32)y.value.i;else if(y.type==1)f=y.value.f;else f=0.0f;
if(M2C_FIELD(arg0,s32*,0x38)==0)v=M2C_FIELD(arg0,s32*,0x28);else if(M2C_FIELD(arg0,s32*,0x38)==1)v=(s32)M2C_FIELD(arg0,f32*,0x28);else v=0;
dy=f*lbl_803B8618[v][1];
if(&y.obj!=NULL) {obj=y.obj;if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}
tz=M2C_FIELD(b,f32*,0xbc);ty=dy+M2C_FIELD(b,f32*,0xa0);tx=dx+M2C_FIELD(a,f32*,0x9c);
pz=M2C_FIELD(b,f32*,0xbc);py=M2C_FIELD(b,f32*,0xa0);px=M2C_FIELD(a,f32*,0x9c);
zero=0;id=M2C_FIELD(node,s32*,0xa0);
fn_800947C8(action,0x1191000,&id,&zero,&px,&py,&pz,&tx,&ty,&tz);
result.value.i=M2C_FIELD(node,s32*,0xa0);result.obj=NULL;result.type=0;
M2C_FIELD(arg0,u16*,0x2bc)|=0x80;fn_8009AE54((s32)arg0+0x29c,&result);
if(&result.obj!=NULL) {obj=result.obj;if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}
}
}

void fn_8008BFE4(void *arg0){
s32 fn_80095D1C(s32);void *fn_8007F9D4(s32,s32);void *fn_8007FA0C(s32,void*,s32);
s32 fn_8007F764(s32,s32,s32,s32);void *fn_8007F8AC(s32,s32);
M2C_UNK fn_800944BC(s32,s32,f32*,s32*,s32*);M2C_UNK fn_80094348(s32,s32);
void fn_8007A490(void*);void fn_8007A4F0(void*);M2C_UNK fn_8000ED4C(void*,...);
void fn_800A6B68(Variant*,s32,s32);void fn_800947C8(s32,s32,s32*,s32*,f32*,f32*,f32*,f32*,f32*,f32*);
M2C_UNK fn_8009AE54(s32,Variant*);M2C_UNK fn_8037D0E8(void*,M2C_UNK);

Variant error,error2,error3,value,result;
s32 c,b,a;
s32 id,zero;f32 px,py,pz,tx,ty,tz;
s32 id2,one;f32 px2,py2,pz2,tx2,ty2,tz2;
f32 speed;
void *original,*created,*base,*newNode,*from,*to; s32 manager,action;s32 sign,count,v,t0,t1,u0,u1,u2;void *node,*obj;u8 *strings=((u8 *)"Blend Mode %d Invalid");
manager=fn_80095D1C(0x105);action=fn_80095D1C(0x119);
switch(M2C_FIELD(arg0,s32*,0x2C0)){
case 0:
node=fn_8007F9D4(manager,-1);
while(node){
if(M2C_FIELD(arg0,s32*,36)==0)v=M2C_FIELD(arg0,s32*,0x14);else if(M2C_FIELD(arg0,s32*,36)==1)v=(s32)M2C_FIELD(arg0,f32*,0x14);else v=0;
if(M2C_FIELD(node,s32*,0x94)==v&&M2C_FIELD(node,u32*,0x9C)==1&&!(M2C_FIELD(node,u32*,4)&0x40))break;
node=fn_8007FA0C(manager,node,-1);
}
if(!node){if(M2C_FIELD(arg0,s32*,36)==0)v=M2C_FIELD(arg0,s32*,0x14);else if(M2C_FIELD(arg0,s32*,36)==1)v=(s32)M2C_FIELD(arg0,f32*,0x14);else v=0;fn_8000ED4C(strings+0x104,v);error.obj=NULL;error.value.i=-1;error.type=0;M2C_FIELD(arg0,u16*,0x2BC)|=0x80;fn_8009AE54((s32)arg0+0x29C,&error);if(&error.obj!=NULL){obj=error.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}break;}
M2C_FIELD(arg0,s32*,0x2CC)=M2C_FIELD(node,s32*,0xA0);
if(M2C_FIELD(arg0,s32*,36)==0)t0=M2C_FIELD(arg0,s32*,0x14);else if(M2C_FIELD(arg0,s32*,36)==1)t0=(s32)M2C_FIELD(arg0,f32*,0x14);else t0=0;if(M2C_FIELD(arg0,s32*,56)==0)t1=M2C_FIELD(arg0,s32*,0x28);else if(M2C_FIELD(arg0,s32*,56)==1)t1=(s32)M2C_FIELD(arg0,f32*,0x28);else t1=0;
v=fn_8007F764(manager,t0,t1,1);M2C_FIELD(arg0,s32*,0x2D0)=v;
newNode=fn_8007F8AC(manager,v);
u0=VariantInt((Variant*)((u8*)arg0+20));u1=VariantInt((Variant*)((u8*)arg0+60));u2=VariantInt((Variant*)((u8*)arg0+80));
a=u2;b=u1;c=u0;fn_800944BC((s32)newNode,0x1061002,(f32*)&c,&b,&a);fn_80094348((s32)newNode,0x1061000);
if(M2C_FIELD(arg0,s32*,116)==0)v=M2C_FIELD(arg0,s32*,0x64);else if(M2C_FIELD(arg0,s32*,116)==1)v=(s32)M2C_FIELD(arg0,f32*,0x64);else v=0;if(v)fn_8007A490(newNode);else fn_8007A4F0(newNode);
M2C_FIELD(arg0,s32*,0x2C0)++;
case 1:
created=fn_8007F8AC(manager,M2C_FIELD(arg0,s32*,0x2D0));
if(!created){fn_8000ED4C(strings+0x120);error2.obj=NULL;error2.value.i=0;error2.type=0;M2C_FIELD(arg0,u16*,0x2BC)|=0x80;fn_8009AE54((s32)arg0+0x29C,&error2);if(&error2.obj!=NULL){obj=error2.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}break;}
if(!(M2C_FIELD(created,u32*,4)&0x8000))break;
original=fn_8007F8AC(manager,M2C_FIELD(arg0,s32*,0x2CC));
if(!original){fn_8000ED4C(strings+0x144);error3.obj=NULL;error3.value.i=0;error3.type=0;M2C_FIELD(arg0,u16*,0x2BC)|=0x80;fn_8009AE54((s32)arg0+0x29C,&error3);if(&error3.obj!=NULL){obj=error3.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}break;}
sign=0;base=M2C_FIELD(original,void**,0xB8);from=M2C_FIELD(original,void**,0xC0);to=M2C_FIELD(created,void**,0xC0);
v=VariantInt((Variant*)((u8*)arg0+0x78));if(v<0){
sign=1;v=VariantInt((Variant*)((u8*)arg0+0x78));M2C_FIELD(arg0,s32*,0x78)=-v;M2C_FIELD(arg0,s32*,0x88)=0;
obj=M2C_FIELD(arg0,void**,0x7C);if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}M2C_FIELD(arg0,void**,0x7C)=NULL;
}
if(M2C_FIELD(arg0,s32*,136)==0)v=M2C_FIELD(arg0,s32*,0x78);else if(M2C_FIELD(arg0,s32*,136)==1)v=(s32)M2C_FIELD(arg0,f32*,0x78);else v=0;fn_800A6B68(&value,2,v+20);
if(value.type==0)speed=(f32)value.value.i;else if(value.type==1)speed=value.value.f;else speed=0.0f;
if(&value.obj!=NULL){obj=value.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}
if(sign)speed=-speed;
tz=M2C_FIELD(to,f32*,0xBC);ty=M2C_FIELD(to,f32*,0xA0);tx=speed;
pz=M2C_FIELD(from,f32*,0xBC);py=M2C_FIELD(from,f32*,0xA0);px=M2C_FIELD(base,f32*,0x9C);
zero=0;id=M2C_FIELD(original,s32*,0xA0);
fn_800947C8(action,0x1191000,&id,&zero,&px,&py,&pz,&tx,&ty,&tz);
tz2=M2C_FIELD(to,f32*,0xBC);ty2=M2C_FIELD(to,f32*,0xA0);tx2=speed;
pz2=M2C_FIELD(from,f32*,0xBC);py2=M2C_FIELD(from,f32*,0xA0);px2=M2C_FIELD(base,f32*,0x9C);
one=1;id2=M2C_FIELD(created,s32*,0xA0);
fn_800947C8(action,0x1191000,&id2,&one,&px2,&py2,&pz2,&tx2,&ty2,&tz2);
result.obj=NULL;result.value.i=0;result.type=0;M2C_FIELD(arg0,u16*,0x2BC)|=0x80;fn_8009AE54((s32)arg0+0x29C,&result);if(&result.obj!=NULL){obj=result.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}
break;
}
}

void fn_8008C6F4(void *arg0) {
s32 fn_80095D1C(s32);
M2C_UNK fn_800943B0(s32,s32,s32 *);
M2C_UNK fn_8009442C(s32,s32,s32 *,s32 *);
M2C_UNK fn_8009AE54(s32, Variant *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void fn_800A6B68(Variant *, s32, s32);

Variant r;
Variant v;
s32 arg;
f32 value;
s32 idx;
f32 x;
void *obj;
s32 count;
s32 p;
s32 q;
void *t;
p=fn_80095D1C(0x105);
q=fn_80095D1C(0x119);
switch(M2C_FIELD(arg0,s32*,0x2C0)) {
case 0: arg=-1; fn_800943B0(p,0x01051004,&arg); M2C_FIELD(arg0,s32*,0x2C0)++;
case 1: if(M2C_FIELD(p,u32*,4)&0x80000000) break;
t=M2C_FIELD(M2C_FIELD(arg0,void**,0x294),void**,0x650);
if(M2C_FIELD(t,s32*,0x1C)>0) break;
M2C_FIELD(t,s32*,0x1C)++;
fn_800A6B68(&r,2,0x19);
if(r.type==0) x=(f32)r.value.i;
else if(r.type==1) x=r.value.f;
else x=0.0f;
idx=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x294),void**,0x650),s32*,0x14);
value=x;
fn_8009442C(q,0x01191001,(s32*)&value,&idx);
if(&r.obj!=NULL) {
obj=r.obj;
if(obj!=NULL) {
count=M2C_FIELD(obj,s32*,8)-1;
M2C_FIELD(obj,s32*,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
v.obj=NULL; v.value.i=0; v.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {
obj=v.obj;
if(obj!=NULL) {
count=M2C_FIELD(obj,s32*,8)-1;
M2C_FIELD(obj,s32*,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
break;
}
}

void *fn_8008C8AC(void) {
    

    return ((u8 *)lbl_803E9948);
}

void *fn_8008C8B8(void) {
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    void *fn_8000D760(s32);
    extern M2C_UNK fn_800735AC[];
    extern M2C_UNK fn_80007508[];
    extern M2C_UNK lbl_803EB318[7];
    
    void *temp_r3;

    temp_r3 = fn_8000D760(0x2D8);
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, void **, 0) = lbl_803EB318;
        fn_80215630((char *) temp_r3 + 0x14, fn_800735AC, fn_80007508, 0x14, 0x20);
        M2C_FIELD(temp_r3, s32 *, 0x2A0) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x29C) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x2AC) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x2B0) = 0;
        M2C_FIELD(temp_r3, void **, 0) = ((u8 *)lbl_803E9F7C);
    }
    return temp_r3;
}

void *fn_8008C940(Obj *arg0, s32 arg1) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void fn_8000D810();
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    M2C_UNK fn_80007508();
    void *obj;
    s32 count;
    void **temp;

    if (arg0 != NULL) {
        if (&arg0->unk2B0) {
            obj = arg0->unk2B0;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        temp = (void **) ((char *) arg0 + 0x29C);
        if (temp && temp + 1) {
            obj = temp[1];
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        fn_80215728((char *) arg0 + 0x14, (void *) fn_80007508, 0x14, 0x20);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8008CA08(void) {

}

void fn_8008CA0C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
}

void *fn_8008CA18(Obj *arg0, s32 arg1) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void fn_8000D810();
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    M2C_UNK fn_80007508();
    void *obj;
    s32 count;
    void **temp;

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (&arg0->unk2B0) {
                obj = arg0->unk2B0;
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
            temp = (void **) ((char *) arg0 + 0x29C);
            if (temp && temp + 1) {
                obj = temp[1];
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
            fn_80215728((char *) arg0 + 0x14, (void *) fn_80007508, 0x14, 0x20);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void *fn_8008CAE4(void *arg0, s32 arg1) {
    void fn_8000D810();

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810();
    }
    return arg0;
}

/* strings of functions the linker dead-stripped; they keep the file's .data as in the ROM */
void poolfill_800850CC_1(void) {
    M2C_UNK fn_8000ED4C(void *, ...);
    fn_8000ED4C("SlideNcScroll::Fail Create Plane");
    fn_8000ED4C("SlideNcScroll::Fail Search Plane");
}

/* ---- the file's static initialiser (was auto/text_8008CB24.c) ---- */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
char lbl_803E96D8[] = "PlaneCreate";
char lbl_803E96E4[] = "PlaneLoad";
char lbl_803E96F0[] = "PlaneSearch";
char lbl_803E96FC[] = "PlaneCue";
char lbl_803E9708[] = "FaceChange";
char lbl_803E9714[] = "FaceRequest";
char lbl_803E9720[] = "AlphaFade";
char lbl_803E972C[] = "LoadLipsync";
char lbl_803E9738[] = "BgmVolume";
char lbl_803E9744[] = "VibrateOff";
char lbl_803E9750[] = "SetPlanePosition";
char lbl_803E9764[] = "SetPlaneCenter";
char lbl_803E9774[] = "SetPlaneScale";
char lbl_803E9784[] = "SetPlaneRotation";
char lbl_803E9798[] = "SetPlaneColor";
char lbl_803E97A8[] = "SetPlaneBlend";
char lbl_803E97B8[] = "SetPlanePriority";
char lbl_803E97D0[] = "SetPlanePalette";
char lbl_803E97E0[] = "SetPlaneSmall";
char lbl_803E97F0[] = "GetPlaneParam";
char lbl_803E9800[] = "EffectPut";
char lbl_803E980C[] = "EffectErase";
char lbl_803E9818[] = "EffectPrepare";
char lbl_803E9828[] = "EffectRelease";
char lbl_803E9838[] = "EffectMomListId";
char lbl_803E9848[] = "EffectStartBranch";
char lbl_803E985C[] = "PackEffectPut";
char lbl_803E9870[] = "PackEffectErase";
char lbl_803E9880[] = "PackEffectMomListId";
char lbl_803E9894[] = "PackEffectStartBranch";
char lbl_803E98AC[] = "ActionInit";
char lbl_803E98B8[] = "ActionAddPlane";
char lbl_803E98C8[] = "ActionCreate";
char lbl_803E98D8[] = "ActionSetKey";
char lbl_803E98E8[] = "ActionBegin";
char lbl_803E98F4[] = "ActionWait";
char lbl_803E9900[] = "ActionKill";
char lbl_803E990C[] = "SlideNcErase";
char lbl_803E991C[] = "SlideNcShow";
char lbl_803E9928[] = "SlideNcScroll";
char lbl_803E9938[] = "SlideNcExec";
void *lbl_803E9948[0x188] = { (void *)0x10001000, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E96D8, (void *)0x00000000, (void *)0x10011000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E96E4, (void *)0x00000000, (void *)0x10021800, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E96F0, (void *)0x00000000, (void *)0x10031000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E96FC, (void *)0x00000000, (void *)0x10041800, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9708, (void *)0x00000000, (void *)0x10051800, (void *)0x00000005, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9714, (void *)0x00000000, (void *)0x10101800, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9720, (void *)0x00000000, (void *)0x10110000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F2B8, (void *)0x00000000, (void *)0x10120800, (void *)0x00000008, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F2C0, (void *)0x00000000, (void *)0x10200000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F2C8, (void *)0x00000000, (void *)0x10210000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E972C, (void *)0x00000000, (void *)0x10220000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F2D0, (void *)0x00000000, (void *)0x10300000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F2D8, (void *)0x00000000, (void *)0x10310800, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F2DC, (void *)0x00000000, (void *)0x10320000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F2E8, (void *)0x00000000, (void *)0x10330000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F2F0, (void *)0x00000000, (void *)0x10340800, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9738, (void *)0x00000000, (void *)0x10350000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F2F8, (void *)0x00000000, (void *)0x10400000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F300, (void *)0x00000000, (void *)0x10410000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9744, (void *)0x00000000, (void *)0x10801800, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9750, (void *)0x00000000, (void *)0x10811800, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9764, (void *)0x00000000, (void *)0x10821800, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9774, (void *)0x00000000, (void *)0x10831800, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9784, (void *)0x00000000, (void *)0x10841800, (void *)0x00000007, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9798, (void *)0x00000000, (void *)0x10851000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E97A8, (void *)0x00000000, (void *)0x10861800, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E97B8, (void *)0x00000000, (void *)0x10871800, (void *)0x00000008, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E97D0, (void *)0x00000000, (void *)0x10881000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E97E0, (void *)0x00000000, (void *)0x10890000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E97F0, (void *)0x00000000, (void *)0x10C01800, (void *)0x00000005, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9800, (void *)0x00000000, (void *)0x10C10000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E980C, (void *)0x00000000, (void *)0x10C21000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9818, (void *)0x00000000, (void *)0x10C30000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9828, (void *)0x00000000, (void *)0x10C40000, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9838, (void *)0x00000000, (void *)0x10C50000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9848, (void *)0x00000000, (void *)0x10E00000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E985C, (void *)0x00000000, (void *)0x10E10000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9870, (void *)0x00000000, (void *)0x10E20000, (void *)0x00000005, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9880, (void *)0x00000000, (void *)0x10E30000, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9894, (void *)0x00000000, (void *)0x11001000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E98AC, (void *)0x00000000, (void *)0x11011800, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E98B8, (void *)0x00000000, (void *)0x11021000, (void *)0x00000005, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E98C8, (void *)0x00000000, (void *)0x11031000, (void *)0x00000007, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E98D8, (void *)0x00000000, (void *)0x11040000, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E98E8, (void *)0x00000000, (void *)0x11050000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E98F4, (void *)0x00000000, (void *)0x11061000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9900, (void *)0x00000000, (void *)0x11800800, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F308, (void *)0x00000000, (void *)0x11810000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F310, (void *)0x00000000, (void *)0x11820800, (void *)0x00000007, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F318, (void *)0x00000000, (void *)0x11830800, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F320, (void *)0x00000000, (void *)0x12001000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E990C, (void *)0x00000000, (void *)0x12011000, (void *)0x00000007, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E991C, (void *)0x00000000, (void *)0x12021000, (void *)0x00000006, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9928, (void *)0x00000000, (void *)0x12031000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9938, (void *)0x00000000, (void *)0x7FFF0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *lbl_803E9F68[0x5] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8008CAE4, (void *)fn_8008C8AC, (void *)fn_8008C8B8 };
void *lbl_803E9F7C[0x7] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8008CA18, (void *)fn_8008CA0C, (void *)fn_8008CA08, (void *)fn_8009C750, (void *)fn_8009CB30 };
static PtmfConst lbl_803E9570_ptmfA28 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800850CC };
static PtmfConst lbl_803E9570_ptmfA34 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800852C8 };
static PtmfConst lbl_803E9570_ptmfA40 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800853D8 };
static PtmfConst lbl_803E9570_ptmfA4C = { 0x00000000, 0xFFFFFFFF, (u32)fn_800856A4 };
static PtmfConst lbl_803E9570_ptmfA58 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80088EC0 };
static PtmfConst lbl_803E9570_ptmfA64 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800891A8 };
static PtmfConst lbl_803E9570_ptmfA70 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008578C };
static PtmfConst lbl_803E9570_ptmfA7C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008947C };
static PtmfConst lbl_803E9570_ptmfA88 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80089590 };
static PtmfConst lbl_803E9570_ptmfA94 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80089728 };
static PtmfConst lbl_803E9570_ptmfAA0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800898DC };
static PtmfConst lbl_803E9570_ptmfAAC = { 0x00000000, 0xFFFFFFFF, (u32)fn_800899DC };
static PtmfConst lbl_803E9570_ptmfAB8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80089B18 };
static PtmfConst lbl_803E9570_ptmfAC4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80089C18 };
static PtmfConst lbl_803E9570_ptmfAD0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80089D44 };
static PtmfConst lbl_803E9570_ptmfADC = { 0x00000000, 0xFFFFFFFF, (u32)fn_80089E10 };
static PtmfConst lbl_803E9570_ptmfAE8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80089ED4 };
static PtmfConst lbl_803E9570_ptmfAF4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008A074 };
static PtmfConst lbl_803E9570_ptmfB00 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008A0FC };
static PtmfConst lbl_803E9570_ptmfB0C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008A1B0 };
static PtmfConst lbl_803E9570_ptmfB18 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80085A20 };
static PtmfConst lbl_803E9570_ptmfB24 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80085CAC };
static PtmfConst lbl_803E9570_ptmfB30 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80085F38 };
static PtmfConst lbl_803E9570_ptmfB3C = { 0x00000000, 0xFFFFFFFF, (u32)fn_800861C4 };
static PtmfConst lbl_803E9570_ptmfB48 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80086428 };
static PtmfConst lbl_803E9570_ptmfB54 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800867BC };
static PtmfConst lbl_803E9570_ptmfB60 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80086E2C };
static PtmfConst lbl_803E9570_ptmfB6C = { 0x00000000, 0xFFFFFFFF, (u32)fn_80086A50 };
static PtmfConst lbl_803E9570_ptmfB78 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008705C };
static PtmfConst lbl_803E9570_ptmfB84 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800871F8 };
static PtmfConst lbl_803E9570_ptmfB90 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80087D74 };
static PtmfConst lbl_803E9570_ptmfB9C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008822C };
static PtmfConst lbl_803E9570_ptmfBA8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800882E8 };
static PtmfConst lbl_803E9570_ptmfBB4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80088400 };
static PtmfConst lbl_803E9570_ptmfBC0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800884BC };
static PtmfConst lbl_803E9570_ptmfBCC = { 0x00000000, 0xFFFFFFFF, (u32)fn_80088614 };
static PtmfConst lbl_803E9570_ptmfBD8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80088704 };
static PtmfConst lbl_803E9570_ptmfBE4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800888B8 };
static PtmfConst lbl_803E9570_ptmfBF0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80088A6C };
static PtmfConst lbl_803E9570_ptmfBFC = { 0x00000000, 0xFFFFFFFF, (u32)fn_80088CD0 };
static PtmfConst lbl_803E9570_ptmfC08 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008A230 };
static PtmfConst lbl_803E9570_ptmfC14 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008A2BC };
static PtmfConst lbl_803E9570_ptmfC20 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008A4C4 };
static PtmfConst lbl_803E9570_ptmfC2C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008A704 };
static PtmfConst lbl_803E9570_ptmfC38 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008AA14 };
static PtmfConst lbl_803E9570_ptmfC44 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008ABC4 };
static PtmfConst lbl_803E9570_ptmfC50 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008ACA8 };
static PtmfConst lbl_803E9570_ptmfC5C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008AE60 };
static PtmfConst lbl_803E9570_ptmfC68 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008AFE8 };
static PtmfConst lbl_803E9570_ptmfC74 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008B25C };
static PtmfConst lbl_803E9570_ptmfC80 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008B0F8 };
static PtmfConst lbl_803E9570_ptmfC8C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008BBE0 };
static PtmfConst lbl_803E9570_ptmfC98 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008B52C };
static PtmfConst lbl_803E9570_ptmfCA4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008BFE4 };
static PtmfConst lbl_803E9570_ptmfCB0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008C6F4 };
#pragma cplusplus reset


#pragma push
#pragma peephole off
#pragma use_lmw_stmw on
#pragma push
#pragma peephole on
#pragma use_lmw_stmw on
void fn_8008CB24(void) {
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x8) = lbl_803E9570_ptmfA28;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x24) = lbl_803E9570_ptmfA34;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x40) = lbl_803E9570_ptmfA40;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x5C) = lbl_803E9570_ptmfA4C;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x78) = lbl_803E9570_ptmfA58;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x94) = lbl_803E9570_ptmfA64;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0xB0) = lbl_803E9570_ptmfA70;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0xCC) = lbl_803E9570_ptmfA7C;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0xE8) = lbl_803E9570_ptmfA88;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x104) = lbl_803E9570_ptmfA94;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x120) = lbl_803E9570_ptmfAA0;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x13C) = lbl_803E9570_ptmfAAC;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x158) = lbl_803E9570_ptmfAB8;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x174) = lbl_803E9570_ptmfAC4;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x190) = lbl_803E9570_ptmfAD0;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x1AC) = lbl_803E9570_ptmfADC;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x1C8) = lbl_803E9570_ptmfAE8;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x1E4) = lbl_803E9570_ptmfAF4;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x200) = lbl_803E9570_ptmfB00;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x21C) = lbl_803E9570_ptmfB0C;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x238) = lbl_803E9570_ptmfB18;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x254) = lbl_803E9570_ptmfB24;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x270) = lbl_803E9570_ptmfB30;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x28C) = lbl_803E9570_ptmfB3C;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x2A8) = lbl_803E9570_ptmfB48;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x2C4) = lbl_803E9570_ptmfB54;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x2E0) = lbl_803E9570_ptmfB60;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x2FC) = lbl_803E9570_ptmfB6C;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x318) = lbl_803E9570_ptmfB78;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x334) = lbl_803E9570_ptmfB84;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x350) = lbl_803E9570_ptmfB90;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x36C) = lbl_803E9570_ptmfB9C;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x388) = lbl_803E9570_ptmfBA8;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x3A4) = lbl_803E9570_ptmfBB4;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x3C0) = lbl_803E9570_ptmfBC0;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x3DC) = lbl_803E9570_ptmfBCC;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x3F8) = lbl_803E9570_ptmfBD8;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x414) = lbl_803E9570_ptmfBE4;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x430) = lbl_803E9570_ptmfBF0;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x44C) = lbl_803E9570_ptmfBFC;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x468) = lbl_803E9570_ptmfC08;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x484) = lbl_803E9570_ptmfC14;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x4A0) = lbl_803E9570_ptmfC20;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x4BC) = lbl_803E9570_ptmfC2C;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x4D8) = lbl_803E9570_ptmfC38;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x4F4) = lbl_803E9570_ptmfC44;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x510) = lbl_803E9570_ptmfC50;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x52C) = lbl_803E9570_ptmfC5C;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x548) = lbl_803E9570_ptmfC68;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x564) = lbl_803E9570_ptmfC74;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x580) = lbl_803E9570_ptmfC80;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x59C) = lbl_803E9570_ptmfC8C;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x5B8) = lbl_803E9570_ptmfC98;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x5D4) = lbl_803E9570_ptmfCA4;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x5F0) = lbl_803E9570_ptmfCB0;
}
#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma pop
#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30DC)(void) = fn_8008CB24;
#pragma force_active reset

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
const s32 lbl_803B85F8[8] = { 0, 0, 2, 3, 5, 4, 1, 0 };
const f32 lbl_803B8618[5][2] = { { 0.0f, 0.0f }, { 0.0f, -1.0f }, { 0.0f, 1.0f }, { -1.0f, 0.0f }, { 1.0f, 0.0f } };
#pragma pop

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
u8 lbl_8056F2B8[8] = "Capture";
u8 lbl_8056F2C0[5] = "Wipe";
u8 lbl_8056F2C8[7] = "PadGet";
u8 lbl_8056F2D0[5] = "Wait";
u8 lbl_8056F2D8[4] = "Bgm";
u8 lbl_8056F2DC[7] = "BgmOff";
u8 lbl_8056F2E8[8] = "BgmLoad";
u8 lbl_8056F2F0[8] = "BgmPlay";
u8 lbl_8056F2F8[7] = "BgmGet";
u8 lbl_8056F300[8] = "Vibrate";
u8 lbl_8056F308[5] = "Blur";
u8 lbl_8056F310[7] = "Mosaic";
u8 lbl_8056F318[6] = "Shake";
u8 lbl_8056F320[7] = "Smooth";
#pragma pop
