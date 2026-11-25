/* Functions from 0x8039EC84 to 0x8039F0B8, a part of text_8039B950.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* const_void_8039EC84: first parameter of IzCurve_GetValue */
typedef struct const_void_8039EC84 { u8 p0[0x1]; u8 f1; s8 f2; u8 p3[0x9]; union { u8 *fC; u16 *fC_1; }; } const_void_8039EC84;

typedef struct AnimTrack8039EF84 { u64 bits; s32 *curves; f32 *values; } AnimTrack8039EF84;

void IzF32ToU32Ptr(s32 *arg0, const f32 *arg1);

void IzU32ToF32Ptr(f32 *arg0, const u32 *arg1);

u32 IzCurve_FindKey(u16 *arg0, u32 arg1, u32 arg2, u32 arg3) {
    u32 mid;

    while (arg2 - arg1 > 1) {
        mid = (arg1 + arg2) >> 1;
        if (arg3 >= arg0[(arg1 + arg2) >> 1]) {
            arg1 = mid;
        }
        if (arg3 < arg0[mid]) {
            arg2 = mid;
        }
    }
    if (arg3 >= arg0[arg1]) {
        arg1 = arg2;
    }
    return arg1;
}

f32 IzCurve_GetValue(const const_void_8039EC84 *arg0, s32 arg1) {
    u16 raw;
    f32 fv;
    union {
        u32 i;
        f32 f;
    } out;
    s32 v;
    s32 type;

    type = arg0->f1;
    switch (type) {
    case 2:
        raw = arg0->fC_1[arg1];
        v = (u16) __lhbrx(&raw, 0);
        if (v & 0x8000) {
            v |= 0xFFFF8000;
        }
        break;
    case 1:
        fv = ((f32 *)arg0->fC)[arg1];
        out.i = __lwbrx(&fv, 0);
        return out.f;
    case 3:
        v = arg0->fC[arg1];
        if (v & 0x80) {
            v |= 0xFFFFFF80;
        }
        break;
    default:
        v = 0;
        break;
    }
    v <<= 0xF - arg0->f2;
    return 3.0517578125e-05f * (f32) v;
}
typedef struct Curve8039EDB4 { u16 f0; u16 f2; u32 f4; u32 f8; } Curve8039EDB4;
typedef const Curve8039EDB4 *CurveArg8039EDB4;

f32 IzCurve_Eval(CurveArg8039EDB4 arg0,s32 input,f32 time,f32 end) {
 f32 startTime, duration;
 u32 frame;
 u32 raw0,raw1,raw2;
 u16 half[2];
 s32 arg1;
 f32 first,second;
 double result;
 u32 count,table;
 u32 rawTable=arg0->f8;
 s32 index;
 const_void_8039EC84 *obj = (const_void_8039EC84 *)arg0;
 raw0=rawTable;
 arg1=input;
 if(__lwbrx(&raw0,0)==0) {
 if(time>end) {
 first=IzCurve_GetValue(obj,arg1);
 second=IzCurve_GetValue(obj,0);
 result=(time-(end-1.0f))*(second-first)+first;
 } else {
 first=IzCurve_GetValue(obj,arg1);
 second=IzCurve_GetValue(obj,arg1+1);
 IzU32ToF32Ptr(&startTime,(u32 *)&arg1);
 result=(time-startTime)*(second-first)+first;
 }
 } else {
 raw2=arg0->f4;
 count=__lwbrx(&raw2,0);
 raw1=rawTable;
 table=__lwbrx(&raw1,0);
 index=IzCurve_FindKey((u16 *)table,0,count,(u16)arg1);
 startTime=0.0f;
 if(index!=0) {
 { s32 previous=index-1; half[1]=((u16 *)arg0->f8)[previous]; }
 frame=(u16)__lhbrx(&half[1],0);
 IzU32ToF32Ptr(&startTime,&frame);
 }
 half[0]=((u16 *)arg0->f8)[index];
 frame=(u16)__lhbrx(&half[0],0);
 IzU32ToF32Ptr(&duration,&frame);
 time-=startTime;
 duration-=startTime;
 first=IzCurve_GetValue(obj,index);
 second=IzCurve_GetValue(obj,index+1);
 result=time*((second-first)/duration)+first;
 }
 return result;
}

void IzCurve_EvalChannels(f32 *dst, const AnimTrack8039EF84 *track, f32 time, f32 scale) {
  s32 index;
  f32 temp1;
  union {u32 i; f32 f;} swap1;
  f32 temp2;
  union {u32 i; f32 f;} swap2;
  f32 *arg0;
  u64 bits;
  s32 *curves;
  f32 *values;
  arg0 = dst;
  bits = track->bits;
  curves = track->curves;
  values = track->values;
  IzF32ToU32Ptr(&index,&time);
  if(curves==0) {
  while(bits != 0) {
  if(bits & 0x8000000000000000ULL) {
  temp1=*values;
  swap1.i=__lwbrx(&temp1,0);
  *arg0=swap1.f;
  values++;
  }
  bits <<= 1; arg0++;
  }
  } else {
  while(bits != 0) {
  if(bits & 0x8000000000000000ULL) {
  temp2=*values;
  swap2.i=__lwbrx(&temp2,0);
  *arg0=swap2.f;
  {s32 curve=*curves;
#ifdef TARGET_PC
  if(curve) { *arg0 += IzCurve_Eval((CurveArg8039EDB4)curve,index,time,scale); } /* PC: (r3, r4 index, f1 time, f2 scale) in the order of the definition */
#else
  if(curve) { *arg0 += ((f32(*)(CurveArg8039EDB4,f32,s32,f32))IzCurve_Eval)((CurveArg8039EDB4)curve,time,index,scale); }
#endif
  }
  curves++; values++;
  }
  bits <<= 1; arg0++;
  }
  }
}

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

u8 IzTaskSystem_vtbl[];
u8 IzBase_vtbl[];
