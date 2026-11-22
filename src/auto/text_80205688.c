/* Functions from 0x80205688 to 0x80209288, found by decomp-toolkit. */
#include "common.h"
extern void *lbl_8040A4E8[];
extern void *lbl_8040A5E8[];
extern void *lbl_8040A730[];
extern void *lbl_8040A770[];
extern void *lbl_8040A77C[];
extern void *lbl_8040A788[];
extern void *lbl_8040A794[];
extern void *lbl_8040A7A0[];
extern void *lbl_8040A7AC[];
extern void *lbl_8040A7B8[];
#pragma push
#pragma readonly_strings on
const char *lbl_8056F568 = "FaceEffect";
const char *lbl_8056F56C = "Effect";
const char *lbl_8056F570 = "id";
const char *lbl_8056F574 = "pri";
const char *lbl_8056F578 = "reput";
/* the kinsoku characters (Shift-JIS) */
const char *lbl_8056F57C = "\201\101\201\102\201\270\201\254\201\111\201\110\201\105\201\144\201\143\201\166\201\133\201\140\201\152.!?\245";
#pragma pop
const f32 lbl_805748C8[2] = { 99.0f, 388.0f };
#pragma push /* the file's pragma state at its start, restored for the initialiser */

typedef struct StringNode { s32 unk0, unk4; void *str; s32 unkC, unk10; } StringNode;
#pragma cplusplus on
struct OwnedObject { u8 pad[0x10]; virtual ~OwnedObject(); };
extern "C" M2C_UNK fn_80010E90(void *, s32);
extern "C" M2C_UNK fn_80011CA0(s32);
struct ScriptObject {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(void *, const u8 *);
};
#pragma cplusplus reset
extern u8 lbl_8043B210[96];


typedef union {
    u64 v;
    struct { s32 hi; s32 lo; } i;
} Word;
typedef struct { s32 hi; s32 lo; } Pair;
#pragma cplusplus off
void *fn_802056EC(u8 *arg0, s32 arg1);
void fn_80205CD8(void *arg0);
void fn_80205F0C(void *arg0);
void fn_80206068(void *arg0, void *arg1, char *arg2);
void fn_80206618(void *arg0);
void fn_80206C74(void *arg0);
void fn_80206CB4(void *arg0);
void fn_80206DD4(void *arg0);
void fn_80207050(void *arg0);
void fn_802089D8(void *arg0);
void fn_80208BE4(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
extern void fn_800074F8();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
#pragma cplusplus reset
void *lbl_8040A4E8[0x40] = { (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000030, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000000, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000002, (void *)0x00000000, (void *)0x00000007, (void *)0xFFFFFFFF, (void *)0x00000060, (void *)0x00000000, (void *)0x00000101, (void *)0x00000003, (void *)0x00000000, (void *)0x00000007, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000002, (void *)0x00000000, (void *)0x00000007, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000002, (void *)0x00000000, (void *)0x00000007, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000003, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000000 };
#pragma push
#pragma readonly_strings on
void *lbl_8040A5E8[0x28] = { (void *)0x00000001, (void *)"start", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)"stop", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000003, (void *)"loadhsl", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10001001, (void *)"display", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10001000, (void *)"print", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10001002, (void *)"lips", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10001003, (void *)"voice", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
#pragma pop
static inline Word *SetWordValue(Word *dst, Word src) {
    *dst = src;
    return dst;
}




void *fn_80205688(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
          void fn_802057B0();
      M2C_UNK fn_8009518C(void *, void *);
      
      

      fn_80093C3C(arg0, arg1, 0x1000);
      M2C_FIELD(arg0, void **, 0x10) = ((M2C_UNK *)lbl_8040A730);
      M2C_FIELD(arg0, s32 *, 0xB8) = 0;
      M2C_FIELD(arg0, s32 *, 0xBC) = 0;
      fn_802057B0(arg0);
      fn_8009518C(arg0, ((M2C_UNK *)lbl_8040A5E8));
      return arg0;
  }

  void *fn_802056EC(u8 *arg0, s32 arg1) {
      void fn_8020596C(void *);
      M2C_UNK fn_8037D0E8(void *, s32);
      M2C_UNK fn_80093D04(void *, s32);
      M2C_UNK fn_80017884(void *);
      
      s32 temp_r0;
      void *temp_r3;

      if (arg0 != NULL) {
          M2C_FIELD(arg0, M2C_UNK **, 0x10) = ((M2C_UNK *)lbl_8040A730);
          fn_8020596C(arg0);
          if ((arg0 + 0xBC != NULL) && (M2C_FIELD(arg0, void **, 0xBC) != NULL)) {
              temp_r3 = M2C_FIELD(arg0, void **, 0xBC);
              temp_r0 = M2C_FIELD(temp_r3, s32 *, 8) - 1;
              M2C_FIELD(temp_r3, s32 *, 8) = temp_r0;
              if (temp_r0 == 0) {
                  fn_8037D0E8(temp_r3, 0);
              }
          }
          if ((arg0 + 0xB8 != NULL) && (M2C_FIELD(arg0, void **, 0xB8) != NULL)) {
              temp_r3 = M2C_FIELD(arg0, void **, 0xB8);
              temp_r0 = M2C_FIELD(temp_r3, s32 *, 8) - 1;
              M2C_FIELD(temp_r3, s32 *, 8) = temp_r0;
              if (temp_r0 == 0) {
                  fn_8037D0E8(temp_r3, 0);
              }
          }
          fn_80093D04(arg0, 0);
          if (arg1 > 0) {
              fn_80017884(arg0);
          }
      }
      return arg0;
  }

  #pragma opt_common_subs off
#pragma opt_propagation off
void fn_802057B0(void *arg0) {
    M2C_UNK fn_8037D0E8(void *, s32);
    void *fn_803ACD98(void *, char *, s32, s32);
    s32 strlen(const char *);
    extern const u8 lbl_803C92E8[176];
    void *s;
        
    s32 len;
    char *str;

    M2C_FIELD(arg0, f32 *, 0x94) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x98) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x9C) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = -1;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    s = M2C_FIELD(arg0, void **, 0xB8);
    str = (char *) lbl_803C92E8;
    if (s != NULL && --M2C_FIELD(s, s32 *, 8) == 0) {
        fn_8037D0E8(s, 0);
    }
    if (str != NULL && *str != 0) {
        register len = strlen(str);
        if (str == NULL || len <= 0) {
            s = NULL;
        } else {
            s = fn_803ACD98((u8 *) arg0 + 0xB8, str, len, 0);
        }
        M2C_FIELD(arg0, void **, 0xB8) = s;
    } else {
        M2C_FIELD(arg0, void **, 0xB8) = NULL;
    }
    s = M2C_FIELD(arg0, void **, 0xBC);
    str = (char *) lbl_803C92E8;
    if (s != NULL && --M2C_FIELD(s, s32 *, 8) == 0) {
        fn_8037D0E8(s, 0);
    }
    if (str != NULL && *str != 0) {
        register len = strlen(str);
        if (str == NULL || len <= 0) {
            s = NULL;
        } else {
            s = fn_803ACD98((u8 *) arg0 + 0xBC, str, len, 0);
        }
        M2C_FIELD(arg0, void **, 0xBC) = s;
    } else {
        M2C_FIELD(arg0, void **, 0xBC) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, f32 *, 0xC4) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0xC8) = -1;
    for (len = 0; len < 7; len++) {
        ((s32 *)((u8 *)arg0 + 0xD4))[len] = 0;
    }
    M2C_FIELD(arg0, f32 *, 0xFC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xF8) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
}
#pragma opt_propagation reset
#pragma opt_common_subs reset

#pragma cplusplus on
extern "C" void fn_8020596C(void *arg0) {
    ScriptObject *p;
    OwnedObject *owned;
    p=M2C_FIELD(arg0,ScriptObject **,0xA4);
    if(p) { p->v11(); M2C_FIELD(arg0,void **,0xA4)=NULL; }
    p=M2C_FIELD(arg0,ScriptObject **,0xA8);
    if(p) { p->v11(); M2C_FIELD(arg0,void **,0xA8)=NULL; }
    p=M2C_FIELD(arg0,ScriptObject **,0xB4);
    if(p) { p->v11(); M2C_FIELD(arg0,void **,0xB4)=NULL; }
    p=M2C_FIELD(arg0,ScriptObject **,0x100);
    if(p) { p->v11(); M2C_FIELD(arg0,void **,0x100)=NULL; }
    p=M2C_FIELD(arg0,ScriptObject **,0x104);
    if(p) { p->v11(); M2C_FIELD(arg0,void **,0x104)=NULL; }
    p=M2C_FIELD(arg0,ScriptObject **,0x108);
    if(p) { p->v11(); M2C_FIELD(arg0,void **,0x108)=NULL; }
    owned=M2C_FIELD(arg0,OwnedObject **,0xC0);
    if(owned) { delete owned; M2C_FIELD(arg0,void **,0xC0)=NULL; }
    if(M2C_FIELD(arg0,void **,0xAC)) {
        fn_80010E90(M2C_FIELD(arg0,void **,0xAC),0);
        M2C_FIELD(arg0,void **,0xAC)=NULL;
    }
    if(M2C_FIELD(arg0,s32 *,0xC8)!=-1) {
        fn_80011CA0(M2C_FIELD(arg0,s32 *,0xC8));
        M2C_FIELD(arg0,s32 *,0xC8)=-1;
    }
    M2C_FIELD(arg0,u32 *,4)&=0xFFFF0000;
}

