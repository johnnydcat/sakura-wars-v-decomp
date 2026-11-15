/* Functions from 0x8007CB78 to 0x8007E770, found by decomp-toolkit. */
#include "common.h"

extern u8 lbl_803E8C10[];

static inline u32 ChunkSwap32(u32 value) { return (__rlwinm(value,24,16,23) | (value>>24)) | (__rlwinm(value,8,8,15) | (value<<24)); }
static inline u8 *ChunkNext(u8 *p) { u32 offset=M2C_FIELD(p,u32*,8),size=M2C_FIELD(p,u32*,4),base;offset=(__rlwinm(offset,24,16,23)|(offset>>24))|(__rlwinm(offset,8,8,15)|(offset<<24));size=(__rlwinm(size,24,16,23)|(size>>24))|(__rlwinm(size,8,8,15)|(size<<24));base=offset+(u32)p;return (u8*)(size+base); }
static inline u32 ChunkSize(u8 *p) { u32 size=M2C_FIELD(p,u32*,4),offset=M2C_FIELD(p,u32*,8);offset=(__rlwinm(offset,24,16,23)|(offset>>24))|(__rlwinm(offset,8,8,15)|(offset<<24));size=(__rlwinm(size,24,16,23)|(size>>24))|(__rlwinm(size,8,8,15)|(size<<24));return size+offset; }
static inline u8 *ChunkPayload(u8 *p) { return p+ChunkSwap32(M2C_FIELD(p,u32*,8)); }

#pragma cplusplus on
struct Base8007E { u8 pad[0x10]; };
struct Node8007E : Base8007E {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void destroy();
    u8 pad14[0x534];
    s32 refcount;
    Node8007E *next;
};
extern "C" void fn_8007CD44(void *);
extern "C" void fn_8007CEE4(void *, void *);
extern "C" M2C_UNK fn_8000D810(void *);
extern "C" M2C_UNK fn_80010E90(void *, s32);
extern "C" void *fn_8007E540(void *arg0, s32 arg1);
extern "C" void fn_8007E6CC(void *arg0, Node8007E *arg1);
extern "C" M2C_UNK fn_80093D04(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);
#pragma cplusplus reset

void *fn_8007CB78(void *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_8007CBF8(void *);
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_803E8C50[14];
    extern M2C_UNK lbl_803E8AF8[25];

    fn_80093C3C(arg0, arg1, 0x107);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E8C50;
    fn_8007CBF8(arg0);
    M2C_FIELD(arg0, s32 *, 0x544) = arg2;
    M2C_FIELD(arg0, s32 *, 0x548) = 0;
    M2C_FIELD(arg0, s32 *, 0x54C) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0x5352504D;
    fn_8009518C(arg0, lbl_803E8AF8);
    return arg0;
}

void fn_8007CBF8(void *arg0) {
    void fn_8037EEDC(void *, s32, s32);

    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0x534) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    M2C_FIELD(arg0, s32 *, 0x124) = 0;
    M2C_FIELD(arg0, s32 *, 0x528) = 0;
    M2C_FIELD(arg0, f32 *, 0x52C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x530) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x538) = 0;
    M2C_FIELD(arg0, s32 *, 0x540) = 0;
    M2C_FIELD(arg0, s32 *, 0x53C) = 0;
    fn_8037EEDC((u8 *) arg0 + 0xA0, 0, 0x30);
    M2C_FIELD(arg0, s16 *, 0xAC) = 0x280;
    M2C_FIELD(arg0, s16 *, 0xAE) = 0x1E0;
    M2C_FIELD(arg0, f32 *, 0xB0) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xB4) = 1.0f;
}

