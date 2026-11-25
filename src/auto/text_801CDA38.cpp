/* Functions from 0x801CDA38 to 0x801CDD3C, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* SlgHslStrings .rodata (0xA0 bytes):
 *  s0 "[Error}[SLG][GameInfo] Not found same symbol: %s"
 *  s55 "(%f,%f,%f)"
 *  s60 "((%f,%f,%f),%f)"
 *  s70 "((%f,%f,%f), (%f,%f,%f),%f)"
 *  s8C "((%f,%f,%f), %f)" */
typedef struct Pool_803C4C58 { char s0[0x55]; char s55[0xB]; char s60[0x10]; char s70[0x1C]; char s8C[0x14]; } Pool_803C4C58;

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_fn_80197728_801CDA38: first parameter of fn_80197728 */
#define S_fn_80197728_801CDA38_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801CDA38 { S_fn_80197728_801CDA38_MEMBERS } S_fn_80197728_801CDA38;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801CDBF4_arg1 T_fn_801CDBF4_arg1;
#define T_fn_801CDBF4_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    s32 f10;
struct T_fn_801CDBF4_arg1 { T_fn_801CDBF4_arg1_MEMBERS };

/* first declared in a C region of the file this was cut from: keeps C linkage */

extern void *gSlgMain;

struct ActorVt;