extern "C" void fn_80205ADC(void *arg0) {
M2C_UNK fn_80096C94(s32);
M2C_UNK fn_80096D40(s32,s32,s32 *);
M2C_UNK fn_80096DC8(s32,s32,void *,void *);
void *fn_80095D1C(M2C_UNK);
void fn_802006A8(void);
extern const f32 lbl_805748C8[2];
s32 a,b,c,d; void (*cb)(void); void *id; f32 value; void *obj;
a=0; fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA4),void **,0x38),s32 *,4),3,&a);
b=4; fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA4),void **,0x38),s32 *,8),3,&b);
c=0; fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA4),void **,0x38),s32 *,28),3,&c);
d=0; fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA4),void **,0x38),s32 *,16),3,&d);
value=lbl_805748C8[0]-60.0f; obj=(void *)fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA4),void **,0x38),s32 *,16)); M2C_FIELD(obj,f32 *,156)=value; M2C_FIELD(obj,u32 *,240)|=0x80000000;
value=lbl_805748C8[1]-60.0f; obj=(void *)fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA4),void **,0x38),s32 *,16)); M2C_FIELD(obj,f32 *,160)=value; M2C_FIELD(obj,u32 *,240)|=0x80000000;
value=lbl_805748C8[0]; obj=(void *)fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA4),void **,0x38),s32 *,28)); M2C_FIELD(obj,f32 *,172)=value; M2C_FIELD(obj,u32 *,240)|=0x80000000;
value=lbl_805748C8[1]; obj=(void *)fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA4),void **,0x38),s32 *,28)); M2C_FIELD(obj,f32 *,176)=value; M2C_FIELD(obj,u32 *,240)|=0x80000000;
obj=(void *)fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA4),void **,0x38),s32 *,12)); M2C_FIELD(obj,f32 *,160)=8.0f; M2C_FIELD(obj,u32 *,240)|=0x80000000;
obj=(void *)fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA4),void **,0x38),s32 *,20)); M2C_FIELD(obj,f32 *,160)=8.0f; M2C_FIELD(obj,u32 *,240)|=0x80000000;
obj=(void *)fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA4),void **,0x38),s32 *,24)); M2C_FIELD(obj,f32 *,160)=8.0f; M2C_FIELD(obj,u32 *,240)|=0x80000000;
id=fn_80095D1C(0x1002); cb=fn_802006A8; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA4),void **,0x38),s32 *,32),0x100,&cb,&id); }

extern "C" s32 fn_80092B34(u64);
extern "C" M2C_UNK fn_80096C94(s32);
extern "C" void fn_800A6B68(void *, s32, s32);
extern "C" s32 fn_8037D0E8(void *, s32);
#pragma opt_common_subs off
extern "C" void fn_80205CD8(void *arg0) {
typedef struct { union { s32 i; f32 f; } value; void *obj; s32 unk8, unkC, type; } Variant;

Variant v;
void *obj;
s32 active, cond, count, value;
f32 f;
if (!(M2C_FIELD(arg0, u32 *, 4) & 0x20)) return;
if (M2C_FIELD(arg0, u32 *, 4) & 1) M2C_FIELD(arg0, f32 *, 0xc4) += 0.25f;
else M2C_FIELD(arg0, f32 *, 0xc4) = M2C_FIELD(arg0, f32 *, 0xc4) - 0.25f;
f = M2C_FIELD(arg0, f32 *, 0xc4);
if (f > 1.0f) f = 1.0f;
if (f < 0.0f) f = 0.0f;
M2C_FIELD(arg0, f32 *, 0xc4) = f;
if (!(M2C_FIELD(arg0, u32 *, 4) & 0x40)) {
obj = (void *)fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), void **, 0x38), s32 *, 0));
M2C_FIELD(obj, u32 *, 0xf0) &= ~0x8000;
return;
}
active = 0;
cond = fn_80092B34(0x440) != 0;
if (cond) cond = !(M2C_FIELD(arg0, s32 *, 4) & 0x8000);
if (cond) {
fn_800A6B68(&v, 2, 0x1b);
active = 1;
if (v.type == 0) value = v.value.i;
else if (v.type == 1) value = (s32)v.value.f;
else value = 0;
cond = value == 0;
}
if (active && &v.obj != NULL) { obj = v.obj; if (obj) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }
if (cond) M2C_FIELD(arg0, f32 *, 0x98) = M2C_FIELD(arg0, f32 *, 0x98) - (f32)M2C_FIELD(lbl_8043B210, u32 *, 0) * M2C_FIELD(lbl_8043B210, f32 *, 0x44) / 12.0f;
else M2C_FIELD(arg0, f32 *, 0x98) = M2C_FIELD(arg0, f32 *, 0x98) + (f32)M2C_FIELD(lbl_8043B210, u32 *, 0) * M2C_FIELD(lbl_8043B210, f32 *, 0x44) / 12.0f;
f = M2C_FIELD(arg0, f32 *, 0x98);
if (f > 1.0f) f = 1.0f;
if (f < 0.0f) f = 0.0f;
M2C_FIELD(arg0, f32 *, 0x98) = f;
}
#pragma global_optimizer reset
#pragma opt_common_subs reset

#pragma cplusplus reset

void fn_80205F0C(void *arg0) {
M2C_UNK fn_80096C94(s32);
s32 __cvt_fp2unsigned(f32);

void *obj;
u32 alpha;
u32 flags;
if(M2C_FIELD(arg0,u32 *,4)&0x40){
obj=(void *)fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA4),void **,0x38),s32 *,0));
M2C_FIELD(obj,u32 *,240)|=0x8000;
alpha=__cvt_fp2unsigned(255.0f*(M2C_FIELD(arg0,f32 *,0x94)*M2C_FIELD(arg0,f32 *,0x98)));
M2C_FIELD(obj,u32 *,116)=(M2C_FIELD(obj,u32 *,116)&0xFFFFFF)|(alpha<<24);
M2C_FIELD(obj,u32 *,120)=(M2C_FIELD(obj,u32 *,120)&0xFFFFFF)|(alpha<<24);
M2C_FIELD(obj,u32 *,124)=(M2C_FIELD(obj,u32 *,124)&0xFFFFFF)|(alpha<<24);
M2C_FIELD(obj,u32 *,128)=(M2C_FIELD(obj,u32 *,128)&0xFFFFFF)|(alpha<<24);
M2C_FIELD(obj,f32 *,156)=M2C_FIELD(arg0,f32 *,0xF8);
flags=M2C_FIELD(obj,u32 *,240)|0x80000000;
M2C_FIELD(obj,u32 *,240)=flags;
M2C_FIELD(obj,f32 *,160)=M2C_FIELD(arg0,f32 *,0xFC);
M2C_FIELD(obj,u32 *,240)=flags;
obj=M2C_FIELD(arg0,void **,0xB4);
M2C_FIELD(obj,u32 *,552)|=0x8000;
alpha=__cvt_fp2unsigned(255.0f*(M2C_FIELD(arg0,f32 *,0x94)*M2C_FIELD(arg0,f32 *,0x98)));
M2C_FIELD(obj,u32 *,428)=(M2C_FIELD(obj,u32 *,428)&0xFFFFFF)|(alpha<<24);
M2C_FIELD(obj,u32 *,432)=(M2C_FIELD(obj,u32 *,432)&0xFFFFFF)|(alpha<<24);
M2C_FIELD(obj,u32 *,436)=(M2C_FIELD(obj,u32 *,436)&0xFFFFFF)|(alpha<<24);
M2C_FIELD(obj,u32 *,440)=(M2C_FIELD(obj,u32 *,440)&0xFFFFFF)|(alpha<<24);
M2C_FIELD(obj,f32 *,468)=M2C_FIELD(arg0,f32 *,0xF8);
flags=M2C_FIELD(obj,u32 *,552)|0x80000000;
M2C_FIELD(obj,u32 *,552)=flags;
M2C_FIELD(obj,f32 *,472)=M2C_FIELD(arg0,f32 *,0xFC);
M2C_FIELD(obj,u32 *,552)=flags;
}
}

#pragma cplusplus on
extern "C" void fn_80206068(void *arg0, void *arg1, char *arg2) {
StringNode *fn_803AF448(void *);
M2C_UNK fn_8037D0E8(void *,s32);
void *fn_803ACD98(void *,char *,s32,s32);
s32 strlen(const char *);
extern const u8 lbl_803C92E8[176];
StringNode *q;
void *s;
s32 len;
s32 value;
StringNode *p;
void *obj;
p=fn_803AF448(arg1);
p->unk4=1;
p->unk10=2;
s=M2C_FIELD(p,void **,8);
if(s!=NULL && --M2C_FIELD(s,s32 *,8)==0) fn_8037D0E8(s,0);
if(arg2!=NULL && *arg2!=0) {
len=strlen(arg2);
if(arg2==NULL || len<=0) s=NULL;
else s=fn_803ACD98(&p->str,arg2,len,0);
M2C_FIELD(p,void **,8)=s;
} else M2C_FIELD(p,void **,8)=NULL;
value=M2C_FIELD(arg0,s32 *,0xD4);
q=fn_803AF448(p);
q->unk4=0;
q->unk10=0;
q->unkC=value;
s=M2C_FIELD(q,void **,8);
if(s!=NULL && --M2C_FIELD(s,s32 *,8)==0) fn_8037D0E8(s,0);
M2C_FIELD(q,void **,8)=NULL;
obj=M2C_FIELD(arg0,void **,0xB0);
if(obj!=NULL) {
obj=M2C_FIELD(obj,void **,0x38);
((ScriptObject *)obj)->v12(p,lbl_803C92E8+1);
}
}
#pragma cplusplus reset
void fn_802061C0(void *arg0) {
    M2C_UNK fn_80096C94(s32);
    fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), void **, 0x38), s32 *, 0x1C));
}

void fn_802061D0(void *arg0) {
    void *fn_80095D1C(M2C_UNK);
    M2C_UNK fn_8007FFAC(void *, s32, s32);
    void *mgr;
    void *p;
    void *q;
    s32 id;
    s32 val;

    mgr = fn_80095D1C(0x105);
    p = M2C_FIELD(arg0, void **, 0xB0);
    if (p != NULL) {
        id = M2C_FIELD(arg0, s32 *, 0x10C);
        if (id == 0) {
            q = M2C_FIELD(M2C_FIELD(p, void **, 0x38), void **, 0xB0);
            if (q != NULL) {
                id = M2C_FIELD(q, u16 *, 8);
            } else {
                id = 0;
            }
        }
        if (id != -2) {
            q = M2C_FIELD(arg0, void **, 0xB4);
            val = M2C_FIELD(q, s32 *, 0x388);
            M2C_FIELD(q, s32 *, 0x38C) = val;
            fn_8007FFAC(mgr, id, val);
        }
    }
}