void *fn_8007CCD8(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_8007CD44();
    extern M2C_UNK lbl_803E8C50[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E8C50;
        fn_8007CD44(arg0, lbl_803E8C50);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_8007CD44(void *arg0) {
Node8007E *p;
void *next;
void *node;
u8 *slot;
s32 i;
p=M2C_FIELD(arg0,Node8007E**,1336);
if(p) { p->destroy(); M2C_FIELD(arg0,void**,1336)=0; }
p=M2C_FIELD(arg0,Node8007E**,1340);
if(p) { p->destroy(); M2C_FIELD(arg0,void**,1340)=0; }
p=M2C_FIELD(arg0,Node8007E**,208);
if(p) { p->destroy(); M2C_FIELD(arg0,void**,208)=0; }
p=M2C_FIELD(arg0,Node8007E**,216);
if(p) { p->destroy(); M2C_FIELD(arg0,void**,216)=0; }
if(M2C_FIELD(arg0,void**,220)) { fn_80010E90(M2C_FIELD(arg0,void**,220),0); M2C_FIELD(arg0,void**,220)=0; }
if(M2C_FIELD(arg0,void**,1332)) { fn_80010E90(M2C_FIELD(arg0,void**,1332),0); M2C_FIELD(arg0,void**,1332)=0; }
if(M2C_FIELD(arg0,void**,224)) { fn_80010E90(M2C_FIELD(arg0,void**,224),0); M2C_FIELD(arg0,void**,224)=0; }
node=M2C_FIELD(arg0,void**,0xD4);
while(node) {
next=M2C_FIELD(node,void**,0x10);
fn_8007CEE4(arg0,node);
if(node) fn_8000D810(node);
node=next;
}
M2C_FIELD(arg0,void**,0xD4)=0;
slot=(u8 *)arg0;
for(i=0;i<16;i++,slot+=4) {
if(M2C_FIELD(slot,void**,0xE8)) {
fn_80010E90(M2C_FIELD(slot,void**,0xE8),0);
M2C_FIELD(slot,void**,0xE8)=0;
}
}
M2C_FIELD(arg0,u32*,4)&=0xFFFF3FFF;
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" void fn_8007CEE4(void *arg0, void *arg1) {
    Node8007E *temp_r3;

    temp_r3 = M2C_FIELD(arg1, Node8007E **, 8);
    if (temp_r3 != NULL) {
        temp_r3->destroy();
        M2C_FIELD(arg1, void **, 8) = NULL;
    }
}
#pragma cplusplus reset

#pragma dont_inline reset
s32 fn_8007CF30(void *arg0, s32 arg1, s32 arg2) {
    void *p;

    p = M2C_FIELD(arg0, void **, 0xD4);
    while (p != NULL) {
        if (M2C_FIELD(arg0, s32 *, 4) & 0x4000) {
            return M2C_FIELD(p, s32 *, 8);
        }
        if (M2C_FIELD(p, s32 *, 0) == arg1 && M2C_FIELD(p, s32 *, 4) == arg2) {
            return M2C_FIELD(p, s32 *, 8);
        }
        p = M2C_FIELD(p, void **, 0x10);
    }
    return 0;
}

#pragma push
#pragma dont_inline on
void fn_8007CF80(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000D810(void *);
    void *e;
    void *prev;

    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x4000)) {
        e = M2C_FIELD(arg0, void **, 0xD4);
        prev = NULL;
        while (e != NULL) {
            if (M2C_FIELD(e, s32 *, 0) == arg1 && M2C_FIELD(e, s32 *, 4) == arg2) {
                if (--M2C_FIELD(e, s32 *, 0xC) <= 0) {
                    if (prev == NULL) {
                        M2C_FIELD(arg0, void **, 0xD4) = M2C_FIELD(e, void **, 0x10);
                        fn_8007CEE4(arg0, e);
                        if (e != NULL) {
                            fn_8000D810(e);
                        }
                    } else {
                        M2C_FIELD(prev, void **, 0x10) = M2C_FIELD(e, void **, 0x10);
                        fn_8007CEE4(arg0, e);
                        if (e != NULL) {
                            fn_8000D810(e);
                        }
                    }
                }
                return;
            }
            prev = e;
            e = M2C_FIELD(e, void **, 0x10);
        }
    }
}
#pragma pop