struct ActorVt {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_ActorVt; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_ActorVt, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_ActorVt, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_ActorVt, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_ActorVt, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_ActorVt, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_ActorVt, 0x1C, void (*)(void *))((void *)this); }
    void v06() { return SWV_VFN(swv_vt_ActorVt, 0x20, void (*)(void *))((void *)this); }
    void v07() { return SWV_VFN(swv_vt_ActorVt, 0x24, void (*)(void *))((void *)this); }
    void v08() { return SWV_VFN(swv_vt_ActorVt, 0x28, void (*)(void *))((void *)this); }
    void v09() { return SWV_VFN(swv_vt_ActorVt, 0x2C, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_ActorVt, 0x30, void (*)(void *))((void *)this); }
    void v11() { return SWV_VFN(swv_vt_ActorVt, 0x34, void (*)(void *))((void *)this); }
    void v12() { return SWV_VFN(swv_vt_ActorVt, 0x38, void (*)(void *))((void *)this); }
    void v13() { return SWV_VFN(swv_vt_ActorVt, 0x3C, void (*)(void *))((void *)this); }
    void v14() { return SWV_VFN(swv_vt_ActorVt, 0x40, void (*)(void *))((void *)this); }
    void v15() { return SWV_VFN(swv_vt_ActorVt, 0x44, void (*)(void *))((void *)this); }
    void v16(s32 a0) { return SWV_VFN(swv_vt_ActorVt, 0x48, void (*)(void *, s32))((void *)this, a0); }
    s32 v17() { return SWV_VFN(swv_vt_ActorVt, 0x4C, s32 (*)(void *))((void *)this); }
    void v18(s32 a0) { return SWV_VFN(swv_vt_ActorVt, 0x50, void (*)(void *, s32))((void *)this, a0); }
    void v19() { return SWV_VFN(swv_vt_ActorVt, 0x54, void (*)(void *))((void *)this); }
    s32 v20() { return SWV_VFN(swv_vt_ActorVt, 0x58, s32 (*)(void *))((void *)this); }
    s32 v21() { return SWV_VFN(swv_vt_ActorVt, 0x5C, s32 (*)(void *))((void *)this); }
    void v22() { return SWV_VFN(swv_vt_ActorVt, 0x60, void (*)(void *))((void *)this); }
    void v23() { return SWV_VFN(swv_vt_ActorVt, 0x64, void (*)(void *))((void *)this); }
    s32 v24() { return SWV_VFN(swv_vt_ActorVt, 0x68, s32 (*)(void *))((void *)this); }
    s32 v25() { return SWV_VFN(swv_vt_ActorVt, 0x6C, s32 (*)(void *))((void *)this); }
    void v26() { return SWV_VFN(swv_vt_ActorVt, 0x70, void (*)(void *))((void *)this); }
    void v27() { return SWV_VFN(swv_vt_ActorVt, 0x74, void (*)(void *))((void *)this); }
    void v28() { return SWV_VFN(swv_vt_ActorVt, 0x78, void (*)(void *))((void *)this); }
    void v29() { return SWV_VFN(swv_vt_ActorVt, 0x7C, void (*)(void *))((void *)this); }
    void v30() { return SWV_VFN(swv_vt_ActorVt, 0x80, void (*)(void *))((void *)this); }
    s32 v31() { return SWV_VFN(swv_vt_ActorVt, 0x84, s32 (*)(void *))((void *)this); }
    void v32() { return SWV_VFN(swv_vt_ActorVt, 0x88, void (*)(void *))((void *)this); }
    s32 v33() { return SWV_VFN(swv_vt_ActorVt, 0x8C, s32 (*)(void *))((void *)this); }
    s32 v34(s32 a0, s32 a1, s32 a2) { return SWV_VFN(swv_vt_ActorVt, 0x90, s32 (*)(void *, s32, s32, s32))((void *)this, a0, a1, a2); }
    s32 v35(s32 a0, s32 a1) { return SWV_VFN(swv_vt_ActorVt, 0x94, s32 (*)(void *, s32, s32))((void *)this, a0, a1); }
    s32 v36() { return SWV_VFN(swv_vt_ActorVt, 0x98, s32 (*)(void *))((void *)this); }
    s32 v37(s32 a0, s32 a1, s32 a2) { return SWV_VFN(swv_vt_ActorVt, 0x9C, s32 (*)(void *, s32, s32, s32))((void *)this, a0, a1, a2); }
    s32 v38(s32 a0, s32 a1, s32 a2) { return SWV_VFN(swv_vt_ActorVt, 0xA0, s32 (*)(void *, s32, s32, s32))((void *)this, a0, a1, a2); }
    s32 v39() { return SWV_VFN(swv_vt_ActorVt, 0xA4, s32 (*)(void *))((void *)this); }
    void v40() { return SWV_VFN(swv_vt_ActorVt, 0xA8, void (*)(void *))((void *)this); }
    void *v41() { return SWV_VFN(swv_vt_ActorVt, 0xAC, void * (*)(void *))((void *)this); }
    void v42() { return SWV_VFN(swv_vt_ActorVt, 0xB0, void (*)(void *))((void *)this); }
    s32 v43(void *a0) { return SWV_VFN(swv_vt_ActorVt, 0xB4, s32 (*)(void *, void *))((void *)this, a0); }
    void v44(s32 a0, s32 a1, s32 a2) { return SWV_VFN(swv_vt_ActorVt, 0xB8, void (*)(void *, s32, s32, s32))((void *)this, a0, a1, a2); }
    void v45(s32 a0) { return SWV_VFN(swv_vt_ActorVt, 0xBC, void (*)(void *, s32))((void *)this, a0); }
    void v46() { return SWV_VFN(swv_vt_ActorVt, 0xC0, void (*)(void *))((void *)this); }
    void v47() { return SWV_VFN(swv_vt_ActorVt, 0xC4, void (*)(void *))((void *)this); }
    void v48() { return SWV_VFN(swv_vt_ActorVt, 0xC8, void (*)(void *))((void *)this); }
    void v49() { return SWV_VFN(swv_vt_ActorVt, 0xCC, void (*)(void *))((void *)this); }
    void v50() { return SWV_VFN(swv_vt_ActorVt, 0xD0, void (*)(void *))((void *)this); }
    s32 v51(void *a0) { return SWV_VFN(swv_vt_ActorVt, 0xD4, s32 (*)(void *, void *))((void *)this, a0); }
    s32 v52(void *a0) { return SWV_VFN(swv_vt_ActorVt, 0xD8, s32 (*)(void *, void *))((void *)this, a0); }
    s32 v53(void *a0) { return SWV_VFN(swv_vt_ActorVt, 0xDC, s32 (*)(void *, void *))((void *)this, a0); }
    s32 v54(void *a0) { return SWV_VFN(swv_vt_ActorVt, 0xE0, s32 (*)(void *, void *))((void *)this, a0); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(s32 arg); virtual s32 v17();
    virtual void v18(s32 arg);
    virtual void v19(); virtual s32 v20(); virtual s32 v21();
    virtual void v22();
    virtual void v23(); virtual s32 v24(); virtual s32 v25(); virtual void v26();
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual s32 v31(); virtual void v32(); virtual s32 v33(); virtual s32 v34(s32, s32, s32);
    virtual s32 v35(s32, s32); virtual s32 v36(); virtual s32 v37(s32, s32, s32); virtual s32 v38(s32, s32, s32);
    virtual s32 v39(); virtual void v40(); virtual void *v41();
    virtual void v42();
    virtual s32 v43(void *arg); virtual void v44(s32, s32, s32);
    virtual void v45(s32 arg);
    virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual s32 v51(void *arg);
    virtual s32 v52(void *arg); virtual s32 v53(void *arg); virtual s32 v54(void *arg);
#endif
};


s32 IzFtoI(f32);

static inline s32 ScaleToInt(f32 value) {
    extern const f32 lbl_80573924;

    return IzFtoI(lbl_80573924 * value);
}

static void fn_80197728(S_fn_80197728_801CDA38 *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk(arg0->f4C, 0x2A94);
}

M2C_UNK SlgHsl_NextValue(void *arg0);