#pragma fp_contract off
#pragma dont_inline on
void fn_8020624C(void *arg0) {
void *fn_80095D1C(M2C_UNK);
M2C_UNK fn_8007FFAC(void *, s32, s32);
s32 fn_8006F794(void *);
void fn_8006F7E4(void *, s32);
void *mgr;
void *p;
s32 id, value, delta;
f32 old, next;
if (M2C_FIELD(arg0,u32 *,4)&8) {
mgr=fn_80095D1C(0x105);
next=M2C_FIELD(arg0,f32 *,0xA0)+(f32)M2C_FIELD(lbl_8043B210,u32 *,0)*M2C_FIELD(lbl_8043B210,f32 *,0x44);
delta=(s32)next-(s32)M2C_FIELD(arg0,f32 *,0xA0);
M2C_FIELD(arg0,f32 *,0xA0)=next;
if(delta>0) fn_8006F7E4((u8*)arg0+0xCC,delta);
value=fn_8006F794((u8*)arg0+0xCC);
if(value==6) value=-1;
id=M2C_FIELD(arg0,s32 *,0x10C);
if(id==0) {
p=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xB0),void **,0x38),void **,0xB0);
if(p) id=M2C_FIELD(p,u16 *,8); else id=0;
}
if(id!=-2) fn_8007FFAC(mgr,id,value);
} else {
next=M2C_FIELD(arg0,f32 *,0xA0)+(f32)M2C_FIELD(lbl_8043B210,u32 *,0)*M2C_FIELD(lbl_8043B210,f32 *,0x44);
M2C_FIELD(arg0,f32 *,0xA0)=next;
if(next>0.0f) {
M2C_FIELD(arg0,f32 *,0xA0)=next-8.0f;
fn_802061D0(arg0);
}
}
}
#pragma dont_inline reset
#pragma fp_contract reset

#pragma dont_inline on
void fn_802063A0(void *arg0) {
    void *fn_80095D1C(M2C_UNK);
    M2C_UNK fn_8007FFAC(void *, s32, s32);
    void *mgr;
    void *q;
    s32 id;

    mgr = fn_80095D1C(0x105);
    id = M2C_FIELD(arg0, s32 *, 0x10C);
    if (id == 0) {
        q = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB0), void **, 0x38), void **, 0xB0);
        if (q != NULL) {
            id = M2C_FIELD(q, u16 *, 8);
        } else {
            id = 0;
        }
    }
    if (id != -2) {
        fn_8007FFAC(mgr, id, -1);
    }
}
#pragma dont_inline off

void fn_8020640C(void *arg0) {
    M2C_UNK fn_80011CA0(s32);
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC8);
    if (temp_r0 != -1) {
        fn_80011CA0(temp_r0);
        M2C_FIELD(arg0, s32 *, 0xC8) = -1;
    }
}

s32 fn_80206450(void) {
    void *fn_80095D1C(M2C_UNK);
    void *a;
    void *b;

    a = fn_80095D1C(0x1006);
    b = fn_80095D1C(0x1009);
    if (M2C_FIELD(a, s32 *, 4) & 0x1000) {
        return 0;
    }
    return !(M2C_FIELD(b, s32 *, 4) & 0x200);
}

void fn_802064AC(s32 arg0,s32 *arg1,s32 *arg2) {
s32 fn_80008168(void);
s32 fn_800081A4(void);
void *fn_8007F920(void *,u16,s32,s32);
void *fn_80095D1C(M2C_UNK);
s32 fn_801A2034(void);
s32 fn_801A20D0(void);
extern const u16 lbl_803C92BC[];
const u16 *p;
void *value;
u32 i;
void *obj;
if(fn_80008168()!=0) {
*arg2=0;
if(fn_801A2034()!=0) *arg1=4;
else if(fn_801A20D0()!=0) *arg1=5;
else *arg1=4;
} else {
*arg1=0;
if(fn_800081A4()!=0) *arg2=0;
else {
*arg2=1;
value=fn_80095D1C(0x105);
p=lbl_803C92BC;
for(i=0;i<14;i++,p++) {
obj=fn_8007F920(value,*p,0,0);
if(obj!=NULL && !(M2C_FIELD(obj,u32 *,4)&0x40)) {
*arg2=0;
break;
}
}
}
}
}

s32 fn_802065C0(void *arg0) {
    void *fn_80095D1C(M2C_UNK);
    void *temp_r3;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x80) {
        return 1;
    }
    temp_r3 = fn_80095D1C(0x1003);
    if ((temp_r3 != NULL) && (M2C_FIELD(temp_r3, s32 *, 4) & 0x1000)) {
        return 1;
    }
    return 0;
}

#pragma opt_lifetimes off
void fn_80206618(void *arg0) {
void *fn_8001787C(s32);
void *fn_800AEEC0(void*,void*,const u8*,const u8*,s32,s32,s32);
void *fn_80097004(void*,void*,s32);
void *fn_800985C4(void*,void*,s32,s32,const u8*);
void *fn_80097D50(void*,void*,s32,s32,const u8*);
s32 fn_800A8C9C(s32,u32,s32);
s32 fn_800A8D38(s32,u32,s32,s32);
void fn_8009625C(void*,s32,void*,s32);
void fn_800972B8(void*,s32,void*,s32,s32);
void *fn_800ABAC8(void*,void*,s32,s32,s32);
s32 fn_800AC080(void*);
s32 fn_800AC05C(void*);
void *fn_80010E2C(s32,s32);
M2C_UNK fn_8037EDD0(void*,s32,s32);
void *fn_8000D760(s32);
void *fn_800B9868(void*,s32,s32);
void fn_800BC29C(void*,s32,s32);
void *fn_80070AD0(void*,void*,s32);
void *fn_80071708(void*,void*);
void fn_80094BAC(void*,void*,s32,s32*,s32*,s32*,s32*,s32*);
void fn_803AD26C(Pair*);
void fn_803AD27C(Pair*,s32);
void fn_8020596C(void*);
M2C_UNK fn_800179FC(void*,const u8*,...);
M2C_UNK fn_8009429C(void*,s32*);
extern const u8 lbl_803C92E8[176];

extern const char *lbl_8056F57C;
Pair pair;
s32 sp20,sp1C,sp18,sp14,sp10,spC,zero;
s32 flags,spr1,spr,tex,gt,ghsl,size;
u32 w0,w1,b0,b1;
void *p;

switch(M2C_FIELD(arg0,s32*,0x58)){
case -1:
fail:
M2C_FIELD(arg0,s32*,0x58)=-1;
fn_8020596C(arg0);
fn_802057B0(arg0);
sp20=-1;
fn_8009429C(arg0,&sp20);
break;
case 0:
fn_8020596C(arg0);
fn_802057B0(arg0);
p=fn_8001787C(0x168);
if(p)p=fn_800AEEC0(p,arg0,lbl_803C92E8+6,lbl_803C92E8+0x16,0,0,0);
M2C_FIELD(arg0,void**,0xA8)=p;
M2C_FIELD(arg0,s32*,0x58)++;
case 1:
flags=M2C_FIELD(M2C_FIELD(arg0,void**,0xA8),u32*,4);
if(flags&0x80000000)return;
if(!(flags&0x20000000)||(flags&0x40000000)){fn_800179FC(arg0,lbl_803C92E8+0x26);goto fail;}
p=fn_8001787C(0x58);
if(p)p=fn_800ABAC8(p,arg0,M2C_FIELD(M2C_FIELD(arg0,void**,0xA8),s32*,0x48),M2C_FIELD(M2C_FIELD(arg0,void**,0xA8),s32*,0x4C),0);
M2C_FIELD(arg0,void**,0x100)=p;
M2C_FIELD(arg0,s32*,0x58)++;
case 2:
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x100),u32*,4)&0x80000000)return;
p=M2C_FIELD(arg0,void**,0xA8);
if(p){
#pragma cplusplus on
((ScriptObject*)p)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0xA8)=0;
}
p=fn_8001787C(0x164);
if(p)p=fn_80097004(p,arg0,9);
M2C_FIELD(arg0,void**,0xA4)=p;
spr1=fn_800A8C9C(fn_800AC05C(M2C_FIELD(arg0,void**,0x100)),0x48535052,fn_800AC080(M2C_FIELD(arg0,void**,0x100)));
tex=fn_800A8C9C(fn_800AC05C(M2C_FIELD(arg0,void**,0x100)),0x48544558,fn_800AC080(M2C_FIELD(arg0,void**,0x100)));
if(!spr1||!tex){fn_800179FC(arg0,lbl_803C92E8+0x35);goto fail;}
p=fn_8001787C(0x3c);
if(p)p=fn_800985C4(p,arg0,spr1,tex,lbl_803C92E8);
fn_8009625C(M2C_FIELD(M2C_FIELD(arg0,void**,0xA4),void**,0x40),0,p,1);
spr=fn_800A8C9C(fn_800AC05C(M2C_FIELD(arg0,void**,0x100)),0x41424441,fn_800AC080(M2C_FIELD(arg0,void**,0x100)));
tex=fn_800A8C9C(fn_800AC05C(M2C_FIELD(arg0,void**,0x100)),0x41425253,fn_800AC080(M2C_FIELD(arg0,void**,0x100)));
if(!spr||!tex){fn_800179FC(arg0,lbl_803C92E8+0x35);goto fail;}
p=fn_8001787C(0x3c);
if(p)p=fn_80097D50(p,arg0,spr,tex,lbl_803C92E8);
fn_8009625C(M2C_FIELD(M2C_FIELD(arg0,void**,0xA4),void**,0x40),1,p,1);
spr=fn_800A8D38(fn_800AC05C(M2C_FIELD(arg0,void**,0x100)),0x41424441,1,fn_800AC080(M2C_FIELD(arg0,void**,0x100)));
tex=fn_800A8D38(fn_800AC05C(M2C_FIELD(arg0,void**,0x100)),0x41425253,1,fn_800AC080(M2C_FIELD(arg0,void**,0x100)));
if(!spr||!tex){fn_800179FC(arg0,lbl_803C92E8+0x35);goto fail;}
p=fn_8001787C(0x3c);
if(p)p=fn_80097D50(p,arg0,spr,tex,lbl_803C92E8);
fn_8009625C(M2C_FIELD(M2C_FIELD(arg0,void**,0xA4),void**,0x40),2,p,1);
p=fn_8001787C(0x3c);
if(p)p=fn_80070AD0(p,arg0,7);
M2C_FIELD(arg0,void**,0xB0)=p;
fn_8009625C(M2C_FIELD(M2C_FIELD(arg0,void**,0xA4),void**,0x40),3,p,1);
gt=fn_800A8C9C(fn_800AC05C(M2C_FIELD(arg0,void**,0x100)),0x47545041,fn_800AC080(M2C_FIELD(arg0,void**,0x100)));
p=fn_8001787C(0x390);
if(p)p=fn_80071708(p,arg0);
M2C_FIELD(arg0,void**,0xB4)=p;
M2C_FIELD(M2C_FIELD(arg0,void**,0xB4),s32*,0x220)=0x40;
M2C_FIELD(M2C_FIELD(arg0,void**,0xB4),u32*,0x228)|=0x1000;
M2C_FIELD(M2C_FIELD(arg0,void**,0xB4),s32*,0x21C)=3;
M2C_FIELD(M2C_FIELD(arg0,void**,0xB4),u32*,0x228)|=0x2000;
spC=gt;sp10=1;sp14=(s32)lbl_8056F57C;sp18=3;sp1C=0xF;
fn_80094BAC(arg0,M2C_FIELD(arg0,void**,0xB4),0x01121000,&sp1C,&sp18,&sp14,&sp10,&spC);
ghsl=fn_800A8C9C(fn_800AC05C(M2C_FIELD(arg0,void**,0x100)),0x4748534C,fn_800AC080(M2C_FIELD(arg0,void**,0x100)));
w0=M2C_FIELD(ghsl,u32*,4);
w1=M2C_FIELD(ghsl,u32*,8);
b0=((w0&0xFF)<<24)|((w0&0xFF00)<<8)|((w0&0xFF0000)>>8)|((w0&0xFF000000)>>24);
b1=((w1&0xFF)<<24)|((w1&0xFF00)<<8)|((w1&0xFF0000)>>8)|((w1&0xFF000000)>>24);
size=b0+b1;
p=(void*)fn_80010E2C(size,0);
M2C_FIELD(arg0,void**,0xAC)=p;
fn_8037EDD0(p,ghsl,size);
fn_803AD26C(&pair);
fn_803AD27C(&pair,M2C_FIELD(arg0,s32*,0xAC));
M2C_FIELD(arg0,s32*,0x58)++;
break;
case 3:
flags=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0xA4),void**,0x40),u32*,4);
if(flags&0x80000000)break;
M2C_FIELD(arg0,s32*,0x58)++;
case 4:
ghsl=fn_800A8C9C(fn_800AC05C(M2C_FIELD(arg0,void**,0x100)),0x47545041,fn_800AC080(M2C_FIELD(arg0,void**,0x100)));
p=(void*)fn_8000D760(0xA0);
if(p)p=fn_800B9868(p,1,1);
M2C_FIELD(arg0,void**,0xC0)=p;
fn_800BC29C(p,ghsl,1);
fn_800972B8(M2C_FIELD(arg0,void**,0xA4),9,((u8 *)lbl_8040A4E8),0x30,3);
fn_80205ADC(arg0);
p=M2C_FIELD(arg0,void**,0x100);
if(p){
#pragma cplusplus on
((ScriptObject*)p)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x100)=0;
}
M2C_FIELD(arg0,u32*,4)|=0x20;
zero=0;
fn_8009429C(arg0,&zero);
break;
}
}
#pragma opt_lifetimes reset