void fn_8007D044(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_8007D070(void *arg0) {
    void fn_8007CD44();
    void fn_8007CBF8(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_8007CD44(arg0);
    fn_8007CBF8(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma opt_propagation off
#pragma dont_inline off
#pragma auto_inline off
void fn_8007D0B8(void *arg0){
void *fn_8001787C(s32);void *fn_8000D760(s32);void *fn_80010E2C(s32,s32);void *fn_80077FA8(void*);
void *fn_8007747C(void*,void*,s32,s32,s32,s32);void *fn_800AC25C(void*,void*,void*);void *fn_800AE3C4(void*,void*,void*,void*);
void *fn_800A8C9C();void *fn_800A8D38(void*,s32,s32,s32);void fn_8009429C(void*,s32*);
void fn_800179FC(void*,void*,...);void fn_8037EDD0(void*,void*,s32);
extern M2C_UNK lbl_803E8AF8[25];

u8 *end,*chunk;
u8 *messages=(u8*)lbl_803E8AF8;
s32 resultError,resultEarly,resultDone;
u32 v0,v1;f32 f0,f1,f2,f3,f4,f5;u32 v2,v3,a,b,c,d;f32 f6,f7;
s16 h0,h1,h2,h3,j0,j1,j2,j3;u16 h4,h5;
u8 *header,*entry,*items,*found,*node,*p,*prev;
s16 *shorts;
s32 size,id1,id2,i,j,index,count;
u32 flags;
void *obj=arg0;
switch(M2C_FIELD(obj,s32*,0x58)){
case -1:
error:
M2C_FIELD(obj,s32*,0x58)=-1;fn_8007CD44(obj);fn_8007CBF8(obj);resultError=-1;fn_8009429C(obj,&resultError);break;
case 0:
if(M2C_FIELD(obj,u32*,4)&0x8000){resultEarly=0;fn_8009429C(obj,&resultEarly);break;}
fn_8007CD44(obj);p=(u8*)fn_8001787C(0x58);if(p)p=(u8*)fn_8007747C(p,obj,M2C_FIELD(obj,s32*,0x94),M2C_FIELD(obj,s32*,0x98),M2C_FIELD(obj,s32*,0x9c),1);M2C_FIELD(obj,void**,0x538)=p;M2C_FIELD(obj,s32*,0x58)++;
case 1:
flags=M2C_FIELD(M2C_FIELD(obj,void**,0x538),u32*,4);if(flags&0x80000000)break;
if(!(flags&0x20000000)||(flags&0x40000000)){fn_800179FC(obj,messages+0x64);goto error;}
if(flags&0x80)M2C_FIELD(obj,u32*,4)|=0x4000;
M2C_FIELD(obj,void**,0x540)=fn_80077FA8(M2C_FIELD(obj,void**,0x538));M2C_FIELD(obj,s32*,0x58)++;
case 10:
dispatch:
M2C_FIELD(obj,s32*,0x58)=10;
flags=M2C_FIELD(M2C_FIELD(obj,void**,0x540),u32*,0);
if(flags==0x4d504c4e)goto plane;
if(flags==0x4d454646)goto effect;
if(flags==0x4d434349)goto camera;
if(flags==0x4d50414c)goto palette;
if(flags==0x4d534e43)goto sync;
if(flags==0x454f4643)goto done;
fn_800179FC(obj,messages+0x78);
M2C_FIELD(obj,u8**,0x540)=ChunkNext(M2C_FIELD(obj,u8**,0x540));goto dispatch;
case 20:
plane:
M2C_FIELD(obj,s32*,0x58)=20;
header=ChunkPayload(M2C_FIELD(obj,u8**,0x540));
v0=M2C_FIELD(header,u32*,0);M2C_FIELD(header,u32*,0)=__lwbrx(&v0,0);
v1=M2C_FIELD(header,u32*,4);M2C_FIELD(header,u32*,4)=__lwbrx(&v1,0);
h0=M2C_FIELD(header,s16*,8);M2C_FIELD(header,s16*,8)=__lhbrx(&h0,0);
h1=M2C_FIELD(header,s16*,10);M2C_FIELD(header,s16*,10)=__lhbrx(&h1,0);
h2=M2C_FIELD(header,s16*,12);M2C_FIELD(header,s16*,12)=__lhbrx(&h2,0);
h3=M2C_FIELD(header,s16*,14);M2C_FIELD(header,s16*,14)=__lhbrx(&h3,0);
f0=M2C_FIELD(header,f32*,16);M2C_FIELD(header,u32*,16)=__lwbrx(&f0,0);
f1=M2C_FIELD(header,f32*,20);M2C_FIELD(header,u32*,20)=__lwbrx(&f1,0);
f2=M2C_FIELD(header,f32*,24);M2C_FIELD(header,u32*,24)=__lwbrx(&f2,0);
f3=M2C_FIELD(header,f32*,28);M2C_FIELD(header,u32*,28)=__lwbrx(&f3,0);
f4=M2C_FIELD(header,f32*,32);M2C_FIELD(header,u32*,32)=__lwbrx(&f4,0);
f5=M2C_FIELD(header,f32*,36);M2C_FIELD(header,u32*,36)=__lwbrx(&f5,0);
v2=M2C_FIELD(header,u32*,40);M2C_FIELD(header,u32*,40)=__lwbrx(&v2,0);
v3=M2C_FIELD(header,u32*,44);M2C_FIELD(header,u32*,44)=__lwbrx(&v3,0);
fn_8037EDD0((u8*)obj+0xa0,header,0x30);
if(M2C_FIELD(header,s32*,0x2c)){
fn_8037EDD0((u8*)obj+0x128,header+M2C_FIELD(header,s32*,0),M2C_FIELD(header,s32*,0x2c));
M2C_FIELD(obj,s32*,0x528)=0;
flags=M2C_FIELD(header,u32*,0x28)&0xf00;
if(flags==0x100||flags==0x800)goto pal16;
if(flags==0x200)goto pal256;
if(flags==0x900)goto pal256;
goto palEnd;
pal16:M2C_FIELD(obj,s32*,0x528)=16;goto palEnd;
pal256:M2C_FIELD(obj,s32*,0x528)=256;
palEnd:;
}
chunk=header+M2C_FIELD(header,s32*,4);end=ChunkNext(M2C_FIELD(obj,u8**,0x540));
for(;chunk<end;chunk=ChunkNext(chunk)){
flags=M2C_FIELD(chunk,u32*,0);
if(flags==0x4d444347)goto graphic;
if(flags==0x4d4e4341)goto animation;
if(flags==0x454f4643)break;
goto unknown;
graphic:{p=(u8*)fn_8001787C(0x50);if(p)p=(u8*)fn_800AC25C(p,obj,chunk);M2C_FIELD(obj,void**,0xd0)=p;}
continue;
animation:{
entry=ChunkPayload(chunk);
a=M2C_FIELD(entry,u32*,0);M2C_FIELD(entry,u32*,0)=__lwbrx(&a,0);
b=M2C_FIELD(entry,u32*,4);M2C_FIELD(entry,u32*,4)=__lwbrx(&b,0);
c=M2C_FIELD(entry,u32*,8);M2C_FIELD(entry,u32*,8)=__lwbrx(&c,0);
items=entry+12;p=items;shorts=(s16*)items;
for(i=0;i<M2C_FIELD(entry,s32*,8);shorts+=8,p+=16,i++){
j0=M2C_FIELD(p,s16*,0);M2C_FIELD(p,s16*,0)=__lhbrx(&j0,0);
j1=M2C_FIELD(p,s16*,2);M2C_FIELD(p,s16*,2)=__lhbrx(&j1,0);
j2=shorts[2];shorts[2]=__lhbrx(&j2,0);
j3=shorts[3];shorts[3]=__lhbrx(&j3,0);
}
size=items+M2C_FIELD(entry,s32*,8)*16-entry;
M2C_FIELD((u8*)obj+M2C_FIELD(obj,s32*,0xe4)*4,void**,0xe8)=fn_80010E2C(size,0);
fn_8037EDD0(M2C_FIELD((u8*)obj+M2C_FIELD(obj,s32*,0xe4)*4,void**,0xe8),entry,size);
if(M2C_FIELD(obj,u32*,4)&0x4000){
M2C_FIELD(M2C_FIELD((u8*)obj+M2C_FIELD(obj,s32*,0xe4)*4,void**,0xe8),s32*,4)=M2C_FIELD(obj,s32*,0x94);
found=(u8*)fn_800A8D38(entry+M2C_FIELD(entry,s32*,0),0x4d444347,0,0);
node=(u8*)fn_8000D760(20);M2C_FIELD(node,s32*,0)=M2C_FIELD(entry,s32*,4);M2C_FIELD(node,s32*,4)=M2C_FIELD(items,s16*,2);
p=(u8*)fn_8001787C(0x50);if(p)p=(u8*)fn_800AC25C(p,obj,found);M2C_FIELD(node,void**,8)=p;
M2C_FIELD(node,s32*,12)=1;M2C_FIELD(node,void**,16)=M2C_FIELD(obj,void**,0xd4);M2C_FIELD(obj,void**,0xd4)=node;
}else if(M2C_FIELD(obj,s32*,0x34)>=2){
count=M2C_FIELD(obj,s32*,0x38);p=M2C_FIELD(obj,u8**,0x3c);
for(i=0;i<count;p+=20,i++){id1=M2C_FIELD(p,s32*,0);id2=M2C_FIELD(p,s32*,4);if(M2C_FIELD(entry,s32*,4)==id1)break;}
if(i<count){
count=M2C_FIELD(entry,s32*,8);p=items;for(j=0;j<count;p+=16,j++)if(id2==M2C_FIELD(p,s16*,2))break;
if(j==count){j=0;id2=M2C_FIELD(items,s16*,2);}
for(p=M2C_FIELD(obj,u8**,0xd4);p;p=M2C_FIELD(p,u8**,16)){if(M2C_FIELD(p,s32*,0)==id1&&M2C_FIELD(p,s32*,4)==id2)break;}
if(!p){
found=(u8*)fn_800A8D38(entry+M2C_FIELD(entry,s32*,0),0x4d444347,j,0);
node=(u8*)fn_8000D760(20);M2C_FIELD(node,s32*,0)=id1;M2C_FIELD(node,s32*,4)=id2;
p=(u8*)fn_8001787C(0x50);if(p)p=(u8*)fn_800AC25C(p,obj,found);M2C_FIELD(node,void**,8)=p;
M2C_FIELD(node,s32*,12)=0;M2C_FIELD(node,void**,16)=M2C_FIELD(obj,void**,0xd4);M2C_FIELD(obj,void**,0xd4)=node;
}
}
}
M2C_FIELD(obj,s32*,0xe4)++;
}continue;
unknown:fn_800179FC(obj,messages+0x78);break;
}
M2C_FIELD(obj,s32*,0x58)++;break;
case 21:
flags=M2C_FIELD(M2C_FIELD(obj,void**,0xd0),u32*,4);if(flags&0x80000000)break;
if(flags&0x40000000){
fn_800179FC(obj,messages+0x88,M2C_FIELD(obj,s32*,0x94),M2C_FIELD(obj,s32*,0x98));
p=M2C_FIELD(obj,u8**,0xd0);if(p){
#pragma cplusplus on
((Node8007E*)p)->destroy();
#pragma cplusplus reset
M2C_FIELD(obj,void**,0xd0)=0;}}
node=M2C_FIELD(obj,u8**,0xd4);prev=0;while(node){flags=M2C_FIELD(M2C_FIELD(node,void**,8),u32*,4);if(flags&0x80000000)return;
if(flags&0x40000000){fn_800179FC(obj,messages+0xa0,M2C_FIELD(obj,s32*,0x94),M2C_FIELD(obj,s32*,0x98));
if(prev)M2C_FIELD(prev,void**,16)=M2C_FIELD(node,void**,16);else M2C_FIELD(obj,void**,0xd4)=M2C_FIELD(node,void**,16);
fn_8007CEE4(obj,node);if(node)fn_8000D810(node);if(prev)node=M2C_FIELD(prev,u8**,16);else node=M2C_FIELD(obj,u8**,0xd4);
}else{prev=node;node=M2C_FIELD(node,u8**,16);}}
M2C_FIELD(obj,u8**,0x540)=ChunkNext(M2C_FIELD(obj,u8**,0x540));goto dispatch;
case 30:
effect:{
u8 *effectResources,*effectObject,*effectHeader;
M2C_FIELD(obj,s32*,0x58)=30;
if(M2C_FIELD(obj,void**,0xd8)){fn_800179FC(obj,messages+0xb8);M2C_FIELD(obj,u8**,0x540)=ChunkNext(M2C_FIELD(obj,u8**,0x540));goto dispatch;}
effectHeader=ChunkPayload(M2C_FIELD(obj,u8**,0x540));
effectObject=(u8*)fn_8001787C(0x164);if(effectObject){effectResources=(u8*)fn_800A8C9C(effectHeader,0x41425253,0);effectObject=(u8*)fn_800AE3C4(effectObject,obj,fn_800A8C9C(effectHeader,0x41424441,0),effectResources);}
M2C_FIELD(obj,void**,0xd8)=effectObject;M2C_FIELD(obj,s32*,0x58)++;break;
}
case 31:
flags=M2C_FIELD(M2C_FIELD(obj,void**,0xd8),u32*,4);if(flags&0x80000000)break;
if((flags&0x40000000)||!(flags&0x20000000)){fn_800179FC(obj,messages+0xd0);M2C_FIELD(obj,u8**,0x540)=ChunkNext(M2C_FIELD(obj,u8**,0x540));goto dispatch;}
M2C_FIELD(obj,s32*,0x58)++;break;
case 32:
M2C_FIELD(obj,u8**,0x540)=ChunkNext(M2C_FIELD(obj,u8**,0x540));goto dispatch;
case 40:
camera:
M2C_FIELD(obj,s32*,0x58)=40;
if(M2C_FIELD(obj,void**,0x534)){fn_800179FC(obj,messages+0xe4);M2C_FIELD(obj,u8**,0x540)=ChunkNext(M2C_FIELD(obj,u8**,0x540));goto dispatch;}
header=M2C_FIELD(obj,u8**,0x540);size=ChunkSize(header);
p=(u8*)fn_80010E2C(size,0);M2C_FIELD(obj,void**,0x534)=p;if(p)fn_8037EDD0(p,M2C_FIELD(obj,void**,0x540),size);
header=ChunkPayload(M2C_FIELD(obj,u8**,0x534));
h4=M2C_FIELD(header,u16*,0);M2C_FIELD(header,u16*,0)=__lhbrx(&h4,0);
h5=M2C_FIELD(header,u16*,2);M2C_FIELD(header,u16*,2)=__lhbrx(&h5,0);
p=header+4;for(i=0;i<M2C_FIELD(header,u16*,2);i++,p+=4){d=M2C_FIELD(p,u32*,0);M2C_FIELD(p,u32*,0)=__lwbrx(&d,0);}
M2C_FIELD(obj,u8**,0x540)=ChunkNext(M2C_FIELD(obj,u8**,0x540));goto dispatch;
case 50:
palette:
M2C_FIELD(obj,s32*,0x58)=50;
if(M2C_FIELD(obj,void**,0xe0)){fn_800179FC(obj,messages+0x100);M2C_FIELD(obj,u8**,0x540)=ChunkNext(M2C_FIELD(obj,u8**,0x540));goto dispatch;}
header=M2C_FIELD(obj,u8**,0x540);size=ChunkSize(header);
p=(u8*)fn_80010E2C(size,0);M2C_FIELD(obj,void**,0xe0)=p;if(p)fn_8037EDD0(p,M2C_FIELD(obj,void**,0x540),size);
M2C_FIELD(obj,u8**,0x540)=ChunkNext(M2C_FIELD(obj,u8**,0x540));goto dispatch;
case 60:
sync:
M2C_FIELD(obj,s32*,0x58)=60;header=ChunkPayload(M2C_FIELD(obj,u8**,0x540));
f6=M2C_FIELD(header,f32*,0);M2C_FIELD(header,u32*,0)=__lwbrx(&f6,0);f7=M2C_FIELD(header,f32*,4);M2C_FIELD(header,u32*,4)=__lwbrx(&f7,0);
M2C_FIELD(obj,f32*,0x52c)=M2C_FIELD(header,f32*,0);M2C_FIELD(obj,f32*,0x530)=M2C_FIELD(header,f32*,4);
M2C_FIELD(obj,u8**,0x540)=ChunkNext(M2C_FIELD(obj,u8**,0x540));goto dispatch;
case 100:
done:
M2C_FIELD(obj,s32*,0x58)=100;p=M2C_FIELD(obj,u8**,0x538);if(p){
#pragma cplusplus on
((Node8007E*)p)->destroy();
#pragma cplusplus reset
M2C_FIELD(obj,void**,0x538)=0;}
M2C_FIELD(obj,u32*,4)|=0x8000;resultDone=0;fn_8009429C(obj,&resultDone);break;
}
}
#pragma auto_inline reset
#pragma dont_inline reset
#pragma opt_propagation reset

static inline void *FindAnimGraphic_8007DF10(void *arg0, u8 *pay, s32 id1, s32 id2) {
    void *fn_8001787C(s32);
    void *fn_800A8C9C(void *, s32, s32);
    void *fn_800A8D38(void *, s32, s32, s32);
    void *fn_800AC25C(void *, void *, void *);
    u32 a, b, c;
    s16 j0, j1, j2, j3;
    void *p;
    u8 *q;
    s32 j;
    u32 raw;
    u32 taghi;
    struct {void *value;} chunk;

    taghi = 0x4D4E0000;
    chunk.value = fn_800A8C9C(pay + M2C_FIELD(pay, u32 *, 4), taghi + 0x4341, 0);
    while (chunk.value != NULL) {
        raw = M2C_FIELD(chunk.value, u32 *, 8);
        p = (u8 *) chunk.value + (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
        a = M2C_FIELD(p, u32 *, 0); M2C_FIELD(p, u32 *, 0) = __lwbrx(&a, 0);
        b = M2C_FIELD(p, u32 *, 4); M2C_FIELD(p, u32 *, 4) = __lwbrx(&b, 0);
        c = M2C_FIELD(p, u32 *, 8); M2C_FIELD(p, u32 *, 8) = __lwbrx(&c, 0);
        if (M2C_FIELD(p, s32 *, 4) == id1) {
            q = (u8 *) p + 0xC;
            for (j = 0; j < M2C_FIELD(p, s32 *, 8); q += 0x10, j++) {
                j0 = M2C_FIELD(q, s16 *, 0); M2C_FIELD(q, s16 *, 0) = __lhbrx(&j0, 0);
                j1 = M2C_FIELD(q, s16 *, 2); M2C_FIELD(q, s16 *, 2) = __lhbrx(&j1, 0);
                j2 = M2C_FIELD((u8 *)p + 0xC + j * 0x10, s16 *, 4); M2C_FIELD((u8 *)p + 0xC + j * 0x10, s16 *, 4) = __lhbrx(&j2, 0);
                j3 = M2C_FIELD((u8 *)p + 0xC + j * 0x10, s16 *, 6); M2C_FIELD((u8 *)p + 0xC + j * 0x10, s16 *, 6) = __lhbrx(&j3, 0);
                if (id2 == M2C_FIELD(q, s16 *, 2)) break;
            }
            if (j == M2C_FIELD(p, s32 *, 8)) break;
            taghi = (u32) fn_800A8D38((u8 *) p + M2C_FIELD(p, u32 *, 0), 0x4D444347, j, 0);
            p = fn_8001787C(0x50);
            if (p != NULL) {
                p = fn_800AC25C(p, arg0, (void *) taghi);
            }
            return p;
        }
        chunk.value = fn_800A8D38(chunk.value, taghi + 0x4341, 1, 0);
    }
    return NULL;
}

#pragma opt_propagation off
void fn_8007DF10(void *arg0) {
    void *fn_8001787C(s32);
    void *fn_8000D760(s32);
    void *fn_80077FA8(void *);
    void *fn_800A8C9C(void *, s32, s32);
    void *fn_800A8D38(void *, s32, s32, s32);
    void *fn_800AC25C(void *, void *, void *);
    void *fn_8007747C(void *, void *, s32, s32, s32, s32);
    void fn_8009429C(void *, s32 *);
    void fn_800179FC(void *, void *, ...);
    extern u8 lbl_803E8B5C[];
    s32 sp64, sp60, sp5C, sp58, sp54, sp50, sp4C;
    u32 v0, v1;
    f32 f0, f1, f2, f3, f4, f5;
    u32 v2, v3;
    u32 a, b, c;
    s16 h0, h1, h2, h3, j0, j1, j2, j3;
    s32 id1, id2;
    void *found;
    void *p, *entry, *node;
    struct {void *value;} chunk;
    u8 *q;
    u8 *pay;
    s32 count, i, j, n;
    u32 raw;
    u32 taghi;

    id1 = M2C_FIELD(arg0, s32 *, 0x38);
    id2 = M2C_FIELD(arg0, s32 *, 0x3C);
    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        if ((M2C_FIELD(arg0, u32 *, 4) & 0x4000) && M2C_FIELD(arg0, void **, 0xD4) != NULL) {
            sp64 = 0;
            fn_8009429C(arg0, &sp64);
            return;
        }
        for (p = M2C_FIELD(arg0, void **, 0xD4); p != NULL; p = M2C_FIELD(p, void **, 0x10)) {
            if (M2C_FIELD(p, s32 *, 0) == id1 && M2C_FIELD(p, s32 *, 4) == id2) {
                if (!(M2C_FIELD(M2C_FIELD(p, void **, 8), u32 *, 4) & 0x80000000)) {
                    M2C_FIELD(p, s32 *, 0xC) += 1;
                    sp60 = 0;
                    fn_8009429C(arg0, &sp60);
                    return;
                }
                break;
            }
        }
        M2C_FIELD(arg0, s32 *, 0x58) += 1;
    case 1:
        count = M2C_FIELD(arg0, s32 *, 0xE4);
        for (i = 0; i < count; i++) {
            if (M2C_FIELD(M2C_FIELD((u8 *) arg0 + i * 4, void **, 0xE8), s32 *, 4) == id1) {
                entry = M2C_FIELD((u8 *) arg0 + i * 4, void **, 0xE8);
                n = M2C_FIELD(entry, s32 *, 8);
                q = (u8 *) entry + 0xC;
                for (j = 0; j < n; q += 0x10, j++) {
                    if (id2 == M2C_FIELD(q, s16 *, 2)) break;
                }
                if (j == n) {
                    sp5C = -1;
                    fn_8009429C(arg0, &sp5C);
                    return;
                }
                break;
            }
        }
        if (i == count) {
            sp58 = -1;
            fn_8009429C(arg0, &sp58);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x58) += 1;
    case 2:
        p = fn_8001787C(0x58);
        if (p != NULL) {
            p = fn_8007747C(p, arg0, M2C_FIELD(arg0, s32 *, 0x94), M2C_FIELD(arg0, s32 *, 0x98), M2C_FIELD(arg0, s32 *, 0x9C), 1);
        }
        M2C_FIELD(arg0, void **, 0x538) = p;
        M2C_FIELD(arg0, s32 *, 0x58) += 1;
    case 3:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x538), u32 *, 4) & 0x80000000) return;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x538), u32 *, 4) & 0x40000000) {
            fn_800179FC(arg0, lbl_803E8B5C);
            p = M2C_FIELD(arg0, void **, 0x538);
            if (p != NULL) {
#pragma cplusplus on
                ((Node8007E *) p)->destroy();
#pragma cplusplus reset
                M2C_FIELD(arg0, void **, 0x538) = NULL;
            }
            sp54 = -1;
            fn_8009429C(arg0, &sp54);
            return;
        }
    case 10:
        M2C_FIELD(arg0, s32 *, 0x58) = 0xA;
        if (M2C_FIELD(arg0, void **, 0x538) != NULL) {
            pay = fn_80077FA8(M2C_FIELD(arg0, void **, 0x538));
            raw = M2C_FIELD(pay, u32 *, 8);
            pay = pay + (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
            v0 = M2C_FIELD(pay, u32 *, 0); M2C_FIELD(pay, u32 *, 0) = __lwbrx(&v0, 0);
            v1 = M2C_FIELD(pay, u32 *, 4); M2C_FIELD(pay, u32 *, 4) = __lwbrx(&v1, 0);
            h0 = M2C_FIELD(pay, s16 *, 8); M2C_FIELD(pay, s16 *, 8) = __lhbrx(&h0, 0);
            h1 = M2C_FIELD(pay, s16 *, 0xA); M2C_FIELD(pay, s16 *, 0xA) = __lhbrx(&h1, 0);
            h2 = M2C_FIELD(pay, s16 *, 0xC); M2C_FIELD(pay, s16 *, 0xC) = __lhbrx(&h2, 0);
            h3 = M2C_FIELD(pay, s16 *, 0xE); M2C_FIELD(pay, s16 *, 0xE) = __lhbrx(&h3, 0);
            f0 = M2C_FIELD(pay, f32 *, 0x10); M2C_FIELD(pay, u32 *, 0x10) = __lwbrx(&f0, 0);
            f1 = M2C_FIELD(pay, f32 *, 0x14); M2C_FIELD(pay, u32 *, 0x14) = __lwbrx(&f1, 0);
            f2 = M2C_FIELD(pay, f32 *, 0x18); M2C_FIELD(pay, u32 *, 0x18) = __lwbrx(&f2, 0);
            f3 = M2C_FIELD(pay, f32 *, 0x1C); M2C_FIELD(pay, u32 *, 0x1C) = __lwbrx(&f3, 0);
            f4 = M2C_FIELD(pay, f32 *, 0x20); M2C_FIELD(pay, u32 *, 0x20) = __lwbrx(&f4, 0);
            f5 = M2C_FIELD(pay, f32 *, 0x24); M2C_FIELD(pay, u32 *, 0x24) = __lwbrx(&f5, 0);
            v2 = M2C_FIELD(pay, u32 *, 0x28); M2C_FIELD(pay, u32 *, 0x28) = __lwbrx(&v2, 0);
            v3 = M2C_FIELD(pay, u32 *, 0x2C); M2C_FIELD(pay, u32 *, 0x2C) = __lwbrx(&v3, 0);
            taghi = 0x4D4E0000;
            chunk.value = fn_800A8C9C(pay + M2C_FIELD(pay, u32 *, 4), taghi + 0x4341, 0);
            found = NULL;
            while (chunk.value != NULL) {
                raw = M2C_FIELD(chunk.value, u32 *, 8);
                p = (u8 *) chunk.value + (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
                a = M2C_FIELD(p, u32 *, 0); M2C_FIELD(p, u32 *, 0) = __lwbrx(&a, 0);
                b = M2C_FIELD(p, u32 *, 4); M2C_FIELD(p, u32 *, 4) = __lwbrx(&b, 0);
                c = M2C_FIELD(p, u32 *, 8); M2C_FIELD(p, u32 *, 8) = __lwbrx(&c, 0);
                if (M2C_FIELD(p, s32 *, 4) == id1) {
                    q = (u8 *) p + 0xC;
                    for (j = 0; j < M2C_FIELD(p, s32 *, 8); q += 0x10, j++) {
                        j0 = M2C_FIELD(q, s16 *, 0); M2C_FIELD(q, s16 *, 0) = __lhbrx(&j0, 0);
                        j1 = M2C_FIELD(q, s16 *, 2); M2C_FIELD(q, s16 *, 2) = __lhbrx(&j1, 0);
                        j2 = M2C_FIELD((u8 *)p + 0xC + j * 0x10, s16 *, 4); M2C_FIELD((u8 *)p + 0xC + j * 0x10, s16 *, 4) = __lhbrx(&j2, 0);
                        j3 = M2C_FIELD((u8 *)p + 0xC + j * 0x10, s16 *, 6); M2C_FIELD((u8 *)p + 0xC + j * 0x10, s16 *, 6) = __lhbrx(&j3, 0);
                        if (id2 == M2C_FIELD(q, s16 *, 2)) break;
                    }
                    if (j == M2C_FIELD(p, s32 *, 8)) break;
                    taghi = (u32) fn_800A8D38((u8 *) p + M2C_FIELD(p, u32 *, 0), 0x4D444347, j, 0);
                    p = fn_8001787C(0x50);
                    if (p != NULL) {
                        p = fn_800AC25C(p, arg0, (void *) taghi);
                    }
                    found = p;
                    break;
                }
                chunk.value = fn_800A8D38(chunk.value, taghi + 0x4341, 1, 0);
            }
            if (found == NULL) {
                p = M2C_FIELD(arg0, void **, 0x538);
                if (p != NULL) {
#pragma cplusplus on
                    ((Node8007E *) p)->destroy();
#pragma cplusplus reset
                    M2C_FIELD(arg0, void **, 0x538) = NULL;
                }
                sp50 = -1;
                fn_8009429C(arg0, &sp50);
                return;
            }
            node = fn_8000D760(0x14);
            M2C_FIELD(node, s32 *, 0) = id1;
            M2C_FIELD(node, s32 *, 4) = id2;
            M2C_FIELD(node, void **, 8) = found;
            M2C_FIELD(node, s32 *, 0xC) = 1;
            M2C_FIELD(node, void **, 0x10) = M2C_FIELD(arg0, void **, 0xD4);
            M2C_FIELD(arg0, void **, 0xD4) = node;
        }
        M2C_FIELD(arg0, s32 *, 0x58) += 1;
        break;
    case 11:
        if (!(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xD4), void **, 8), u32 *, 4) & 0x80000000)) {
            p = M2C_FIELD(arg0, void **, 0x538);
            if (p != NULL) {
#pragma cplusplus on
                ((Node8007E *) p)->destroy();
#pragma cplusplus reset
                M2C_FIELD(arg0, void **, 0x538) = NULL;
            }
            sp4C = 0;
            fn_8009429C(arg0, &sp4C);
        }
        break;
    }
}
#pragma opt_propagation reset
void *fn_8007E4F0(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);

    fn_80093C3C(arg0, arg1, 0x10A);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803E8C10;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 1;
    return arg0;
}