u64 SlgHsl_NextEntry(void *arg0, const void *arg1);

void SlgHsl_GetVec3(void *arg0, f32 *arg1) {
    M2C_UNK SlgHsl_NextValue(void *arg0);
    M2C_UNK sscanf(s32, const char *, ...);
    extern const Pool_803C4C58 SlgHslStrings;
    extern const f32 lbl_80573920;
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 x;
    f32 y;
    f32 z;

    sscanf(SlgHsl_NextValue(arg0), SlgHslStrings.s55, &sp10, &spC, &sp8);
    z = sp8;
    y = spC;
    x = sp10;
    arg1[0] = x;
    arg1[1] = y;
    arg1[2] = z;
    arg1[3] = lbl_80573920;
}

void SlgHsl_GetAngle3(void *arg0, s32 *arg1) {
    M2C_UNK SlgHsl_NextValue(void *arg0);
    M2C_UNK sscanf(s32, const char *, ...);
    extern const Pool_803C4C58 SlgHslStrings;
    f32 sp10;
    f32 spC;
    f32 sp8;
    s32 temp_r31;
    s32 temp_r30;

    sscanf(SlgHsl_NextValue(arg0), SlgHslStrings.s55, &sp10, &spC, &sp8);
    temp_r30 = ScaleToInt(sp8);
    temp_r31 = ScaleToInt(spC);
    arg1[0] = ScaleToInt(sp10);
    arg1[1] = temp_r31;
    arg1[2] = temp_r30;
}

void SlgHsl_GetVec3Float(void *arg0, f32 *arg1) {
    M2C_UNK SlgHsl_NextValue(void *arg0);
    M2C_UNK sscanf(s32, const char *, ...);
    extern const Pool_803C4C58 SlgHslStrings;

    sscanf(SlgHsl_NextValue(arg0), SlgHslStrings.s60, arg1, arg1 + 1, arg1 + 2, arg1 + 4);
}

void SlgHsl_GetVec3Vec3Float(void *arg0, f32 *arg1) {
    M2C_UNK SlgHsl_NextValue(void *arg0);
    M2C_UNK sscanf(s32, const char *, ...);
    extern const Pool_803C4C58 SlgHslStrings;

    sscanf(SlgHsl_NextValue(arg0), SlgHslStrings.s70, arg1, arg1 + 1, arg1 + 2, arg1 + 4, arg1 + 5, arg1 + 6, arg1 + 8);
}

void SlgHsl_GetVec3Angle(void *arg0, T_fn_801CDBF4_arg1 *arg1) {
    M2C_UNK SlgHsl_NextValue(void *arg0);
    M2C_UNK sscanf(s32, const char *, ...);
    extern const Pool_803C4C58 SlgHslStrings;
    extern const f32 lbl_80573920;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 x;
    f32 y;
    f32 z;

    sscanf(SlgHsl_NextValue(arg0), SlgHslStrings.s8C, &sp14, &sp10, &spC, &sp8);
    z = spC;
    y = sp10;
    x = sp14;
    arg1->f0 = x;
    arg1->f4 = y;
    arg1->f8 = z;
    arg1->fC = lbl_80573920;
    arg1->f10 = ScaleToInt(sp8);
}

u32 SlgHsl_ReadU32(void *arg0) {
    struct Self {
        u8 pad[0x14];
        u32 time[2];
    };
    union Time {
        u64 v;
        u32 w[2];
    };
    u64 IzHslNode_GetValue(void *);
    u64 SlgHsl_NextEntry(void *arg0, const void *arg1);
    struct Self *self;
    union Time old;
    union Time cur;

    self = (struct Self *) arg0;
    old.v = IzHslNode_GetValue(self->time);
    cur.v = SlgHsl_NextEntry(self, self->time);
    self->time[0] = cur.w[0];
    self->time[1] = cur.w[1];
    return old.w[1];
}

f32 SlgHsl_ReadFloat(void *arg0) {
    struct Self {
        u8 pad[0x14];
        u32 time[2];
    };
    union Time {
        u64 v;
        u32 w[2];
        f32 f[2];
    };
    u64 IzHslNode_GetValue(void *);
    u64 SlgHsl_NextEntry(void *arg0, const void *arg1);
    struct Self *self;
    union Time old;
    union Time cur;
    f32 ret;

    self = (struct Self *) arg0;
    old.v = IzHslNode_GetValue(self->time);
    ret = old.f[1];
    cur.v = SlgHsl_NextEntry(self, self->time);
    self->time[0] = cur.w[0];
    self->time[1] = cur.w[1];
    return ret;
}

extern const f32 lbl_80573920 = 1.0f;  /* 0x80573920 */
extern const f32 lbl_80573924 = 182.044449f;  /* 0x80573924 */

} /* extern "C" */