void fn_80206C74(void *arg0) {
    void fn_8020596C(void *);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_8020596C(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma global_optimizer off
void fn_80206CB4(void *arg0) {
 u64 fn_803AD5E0(Pair *,s32);
 u64 fn_803AD394(Word *);
 u64 fn_803AD6E0(Pair *,const void *,s32);
 s32 fn_803AD36C(Word *);
 void fn_8009497C(void *,void *,s32,void **);
 s32 fn_80208E28(void *,s32);
 M2C_UNK fn_8009429C(void *,s32 *);
 extern const u8 lbl_803C92E8[176];
 Pair src;
 Word x;
 Word t1;
 Word t2;
 Word t3;
 Pair *p;
 s32 zero;
 Word t4;
 void *param;
 register void *obj;
 if(M2C_FIELD(arg0,s32 *,0x58)==0) goto first;
 if(M2C_FIELD(arg0,s32 *,0x58)==1) goto second;
 goto done;
 first: {
 p=M2C_FIELD(arg0,Pair **,0x38);
 src.hi=p->hi; src.lo=p->lo;
 t1.v=fn_803AD5E0(&src,0);
 x=t1;
 t2.v=fn_803AD394(&x);
 M2C_FIELD(arg0,s32 *,0xD4)=t2.i.lo;
 fn_80208E28(arg0,0);
 t3.v=fn_803AD6E0(&src,lbl_803C92E8+1,0);
 x=t3;
 if(fn_803AD36C(&x)!=0xC0) {
 obj=M2C_FIELD(M2C_FIELD(arg0,void **,0xB0),void **,0x38);
 t4=x;
 M2C_FIELD(obj,Word *,(unsigned)0x88)=x;
 param=(u8 *)obj+0x88;
 fn_8009497C(arg0,obj,3,&param);
 }
 M2C_FIELD(arg0,s32 *,0x58)++;
 goto done;
 } second: { zero=0; fn_8009429C(arg0,&zero);
 }
 done:;
}
#pragma global_optimizer reset
void fn_80206DD4(void *arg0) {
    M2C_UNK fn_8009429C(void *, s32 *);
    void fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, s32);
    f32 fn_80091DE0(void);
    void *fn_80095D1C(M2C_UNK);
    void fn_80094904(void *, void *, s32);
    
    
    s32 value[5];
    s32 sp10, spC, sp8;
    void *obj;
    f32 duration;
    f32 step;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        if (M2C_FIELD(arg0, s32 *, 0x38) != 0 && (M2C_FIELD(arg0, s32 *, 4) & 0x40)) {
            sp10 = 0;
            fn_8009429C(arg0, &sp10);
            return;
        }
        if (M2C_FIELD(arg0, s32 *, 0x38) == 0 && !(M2C_FIELD(arg0, s32 *, 4) & 0x40)) {
            spC = 0;
            fn_8009429C(arg0, &spC);
            return;
        }
        M2C_FIELD(arg0, s32 *, 4) |= 0x40;
        if (M2C_FIELD(arg0, s32 *, 0x34) < 2) {
            fn_800A6B68(value, 2, 1);
            if (value[4] == 0) duration = (f32)value[0];
            else if (value[4] == 1) duration = *(f32 *)value;
            else duration = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x3C) = duration;
            if ((u32)&value[1] != 0) {
                obj = (void *)value[1];
                if (obj != NULL && --M2C_FIELD(obj, s32 *, 8) == 0) fn_8037D0E8(obj, 0);
            }
        }
        if (M2C_FIELD(arg0, f32 *, 0x3C) < 1.0f) M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x9C) = M2C_FIELD(arg0, f32 *, 0x3C);
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 1:
        step = (f32)M2C_FIELD(lbl_8043B210, u32 *, 0) * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0x9C) -= step * fn_80091DE0();
        if (M2C_FIELD(arg0, f32 *, 0x9C) < 0.0f) M2C_FIELD(arg0, f32 *, 0x9C) = 0.0f;
        if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
            M2C_FIELD(arg0, f32 *, 0x94) = 1.0f - M2C_FIELD(arg0, f32 *, 0x9C) / M2C_FIELD(arg0, f32 *, 0x3C);
        } else {
            M2C_FIELD(arg0, f32 *, 0x94) = M2C_FIELD(arg0, f32 *, 0x9C) / M2C_FIELD(arg0, f32 *, 0x3C);
        }
        if (0.0f != M2C_FIELD(arg0, f32 *, 0x9C)) return;
        if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
            fn_80094904(arg0, fn_80095D1C(0x1002), 0x10021003);
        }
        M2C_FIELD(arg0, s32 *, 0x58)++;
        return;
    case 2:
        if (M2C_FIELD(arg0, s32 *, 0x38) != 0) M2C_FIELD(arg0, s32 *, 4) |= 0x40;
        else M2C_FIELD(arg0, s32 *, 4) &= ~0x40;
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}