#pragma cplusplus on
void *fn_8007E540(void *arg0, s32 arg1) {
    Node8007E *node;
    Node8007E *cur;

    if (arg0 != 0) {
        node = M2C_FIELD(arg0, Node8007E **, 0x94);
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803E8C10;
        while (node != 0) {
            cur = node;
            node = node->next;
            cur->destroy();
        }
        M2C_FIELD(arg0, Node8007E **, 0x94) = 0;
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void fn_8007E5E0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x80000000);
}

#pragma dont_inline on
#pragma function_align 4
void *fn_8007E5F0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *var_r3;
    void *var_r7;
    for (var_r7 = M2C_FIELD(arg0, void **, 0x94); var_r7 != NULL; var_r7 = M2C_FIELD(var_r7, void **, 0x54C)) {
        if (arg1 == M2C_FIELD(var_r7, s32 *, 0x94) && arg2 == M2C_FIELD(var_r7, s32 *, 0x98) && arg3 == M2C_FIELD(var_r7, s32 *, 0x9C)) break;
    }
    if (var_r7 == NULL) {
        var_r3 = fn_8001787C(0x550);
        if (var_r3 != NULL) {
            s32 id = M2C_FIELD(arg0, s32 *, 0x98);
            M2C_FIELD(arg0, s32 *, 0x98) = id + 1;
            var_r3 = fn_8007CB78(var_r3, (s32)arg0, id);
        }
        M2C_FIELD(var_r3, s32 *, 0x94) = arg1;
        var_r7 = var_r3;
        M2C_FIELD(var_r3, s32 *, 0x98) = arg2;
        M2C_FIELD(var_r3, s32 *, 0x9C) = arg3;
        M2C_FIELD(var_r3, void **, 0x54C) = M2C_FIELD(arg0, void **, 0x94);
        M2C_FIELD(arg0, void **, 0x94) = var_r3;
    }
    M2C_FIELD(var_r7, s32 *, 0x548) += 1;
    return var_r7;
}
#pragma function_align reset
#pragma dont_inline reset

#pragma cplusplus on
void fn_8007E6CC(void *arg0, Node8007E *arg1) {
    Node8007E *cur;
    Node8007E *prev;

    if (--arg1->refcount > 0) {
        return;
    }
    cur = M2C_FIELD(arg0, Node8007E **, 0x94);
    prev = 0;
    goto check;
loop:
    if (cur == arg1) {
        if (prev == 0) {
            M2C_FIELD(arg0, Node8007E **, 0x94) = cur->next;
            cur->destroy();
            return;
        }
        prev->next = cur->next;
        cur->destroy();
        return;
    }
    prev = cur;
    cur = cur->next;
check:
    if (cur != 0) goto loop;
}
#pragma cplusplus reset

s32 fn_8007E744(void *arg0, void *arg1) {
    void *p;

    for (p = M2C_FIELD(arg0, void **, 0x94); p != NULL; p = M2C_FIELD(p, void **, 0x54C)) {
        if (p == arg1) {
            return 1;
        }
    }
    return 0;
}