#pragma cplusplus on
extern "C" void fn_80207050(void *arg0) {
    void *fn_80095D1C(s32);
    void *fn_800A6B60(void);
    void *fn_800A3CB4(void *, s32);
    void fn_800A6B68(void *, s32, s32);
    s32 __cvt_fp2unsigned(f32);
    s32 fn_80091B58(void);
    s32 fn_80092B6C(s32, u32);
    void fn_80094E5C(void *, u32, void *);
    M2C_UNK fn_8037D0E8(void *, s32);
    void *fn_800A6B18(void);
    s32 fn_800A38B0(void *, void *, s32);
    void fn_800A6BDC(s32, s32, void *);
    s32 fn_800914AC(void);
    s32 fn_80011C84(s32, s32, s32);
    void *fn_8008F528(s32);
    M2C_UNK fn_800179FC(void *, const u8 *, ...);
    s32 fn_8006F64C(void *, void *, s32, s32);
    s32 fn_80011CD0(s32);
    void fn_800945D0(void *, u32, void *, void *, void *, void *, void *);
    void fn_80011CAC(s32, s32);
    void fn_80094348(void *, u32);
    void fn_8000CD34(s32, s32, s32);
    M2C_UNK fn_80096D40(s32, s32, s32 *);
    
    
    extern void *lbl_8056FC10;
    extern const u8 lbl_803C92E8[176];
    typedef struct { union { s32 i; f32 f; } value; void *obj; s32 unk8, unkC, type; } Variant;
    Variant v1, v2, v;
    void *p29, *p30;
    s32 n, i28, i26, i27, i25, i24, i23, i31, value, count;
void *a24p,*a28p,*a2cp,*a30p;
    s32 blocked,disallow;
    f32 fn_8009195C(void);s32 fn_80011CDC(s32);s32 fn_800160C8(void);
    s32 menuB,menuA,param;
    void *a34;
    s32 a30,a2c,a28,a24,t,event10,event20,event30,begin30,event40,endResult;
    void *ref;
void *dialog,*controller;
    Variant v7,v6,v28,v10,v11,v12,v13,v20,v21,v22,v23,v30,v31,v35,v36;
    f32 fade, rate;
struct {f32 v;} elapsed;
    void *menu;
    f32 fn_80091DE0(void);
void *fn_8001787C(s32);s32 fn_800116AC(void);
void *fn_800DA24C(void*,void*,s32,s32,s32);s32 fn_800DB4EC(void*);
void *fn_800E22D4(void*,void*);
void fn_800943B0(void*,u32,void*);
void *fn_800C136C(void);s32 fn_8000FD20(void);
void *fn_800BFEDC(void*,void*,s32,u32);void fn_800BFF78(void*,f32);
void fn_800C124C(void*,void*);void fn_800C1188(void*,s32);
void fn_800C11A4(void*);void fn_800C11BC(void*);s32 fn_800C11D4(void*);
void fn_800A38A4(void*,void*,s32);M2C_UNK fn_8009429C(void*,s32*);

    void fn_800BA7A4(void *); void fn_800BA7B4(void *);
    

    fn_80095D1C(0x105);
    n = M2C_FIELD(arg0, s32 *, 0x34);
    p29 = (n >= 1) ? M2C_FIELD(arg0, void **, 0x38) : NULL;
    p30 = (n >= 3) ? fn_800A3CB4(fn_800A6B60(), M2C_FIELD(arg0, s32 *, 0x40)) : NULL;
    n = M2C_FIELD(arg0, s32 *, 0x34);
    i28 = (n >= 6) ? M2C_FIELD(arg0, s32 *, 0x4C) : -1;
    if(p30 != NULL)i24=M2C_FIELD(p30,s32*,0x14);else i24=0;
    i27 = (n >= 4) ? M2C_FIELD(arg0, s32 *, 0x44) : 0;
    if (n >= 5) i23 = M2C_FIELD(arg0, s32 *, 0x48); else i23 = 0;

    fn_800A6B68(&v1, 2, 4);
    if (v1.type == 0) value = v1.value.i;
    else if (v1.type == 1) value = (s32) v1.value.f;
    else value = 0;
    i26 = 0;
    if (value == 0) {
        if ((u32)__cvt_fp2unsigned(255.0f * (M2C_FIELD(arg0, f32 *, 0x94) * M2C_FIELD(arg0, f32 *, 0x98))) == 0xff) i26 = 1;
    }
    if (&v1.obj != NULL && (ref=v1.obj) != NULL) {
        count = M2C_FIELD(ref, s32 *, 8) - 1;
        M2C_FIELD(ref, s32 *, 8) = count;
        if (count == 0) fn_8037D0E8(ref, 0);
    }

    fn_800A6B68(&v2, 2, 5);
    if (v2.type == 0) value = v2.value.i;
    else if (v2.type == 1) value = (s32) v2.value.f;
    else value = 0;
    i25 = 0;
    if (value == 0) {
        if ((u32)__cvt_fp2unsigned(255.0f * (M2C_FIELD(arg0, f32 *, 0x94) * M2C_FIELD(arg0, f32 *, 0x98))) == 0xff) i25 = 1;
    }
    if (&v2.obj != NULL && (ref=v2.obj) != NULL) {
        count = M2C_FIELD(ref, s32 *, 8) - 1;
        M2C_FIELD(ref, s32 *, 8) = count;
        if (count == 0) fn_8037D0E8(ref, 0);
    }

    if (fn_80091B58() != 0 && i25 != 0 && !(M2C_FIELD(arg0, u32 *, 4) & 0x4000)) {
        if (((s32(*)(u64))fn_80092B6C)(0x10080) != 0
            || ((s32(*)(u64))fn_80092B6C)(0x20100) != 0
            || ((s32(*)(u64))fn_80092B6C)(0x100010) != 0
            || ((s32(*)(u64))fn_80092B6C)(0x200020) != 0
            || ((s32(*)(u64))fn_80092B6C)(0x41000) != 0
            || ((s32(*)(u64))fn_80092B6C)(0x82000) != 0) {
            M2C_FIELD(arg0, u32 *, 4) |= 4;
        }
    }

    i31 = fn_80091B58() != 0 && !(M2C_FIELD(arg0, u32 *, 4) & 4);

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        M2C_FIELD(arg0, u32 *, 4) &= ~8;
        M2C_FIELD(arg0, s32 *, 0xC8) = -1;
        M2C_FIELD(arg0, s32 *, 0x110) = 0;
        param = 1;
        fn_80094E5C(arg0, 0x10001001, &param);
        M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58) + 1;
        break;
    case 1:
        if (i28 >= 0) {
            void *mgr = fn_800A6B18();
            if (mgr != NULL) {
                v.value.i = fn_800A38B0(mgr, p29, i28);
                v.obj = NULL;
                v.type = 0;
                fn_800A6BDC(3, 0x12, &v);
                if (&v.obj != NULL && (ref=v.obj) != NULL) {
                    count = M2C_FIELD(ref, s32 *, 8) - 1;
                    M2C_FIELD(ref, s32 *, 8) = count;
                    if (count == 0) fn_8037D0E8(ref, 0);
                }
            }
        }
        if (i27 > 0 && fn_800914AC() == 0) {
            void *m;
            void *r;
            M2C_FIELD(arg0, s32 *, 0xC8) = fn_80011C84(i27, 1, 0);
            m = fn_80095D1C(0x117);
            if (M2C_FIELD(m, u32 *, 4) & 0x8000) r = fn_8008F528(1);
            else r = NULL;
            if (r == NULL) {
                fn_800179FC(arg0, lbl_803C92E8 + 0x41);
            } else if (fn_8006F64C((u8 *)arg0 + 0xCC, r, i27, 0) != 0) {
                M2C_FIELD(arg0, u32 *, 4) |= 8;
            }
        }
        M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58) + 1;
    case 2: {
        void *q;
        if (M2C_FIELD(arg0, s32 *, 0xC8) != -1 && fn_80011CD0(M2C_FIELD(arg0, s32 *, 0xC8)) == 0) break;
        q = M2C_FIELD(arg0, void **, 0xB8);
        if (q != NULL) {
            count = M2C_FIELD(q, s32 *, 8) - 1;
            M2C_FIELD(q, s32 *, 8) = count;
            if (count == 0) fn_8037D0E8(q, 0);
        }
        q = M2C_FIELD(arg0, void **, 0xBC);
        if (q != NULL) M2C_FIELD(q, s32 *, 8)++;
        M2C_FIELD(arg0, void **, 0xB8) = q;
        a24 = M2C_FIELD(arg0, s32 *, 0xC8) != -1;
a24p=&a24;
        a28 = i24;a28p=&a28;
        a2c = (s32)p29;a2cp=&a2c;
        a30 = 0;a30p=&a30;
        a34 = q ? (u8 *)q + 0xC : lbl_8056FC10;
        fn_800945D0(M2C_FIELD(arg0, void **, 0xB4), 0x1121001, &a34, a30p, a2cp, a28p, a24p);
        M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58) + 1;
    }
    case 3:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u32 *, 4) & 0x80000000) break;
        if (M2C_FIELD(arg0, s32 *, 0xC8) != -1) fn_80011CAC(M2C_FIELD(arg0, s32 *, 0xC8), 0);
        fn_80094348(M2C_FIELD(arg0, void **, 0xB4), 0x1121002);
        M2C_FIELD(arg0, f32 *, 0xA0) = 0.0f;
        M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58) + 1;
        break;
    case 4:
        if (i23 != 0 && ((s32(*)(u64))fn_80092B6C)(0x2000000) != 0) {
            M2C_FIELD(arg0, s32 *, 0x110) = 1;
            goto finish;
        }
        if (M2C_FIELD(arg0, s32 *, 0xC8) == -1) {
            if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u32 *, 4) & 0x80000000)) {
                fn_802063A0(arg0);
                goto nextState;
            }
            if ((((s32(*)(u64))fn_80092B6C)(0x1000000) != 0 || fn_80092B34(0x2000000) != 0
                || (M2C_FIELD(arg0, u32 *, 4) & 4)) && i26 != 0) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u32 *, 4) |= 0x4000;
                fn_802063A0(arg0);
                goto nextState;
            }
        } else {
            if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u32 *, 4) & 0x80000000)) {
                fn_8020624C(arg0);
                goto nextState;
            }
            if (((s32(*)(u64))fn_80092B6C)(0x2000000) != 0 && i26 != 0) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u32 *, 4) |= 0x4000;
                fn_8020640C(arg0);
                fn_802063A0(arg0);
                goto nextState;
            }
            if ((((s32(*)(u64))fn_80092B6C)(0x1000000) != 0 || (M2C_FIELD(arg0, u32 *, 4) & 4)) && i26 != 0) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u32 *, 4) |= 0x4000;
                fn_8020624C(arg0);
                goto nextState;
            }
            if (fn_800914AC() != 0 && i26 != 0) {
                fn_8020640C(arg0);
            }
        }
        fn_8020624C(arg0);break;
    case 5:
nextState:
        M2C_FIELD(arg0, f32 *, 0x9C) = 0.0f;
        M2C_FIELD(arg0, s32 *, 0x58) = 6;
        break;
    case 6:
resetState:
        M2C_FIELD(arg0, s32 *, 0x58) = 6;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u32 *, 4) & 0x80000000) break;
        if (!(M2C_FIELD(arg0, u32 *, 4) & 2) && i25 != 0 && i31 == 0) {
            t = 0;
            fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), void **, 0x38), s32 *, 8), 3, &t);
            M2C_FIELD(arg0, u32 *, 4) |= 2;
        }
        if (((s32(*)(u64))fn_80092B6C)(0x1000000) != 0 && i25 != 0) {
            fn_8000CD34(0xE, 0, 0);
            goto finish;
        }

if(M2C_FIELD(arg0,s32*,0xC8)!=-1){
if(((((s32(*)(u64))fn_80092B6C)(0x2000000)||fn_800914AC())&&i26)||fn_80011CDC(M2C_FIELD(arg0,s32*,0xC8))){fn_8020640C(arg0);fn_802063A0(arg0);}else fn_8020624C(arg0);
}
if((i31||fn_800914AC())&&M2C_FIELD(arg0,s32*,0xC8)==-1){
#pragma fp_contract off
elapsed.v=(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);
M2C_FIELD(arg0,f32*,0x9C)+=elapsed.v;
#pragma fp_contract on
if(M2C_FIELD(arg0,f32*,0x9C)>fn_8009195C() && (u32)__cvt_fp2unsigned(255.0f*(M2C_FIELD(arg0,f32*,0x94)*M2C_FIELD(arg0,f32*,0x98)))==0xFF)goto finish;
goto checkFinish;
}
if(((s32(*)(u64))fn_80092B6C)(0x82000)&&(u32)__cvt_fp2unsigned(255.0f*(M2C_FIELD(arg0,f32*,0x94)*M2C_FIELD(arg0,f32*,0x98)))==0xFF){
fn_800A6B68(&v7,2,7);if(v7.type==0)value=v7.value.i;else if(v7.type==1)value=(s32)v7.value.f;else value=0;
blocked=1;disallow=0;
if(value||(M2C_FIELD(arg0,u32*,4)&0x2000))disallow=1;
if(!disallow&&((s32(*)(void*))fn_80206450)(arg0))blocked=0;
if (&v7.obj != NULL && (ref=v7.obj) != NULL) {count=M2C_FIELD(ref,s32*,8)-1;M2C_FIELD(ref,s32*,8)=count;if(count==0)fn_8037D0E8(ref,0);}
if(!blocked)goto menu10;
fn_8000CD34(3,0,0);
}
if(((s32(*)(u64))fn_80092B6C)(0x41000)&&(u32)__cvt_fp2unsigned(255.0f*(M2C_FIELD(arg0,f32*,0x94)*M2C_FIELD(arg0,f32*,0x98)))==0xFF){
fn_800A6B68(&v6,2,6);if(v6.type==0)value=v6.value.i;else if(v6.type==1)value=(s32)v6.value.f;else value=0;
blocked=1;if(value==0&&((s32(*)(void*))fn_80206450)(arg0))blocked=0;
if (&v6.obj != NULL && (ref=v6.obj) != NULL) {count=M2C_FIELD(ref,s32*,8)-1;M2C_FIELD(ref,s32*,8)=count;if(count==0)fn_8037D0E8(ref,0);}
if(!blocked)goto menu20;
fn_8000CD34(3,0,0);
}
if(((s32(*)(u64))fn_80092B6C)(0x20100)&&(u32)__cvt_fp2unsigned(255.0f*(M2C_FIELD(arg0,f32*,0x94)*M2C_FIELD(arg0,f32*,0x98)))==0xFF){
fn_800A6B68(&v28,2,0x1C);if(v28.type==0)value=v28.value.i;else if(v28.type==1)value=(s32)v28.value.f;else value=0;
disallow=1;blocked=0;if(value||!((s32(*)(void*))fn_80206450)(arg0))blocked=1;
if(!blocked&&fn_800160C8()/1000!=2)disallow=0;
if (&v28.obj != NULL && (ref=v28.obj) != NULL) {count=M2C_FIELD(ref,s32*,8)-1;M2C_FIELD(ref,s32*,8)=count;if(count==0)fn_8037D0E8(ref,0);}
if(!disallow)goto menu30;
fn_8000CD34(3,0,0);
}
checkFinish:
if(i23&&((s32(*)(u64))fn_80092B6C)(0x2000000)){M2C_FIELD(arg0,s32*,0x110)=1;goto finish;}
break;

case 10:
menu10:
M2C_FIELD(arg0,s32*,0x58)=10;
fn_8020640C(arg0);fn_802063A0(arg0);
event10=3;fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0xA4),void**,0x38),s32*,8),3,&event10);
M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)&~2)|0xC000;
fn_80094348(fn_80095D1C(0x1003),1);
fn_800A6B68(&v10,2,1);if(v10.type==0) fade=(f32)v10.value.i;else if(v10.type==1) fade=v10.value.f;else fade=0.0f;
M2C_FIELD(arg0,f32*,0x9C)=fade;if (&v10.obj != NULL && (ref=v10.obj) != NULL) {count=M2C_FIELD(ref,s32*,8)-1;M2C_FIELD(ref,s32*,8)=count;if(count==0)fn_8037D0E8(ref,0);}
M2C_FIELD(arg0,s32*,0x58)++;break;
case 11:
rate=(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);
M2C_FIELD(arg0,f32*,0x9C)-=rate*fn_80091DE0();
if(M2C_FIELD(arg0,f32*,0x9C)<0.0f)M2C_FIELD(arg0,f32*,0x9C)=0.0f;
fn_800A6B68(&v11,2,1);if(v11.type==0) fade=(f32)v11.value.i;else if(v11.type==1) fade=v11.value.f;else fade=0.0f;
M2C_FIELD(arg0,f32*,0x94)=M2C_FIELD(arg0,f32*,0x9C)/fade;if (&v11.obj != NULL && (ref=v11.obj) != NULL) {count=M2C_FIELD(ref,s32*,8)-1;M2C_FIELD(ref,s32*,8)=count;if(count==0)fn_8037D0E8(ref,0);}
if(0.0f==M2C_FIELD(arg0,f32*,0x9C)){
fn_800BA7A4((u8*)M2C_FIELD(arg0,void**,0xB4)+0x98);
fn_80094348(fn_80095D1C(0x1003),0x10031000);
M2C_FIELD(arg0,s32*,0x58)++;}
break;
case 12:
menu=fn_80095D1C(0x1003);
if(M2C_FIELD(menu,u32*,4)&0x1000){
M2C_FIELD(fn_80095D1C(0x105),u32*,4)|=0x8000;
M2C_FIELD(arg0,u32*,4)|=0x80;
}else{
M2C_FIELD(fn_80095D1C(0x105),u32*,4)&=~0x8000;
M2C_FIELD(arg0,u32*,4)&=~0x80;
}
if(M2C_FIELD(menu,u32*,4)&0x80000000)break;
fn_800A6B68(&v12,2,1);if(v12.type==0) fade=(f32)v12.value.i;else if(v12.type==1) fade=v12.value.f;else fade=0.0f;
M2C_FIELD(arg0,f32*,0x9C)=fade;if (&v12.obj != NULL && (ref=v12.obj) != NULL) {count=M2C_FIELD(ref,s32*,8)-1;M2C_FIELD(ref,s32*,8)=count;if(count==0)fn_8037D0E8(ref,0);}
fn_800BA7B4((u8*)M2C_FIELD(arg0,void**,0xB4)+0x98);
M2C_FIELD(arg0,s32*,0x58)++;break;
case 13:
rate=(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);
M2C_FIELD(arg0,f32*,0x9C)-=rate*fn_80091DE0();
if(M2C_FIELD(arg0,f32*,0x9C)<0.0f)M2C_FIELD(arg0,f32*,0x9C)=0.0f;
fn_800A6B68(&v13,2,1);if(v13.type==0) fade=(f32)v13.value.i;else if(v13.type==1) fade=v13.value.f;else fade=0.0f;
M2C_FIELD(arg0,f32*,0x94)=1.0f-M2C_FIELD(arg0,f32*,0x9C)/fade;if (&v13.obj != NULL && (ref=v13.obj) != NULL) {count=M2C_FIELD(ref,s32*,8)-1;M2C_FIELD(ref,s32*,8)=count;if(count==0)fn_8037D0E8(ref,0);}
if(0.0f==M2C_FIELD(arg0,f32*,0x9C))M2C_FIELD(arg0,s32*,0x58)++;
break;
case 14:
M2C_FIELD(arg0,u32*,4)&=~0xC000;
fn_80094348(fn_80095D1C(0x1003),2);
goto resetState;

case 20:
menu20:
M2C_FIELD(arg0,s32*,0x58)=20;fn_8020640C(arg0);fn_802063A0(arg0);event20=3;fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0xA4),void**,0x38),s32*,8),3,&event20);
M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)&~2)|0x4000;
fn_802064AC((s32)arg0,&menuA,&menuB);
dialog=fn_8001787C(0xCC);if(dialog)dialog=fn_800DA24C(dialog,arg0,fn_800116AC(),menuA,menuB);
M2C_FIELD(arg0,void**,0x104)=dialog;
fn_800A6B68(&v20,2,1);if(v20.type==0) fade=(f32)v20.value.i;else if(v20.type==1) fade=v20.value.f;else fade=0.0f; M2C_FIELD(arg0,f32*,0x9C)=fade;if (&v20.obj != NULL && (ref=v20.obj) != NULL) {count=M2C_FIELD(ref,s32*,8)-1;M2C_FIELD(ref,s32*,8)=count;if(count==0)fn_8037D0E8(ref,0);}M2C_FIELD(arg0,s32*,0x58)++;break;
case 21:rate=(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);M2C_FIELD(arg0,f32*,0x9C)-=rate*fn_80091DE0();if(M2C_FIELD(arg0,f32*,0x9C)<0.0f)M2C_FIELD(arg0,f32*,0x9C)=0.0f;fn_800A6B68(&v21,2,1);if(v21.type==0) fade=(f32)v21.value.i;else if(v21.type==1) fade=v21.value.f;else fade=0.0f; M2C_FIELD(arg0,f32*,0x94)=M2C_FIELD(arg0,f32*,0x9C)/fade;if (&v21.obj != NULL && (ref=v21.obj) != NULL) {count=M2C_FIELD(ref,s32*,8)-1;M2C_FIELD(ref,s32*,8)=count;if(count==0)fn_8037D0E8(ref,0);}if(0.0f!=M2C_FIELD(arg0,f32*,0x9C))break;M2C_FIELD(arg0,s32*,0x58)++;
case 22:
if(fn_800DB4EC(M2C_FIELD(arg0,void**,0x104))&&!(M2C_FIELD(M2C_FIELD(arg0,void**,0x104),u32*,4)&0x8000000)){M2C_FIELD(fn_80095D1C(0x105),u32*,4)|=0x8000;M2C_FIELD(arg0,u32*,4)|=0x80;}else{M2C_FIELD(fn_80095D1C(0x105),u32*,4)&=~0x8000;M2C_FIELD(arg0,u32*,4)&=~0x80;}
if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x104),u32*,4)&0x8000000))break;
dialog=M2C_FIELD(arg0,void**,0x104);if(dialog){((ScriptObject*)dialog)->v11();M2C_FIELD(arg0,void**,0x104)=NULL;}fn_800A6B68(&v22,2,1);if(v22.type==0) fade=(f32)v22.value.i;else if(v22.type==1) fade=v22.value.f;else fade=0.0f; M2C_FIELD(arg0,f32*,0x9C)=fade;if (&v22.obj != NULL && (ref=v22.obj) != NULL) {count=M2C_FIELD(ref,s32*,8)-1;M2C_FIELD(ref,s32*,8)=count;if(count==0)fn_8037D0E8(ref,0);}M2C_FIELD(arg0,s32*,0x58)++;
case 23:rate=(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);M2C_FIELD(arg0,f32*,0x9C)-=rate*fn_80091DE0();if(M2C_FIELD(arg0,f32*,0x9C)<0.0f)M2C_FIELD(arg0,f32*,0x9C)=0.0f;fn_800A6B68(&v23,2,1);if(v23.type==0) fade=(f32)v23.value.i;else if(v23.type==1) fade=v23.value.f;else fade=0.0f; M2C_FIELD(arg0,f32*,0x94)=1.0f-M2C_FIELD(arg0,f32*,0x9C)/fade;if (&v23.obj != NULL && (ref=v23.obj) != NULL) {count=M2C_FIELD(ref,s32*,8)-1;M2C_FIELD(ref,s32*,8)=count;if(count==0)fn_8037D0E8(ref,0);}if(0.0f!=M2C_FIELD(arg0,f32*,0x9C))break;M2C_FIELD(arg0,s32*,0x58)++;
case 24:
M2C_FIELD(arg0,u32*,4)&=~0x4000;
goto resetState;
case 30:
menu30:
M2C_FIELD(arg0,s32*,0x58)=30;fn_8020640C(arg0);fn_802063A0(arg0);event30=3;fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0xA4),void**,0x38),s32*,8),3,&event30);
M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)&~2)|0x4000;
fn_800A6B68(&v30,2,1);if(v30.type==0) fade=(f32)v30.value.i;else if(v30.type==1) fade=v30.value.f;else fade=0.0f; M2C_FIELD(arg0,f32*,0x9C)=fade;if (&v30.obj != NULL && (ref=v30.obj) != NULL) {count=M2C_FIELD(ref,s32*,8)-1;M2C_FIELD(ref,s32*,8)=count;if(count==0)fn_8037D0E8(ref,0);}
dialog=fn_8001787C(0x544);if(dialog)dialog=fn_800E22D4(dialog,arg0);
M2C_FIELD(arg0,void**,0x108)=dialog;begin30=1;fn_800943B0(dialog,0x20001000,&begin30);
M2C_FIELD(arg0,s32*,0x58)++;break;
case 31:rate=(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);M2C_FIELD(arg0,f32*,0x9C)-=rate*fn_80091DE0();if(M2C_FIELD(arg0,f32*,0x9C)<0.0f)M2C_FIELD(arg0,f32*,0x9C)=0.0f;fn_800A6B68(&v31,2,1);if(v31.type==0) fade=(f32)v31.value.i;else if(v31.type==1) fade=v31.value.f;else fade=0.0f; M2C_FIELD(arg0,f32*,0x94)=M2C_FIELD(arg0,f32*,0x9C)/fade;if (&v31.obj != NULL && (ref=v31.obj) != NULL) {count=M2C_FIELD(ref,s32*,8)-1;M2C_FIELD(ref,s32*,8)=count;if(count==0)fn_8037D0E8(ref,0);}if(0.0f!=M2C_FIELD(arg0,f32*,0x9C))break;M2C_FIELD(arg0,s32*,0x58)++;break;
case 32:controller=fn_800C136C();dialog=fn_8001787C(0x84);if(dialog)dialog=fn_800BFEDC(dialog,controller,fn_8000FD20(),0xFFFF);fn_800BFF78(dialog,12.0f);fn_800C124C(controller,dialog);
fn_800C1188(controller,1);fn_800C11A4(controller);M2C_FIELD(arg0,s32*,0x58)++;
case 33:
if(fn_800C11D4(fn_800C136C()))break;
M2C_FIELD(fn_80095D1C(0x105),u32*,4)|=0x8000;M2C_FIELD(arg0,u32*,4)|=0x80;
fn_80094348(M2C_FIELD(arg0,void**,0x108),0x20001001);
M2C_FIELD(arg0,s32*,0x58)++;break;
case 34:
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x108),u32*,4)&0x80000000)break;
dialog=M2C_FIELD(arg0,void**,0x108);if(dialog){((ScriptObject*)dialog)->v11();M2C_FIELD(arg0,void**,0x108)=NULL;}M2C_FIELD(fn_80095D1C(0x105),u32*,4)&=~0x8000;M2C_FIELD(arg0,u32*,4)&=~0x80;
controller=fn_800C136C();dialog=fn_8001787C(0x84);if(dialog)dialog=fn_800BFEDC(dialog,controller,fn_8000FD20(),0xFFFF);fn_800BFF78(dialog,12.0f);fn_800C124C(controller,dialog);fn_800C11A4(controller);fn_800C11BC(controller);M2C_FIELD(arg0,s32*,0x58)++;break;
case 35:
if(fn_800C11D4(fn_800C136C()))break;
fn_800A6B68(&v35,2,1);if(v35.type==0) fade=(f32)v35.value.i;else if(v35.type==1) fade=v35.value.f;else fade=0.0f; M2C_FIELD(arg0,f32*,0x9C)=fade;if (&v35.obj != NULL && (ref=v35.obj) != NULL) {count=M2C_FIELD(ref,s32*,8)-1;M2C_FIELD(ref,s32*,8)=count;if(count==0)fn_8037D0E8(ref,0);}M2C_FIELD(arg0,s32*,0x58)++;
case 36:rate=(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);M2C_FIELD(arg0,f32*,0x9C)-=rate*fn_80091DE0();if(M2C_FIELD(arg0,f32*,0x9C)<0.0f)M2C_FIELD(arg0,f32*,0x9C)=0.0f;fn_800A6B68(&v36,2,1);if(v36.type==0) fade=(f32)v36.value.i;else if(v36.type==1) fade=v36.value.f;else fade=0.0f; M2C_FIELD(arg0,f32*,0x94)=1.0f-M2C_FIELD(arg0,f32*,0x9C)/fade;if (&v36.obj != NULL && (ref=v36.obj) != NULL) {count=M2C_FIELD(ref,s32*,8)-1;M2C_FIELD(ref,s32*,8)=count;if(count==0)fn_8037D0E8(ref,0);}if(0.0f!=M2C_FIELD(arg0,f32*,0x9C))break;M2C_FIELD(arg0,s32*,0x58)++;
case 37:
M2C_FIELD(arg0,u32*,4)&=~0x4000;
goto resetState;
case 40:
finish:
M2C_FIELD(arg0,s32*,0x58)=40;
M2C_FIELD(M2C_FIELD(arg0,void**,0xB4),u32*,4)|=0x4000;
fn_802063A0(arg0);fn_8020640C(arg0);M2C_FIELD(arg0,s32*,0x58)++;
case 41:
if(M2C_FIELD(M2C_FIELD(arg0,void**,0xB4),u32*,4)&0x80000000)break;
fn_80094348(M2C_FIELD(arg0,void**,0xB4),0x1121003);
event40=3;fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0xA4),void**,0x38),s32*,8),3,&event40);
if(p30)M2C_FIELD(p30,s32*,0x1C)--;
M2C_FIELD(arg0,s32*,0x10C)=0;
if(i28>=0){menu=fn_800A6B18();if(menu)fn_800A38A4(menu,p29,i28);}
M2C_FIELD(arg0,u32*,4)&=~6;
endResult=M2C_FIELD(arg0,s32*,0x110);fn_8009429C(arg0,&endResult);
break;
    default:
        break;
    }
    (void) p29; (void) i28; (void) i24; (void) i27; (void) i23; (void) i26; (void) i31;
}
void *lbl_8040A730[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_802056EC, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_80205CD8, (void *)fn_803ABC6C, (void *)fn_80205F0C, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_80206068, (void *)fn_80093DC0 };
void *lbl_8040A770[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_80206618 };
void *lbl_8040A77C[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_80206C74 };
void *lbl_8040A788[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_80206CB4 };
void *lbl_8040A794[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_80206DD4 };
void *lbl_8040A7A0[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_80207050 };
void *lbl_8040A7AC[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_80208BE4 };
void *lbl_8040A7B8[0x4] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_802089D8, (void *)0x00000000 };

#pragma cplusplus reset

#pragma dont_inline on
void fn_802089D8(void *arg0) {
 s32 fn_80011C84(s32,s32,s32); void fn_80011CAC(s32,s32); s32 fn_80011CD0(s32); s32 fn_80011CDC(s32);
 s32 fn_8006F64C(void*,void*,s32,s32); void *fn_8008F528(s32);
 M2C_UNK fn_8009429C(void*,s32*); void *fn_80095D1C(s32);
 void *fn_800A6B60(void); void *fn_800A3CB4(void*,s32);
 void fn_800B9C4C(s32); void fn_800BB240(s32,s32);
 void fn_8020640C(void*); void fn_802063A0(void*); void fn_8020624C(void*);
 s32 zero; s32 id=M2C_FIELD(arg0,s32*,0x38); void *obj; void *actor; s32 flag=0;
 if(M2C_FIELD(arg0,s32*,0x34)>=2 && M2C_FIELD(arg0,s32*,0x3C)!=0) flag=1;
 if(flag) obj=fn_800A3CB4(fn_800A6B60(),M2C_FIELD(arg0,s32*,0x3C)); else obj=0;
 switch(M2C_FIELD(arg0,s32*,0x58)) {
 case 0:
 M2C_FIELD(arg0,u32*,4)&=~8;
 M2C_FIELD(arg0,s32*,0xC8)=-1;
 M2C_FIELD(arg0,s32*,0x110)=0;
 M2C_FIELD(arg0,s32*,0xC8)=fn_80011C84(id,1,0);
 if(M2C_FIELD(fn_80095D1C(0x117),u32*,4)&0x8000) actor=fn_8008F528(1); else actor=0;
 if(actor && fn_8006F64C((u8*)arg0+0xCC,actor,id,0)) M2C_FIELD(arg0,u32*,4)|=8;
 M2C_FIELD(arg0,s32*,0x58)++;
 case 1:
 if(fn_80011CD0(M2C_FIELD(arg0,s32*,0xC8))) {
 if(M2C_FIELD(arg0,s32*,0xC8)!=-1) fn_80011CAC(M2C_FIELD(arg0,s32*,0xC8),0);
 if(M2C_FIELD(arg0,s32*,0x34)>=3) {
 fn_800B9C4C(M2C_FIELD(arg0,s32*,0xC0)); fn_800BB240(M2C_FIELD(arg0,s32*,0xC0),M2C_FIELD(arg0,s32*,0x40));
 M2C_FIELD(arg0,u32*,4)|=1;
 }
 M2C_FIELD(arg0,f32*,0xA0)=0.0f;
 M2C_FIELD(arg0,s32*,0x58)++;
 } break;
 case 2:
 if(fn_80011CDC(M2C_FIELD(arg0,s32*,0xC8))) {fn_8020640C(arg0);fn_802063A0(arg0);}
 else {fn_8020624C(arg0);break;}
 case 30:
 M2C_FIELD(arg0,s32*,0x58)=30;
 if(obj) M2C_FIELD(obj,s32*,0x1C)--;
 M2C_FIELD(arg0,u32*,4)&=~1;
 M2C_FIELD(arg0,s32*,0x10C)=0;
 zero=0; fn_8009429C(arg0,&zero);
 break;
 }
}

#pragma fp_contract off
void fn_80208BE4(void *arg0) {
M2C_UNK fn_800179FC(void *,const u8 *,...);
M2C_UNK fn_8009429C(void *,s32 *);
M2C_UNK fn_80096D40(s32,s32,s32 *);
extern const u8 lbl_803C92E8[176];

s32 a,b,c,d,e,f,g,h;
s32 flags,bit;
f32 value;
switch(M2C_FIELD(arg0,s32*,0x58)) {
case 0:
flags=M2C_FIELD(arg0,s32*,4);
if(!(flags&0x40)) {fn_800179FC(arg0,lbl_803C92E8+0x54);a=-1;fn_8009429C(arg0,&a);return;}
bit=flags&0x10;
if(bit && M2C_FIELD(arg0,s32*,0x38)==0) {fn_800179FC(arg0,lbl_803C92E8+0x67);b=-1;fn_8009429C(arg0,&b);return;}
if(!bit && M2C_FIELD(arg0,s32*,0x38)!=0) {fn_800179FC(arg0,lbl_803C92E8+0x67);c=-1;fn_8009429C(arg0,&c);return;}
M2C_FIELD(arg0,s32*,0x58)++;
case 1:
if(M2C_FIELD(arg0,s32*,0x38)!=0) {
d=0;fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0xA4),void**,0x38),s32*,4),2,&d);
e=0;fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0xA4),void**,0x38),s32*,4),3,&e);
M2C_FIELD(arg0,f32*,0x9c)=20.0f;
} else {
f=2;fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0xA4),void**,0x38),s32*,4),2,&f);
g=0;fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0xA4),void**,0x38),s32*,4),3,&g);
M2C_FIELD(arg0,f32*,0x9c)=20.0f;
}
M2C_FIELD(arg0,s32*,0x58)++;return;
case 2:
value=M2C_FIELD(arg0,f32*,0x9c)-(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);
M2C_FIELD(arg0,f32*,0x9c)=value;
if(!(value>0.0f)) {
if(M2C_FIELD(arg0,s32*,0x38)) M2C_FIELD(arg0,s32*,4)&=~0x10;
else M2C_FIELD(arg0,s32*,4)|=0x10;
h=0;fn_8009429C(arg0,&h);
}
return;
 }
 }

#pragma push
#pragma use_lmw_stmw on
s32 fn_80208E28(void *arg0,s32 arg1) {
 M2C_UNK fn_800179FC(void*,const u8*,...);
 s32 fn_8001ED38(s32); u32 fn_8001FEB8(s32,s32);
 void *fn_80096314(s32,s32); s32 fn_80096CC0(s32,s32);
 M2C_UNK fn_80096D40(s32,s32,s32*);
 void fn_803AD26C(Pair*); void fn_803AD31C(Pair*,s32);
 s32 fn_803AD36C(Word*); u64 fn_803AD6E0(Pair*,const void*,s32);
 u64 fn_803AD888(Word*,const void*); u64 fn_803ADAB8(Word*,const void*);
 extern const u8 lbl_803C92E8[176]; extern const s32 lbl_803C92D8[4];
 extern const char *lbl_8056F568; extern const char *lbl_8056F56C; extern const char *lbl_8056F570; extern const char *lbl_8056F574; extern const char *lbl_8056F578;
 u32 kind;
 s32 zero;
 void *self;
 s32 active[4];
 s32 count;
 u32 id;
 s32 script;
 Pair src;
 Word x,t1,t2,t3,t4,t5,t6,t7;
 s32 a,b,c;
 s32 change;
 s32 *ap;
 s32 j;
 void *p;
 s32 i;
 self=arg0;
 M2C_FIELD(self,s32*,0xf0)=M2C_FIELD((u8*)self+arg1*4,s32*,0xd4);
 fn_803AD26C(&src);
 fn_803AD31C(&src,M2C_FIELD(self,s32*,0xac));
 t1.v=fn_803AD6E0(&src,lbl_8056F568,0); x=t1;
 while(fn_803AD36C(&x)!=0xc0) {
 t2.v=fn_803ADAB8(&x,lbl_8056F570);
 if(t2.i.lo==M2C_FIELD(self,s32*,0xf0))break;
 t3.v=fn_803AD888(&x,lbl_8056F568);x=t3;
 }
 if(fn_803AD36C(&x)==0xc0) {fn_800179FC(self,lbl_803C92E8+0x73,M2C_FIELD(self,s32*,0xf0));return 0;}
 zero=0;
 active[1]=zero;active[2]=zero;active[3]=zero;
 t4.v=fn_803AD6E0((Pair*)&x,lbl_8056F56C,0);x=t4;
 while(fn_803AD36C(&x)!=0xc0) {
 t5.v=fn_803ADAB8(&x,lbl_8056F570);id=t5.i.lo;
 t6.v=fn_803ADAB8(&x,lbl_8056F574);kind=t6.i.lo;
 fn_803ADAB8(&x,lbl_8056F578);
 if(kind-1>2) {fn_800179FC(self,lbl_803C92E8+0x8d,M2C_FIELD(self,s32*,0xf0));return 0;}
 p=M2C_FIELD(fn_80096314(M2C_FIELD(M2C_FIELD(self,void**,0xa4),s32*,0x40),2),void**,0x38);
 if(M2C_FIELD(p,u32*,4)&0x20000000)script=M2C_FIELD(p,s32*,0x34);else script=0;
 count=fn_8001ED38(script);
 for(i=0;i<count;i++)if(id==fn_8001FEB8(script,i))break;
 if(i==count)fn_800179FC(self,lbl_803C92E8+0x8d,M2C_FIELD(self,s32*,0xf0));
 else {
 change=1;
 if(fn_80096CC0(M2C_FIELD(M2C_FIELD(self,void**,0xa4),s32**,0x38)[lbl_803C92D8[kind]],0x105)==0 &&
 i==fn_80096CC0(M2C_FIELD(M2C_FIELD(self,void**,0xa4),s32**,0x38)[lbl_803C92D8[kind]],0x106))change=0;
 if(change) {
 a=i;fn_80096D40(M2C_FIELD(M2C_FIELD(self,void**,0xa4),s32**,0x38)[lbl_803C92D8[kind]],2,&a);
 b=zero;fn_80096D40(M2C_FIELD(M2C_FIELD(self,void**,0xa4),s32**,0x38)[lbl_803C92D8[kind]],3,&b);
 }
 }
 active[kind]=1;
 t7.v=fn_803AD888(&x,lbl_8056F56C);x=t7;
 }
 for(j=1,ap=&active[1];j<4;ap++,j++)if(*ap==0) {
 c=3;fn_80096D40(M2C_FIELD(M2C_FIELD(self,void**,0xa4),s32**,0x38)[lbl_803C92D8[j]],3,&c);
 }
 return 1;
}

#pragma fp_contract reset
void fn_80209170(void *arg0) {
    extern const s32 lbl_803C92D8[4];
    M2C_UNK fn_80096D40(s32, s32, s32 *);
    s32 sp8;
    u32 i;

    for (i = 1; i < 4; i++) {
        sp8 = 3;
        fn_80096D40(M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), s32 **, 0x38)[lbl_803C92D8[i]], 3, &sp8);
    }
    M2C_FIELD(arg0, s32 *, 0xF0) = -1;
}

void fn_80209200(void *arg0, s32 arg1) {
    void fn_802063A0(void *);
    fn_802063A0(arg0);
    M2C_FIELD(arg0, s32 *, 0x10C) = arg1;
}

s32 fn_8020923C(void) {
    void *fn_80095D1C(M2C_UNK);
    void *temp_r3;
    void *temp_r3_2;

    temp_r3_2 = fn_80095D1C(0x1000);
    if (temp_r3_2 == NULL) {
        return 0;
    }
    temp_r3 = M2C_FIELD(temp_r3_2, void **, 0xB4);
    if (temp_r3 != NULL) {
        return M2C_FIELD(temp_r3, s32 *, 0x37C);
    }
    return 0;
}


#pragma pop
/* ---- the file's static initialiser (was auto/text_80209288.c) ---- */

typedef struct Vec3 {
    f32 x, y, z;
} Vec3;
typedef struct Entry80209288 {
    u32 unk0[2];
    Vec3 pos;
} Entry80209288;

extern Vec3 lbl_803C9750;


#pragma use_lmw_stmw on
void fn_80209288(void) {
    ((Entry80209288 *)((M2C_UNK *)lbl_8040A5E8))[0].pos = (*(Vec3 *)((u8 *)lbl_8040A770));
    ((Entry80209288 *)((M2C_UNK *)lbl_8040A5E8))[1].pos = (*(Vec3 *)((u8 *)lbl_8040A77C));
    ((Entry80209288 *)((M2C_UNK *)lbl_8040A5E8))[2].pos = (*(Vec3 *)((u8 *)lbl_8040A788));
    ((Entry80209288 *)((M2C_UNK *)lbl_8040A5E8))[3].pos = (*(Vec3 *)((u8 *)lbl_8040A794));
    ((Entry80209288 *)((M2C_UNK *)lbl_8040A5E8))[4].pos = (*(Vec3 *)((u8 *)lbl_8040A7A0));
    ((Entry80209288 *)((M2C_UNK *)lbl_8040A5E8))[5].pos = (*(Vec3 *)((u8 *)lbl_8040A7AC));
    ((Entry80209288 *)((M2C_UNK *)lbl_8040A5E8))[6].pos = (*(Vec3 *)((u8 *)lbl_8040A7B8));
    ((Entry80209288 *)((M2C_UNK *)lbl_8040A5E8))[7].pos = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B318C)(void) = fn_80209288;
#pragma force_active reset

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
const u16 lbl_803C92BC[14] = { 2007, 2008, 2009, 2010, 2011, 2012, 2501, 2502, 2503, 2504, 2505, 2506, 2507, 2508 };
const s32 lbl_803C92D8[4] = { -1, 3, 5, 6 };
const u8 lbl_803C92E8[176] = 
    "\0"
    "Face\0"
    "def+ADV/MESSAGE\0"
    "ADV_MESSAGE.BFX\0"
    "Fail Load File\0"
    "Chunk Error\0"
    "lipsync not loaded\0"
    "Meswin not Display\0"
    "Meswin Lips\0"
    "Face Effect Id %d invalid\0"
    "Face Effect Id %d Interal Error\0\0\0";
#pragma pop
