/* Functions from 0x8026FA8C to 0x80270B50, a part of text_8026E040.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sfd.h"
#include "cri/sj.h"
#include "cls/S80243920.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8026FA8C: first parameter of criProcess8026E334 */


SJ SJRBF_Create(s32, s32, s32);
s32 SFLIB_SetErr();

extern s32 lbl_804761A8[];
extern s32 lbl_804761AC[];


SJ SJMEM_Create(s32 arg0, s32 arg1);

s32 SJMEM_GetBufSize(void *arg0);

s32 SJRBF_GetFlowCnt(void *arg0, s32 arg1, s32 arg2);

static inline s32 CheckCfg_80270088(s32 *cfg) {
    if (cfg[1] == 0) {
        return -1;
    }
    if (cfg[0] == 0) {
        if (cfg[2] == 0) {
            return -1;
        }
        if (cfg[3] <= 0) {
            return -1;
        }
        if (cfg[5] > 0) {
            return -1;
        }
    }
    return 0;
}

static inline s32 SelectSlot_80270088(s32 arg0) {
    s32 SFTRN_IsSetup(s32, s32);
    s32 slot;
    if (SFTRN_IsSetup(arg0, 1) != 0) {
        slot = 0;
    } else if (SFTRN_IsSetup(arg0, 2) != 0) {
        slot = 1;
    } else {
        s32 found = SFTRN_IsSetup(arg0, 3);
        slot = 0;
        if (found != 0) {
            slot = 2;
        }
    }
    return slot;
}

void fn_8026FA8C(void) {
    SJ SJMEM_Create(s32, s32);
    SJ SJRBF_Create(s32, s32, s32);
    extern s32 lbl_804761A8[];
    extern s32 lbl_804761AC[];
    u8 sp8[8];
    SJ p;

    p = SJRBF_Create((s32) sp8, 8, 0);
    lbl_804761A8[0] = (s32)p->vtbl->GetUuid(p);
    p->vtbl->Destroy(p);
    p = SJMEM_Create((s32) sp8, 8);
    lbl_804761AC[0] = (s32)p->vtbl->GetUuid(p);
    p->vtbl->Destroy(p);
}

void fn_8026FB2C(void *arg0) {

}

s32 fn_8026FB30(SFD_OBJ *arg0, SFD_STM *arg1, s32 *arg2) {
    s32 fn_8026FCFC(SFD_STM *, s32 *, s32 *, s32, s32);
    void sfbuf_InitVfrmBuf(SFD_OBJ *, void *, s32 *, s32 *, s32);
    void sfbuf_InitAringBuf(void *, s32 *, s32 *, s32);
    s32 offs[8];
    s32 acc;
    s32 err;
    s32 *t = &arg2[2];

    acc = arg2[1];
    offs[0] = acc;
    acc += arg2[2];
    offs[1] = acc;
    acc += t[1];
    offs[2] = acc;
    acc += t[2];
    offs[3] = acc;
    acc += t[3];
    offs[4] = acc;
    acc += t[4];
    offs[5] = acc;
    acc += t[5];
    offs[6] = acc;
    acc += t[6];
    offs[7] = acc;
    err = fn_8026FCFC(arg1, offs, t, 0, arg2[2] % arg2[0xB]);
    if (err != 0) {
        return err;
    }
    err = fn_8026FCFC(arg1, offs, t, 1, 0x800);
    if (err != 0) {
        return err;
    }
    err = fn_8026FCFC(arg1, offs, t, 2, 0);
    if (err != 0) {
        return err;
    }
    sfbuf_InitVfrmBuf(arg0, arg1, offs, t, 3);
    sfbuf_InitAringBuf(arg1, offs, t, 4);
    sfbuf_InitVfrmBuf(arg0, arg1, offs, t, 5);
    sfbuf_InitAringBuf(arg1, offs, t, 6);
    arg1[7].state = 3;
    arg1[7].kind = 1;
    arg1[7].f8 = 0;
    arg1[7].fC = 0;
    arg1[7].u.x.f4C = 9;
    arg1[7].u.x.f50 = 9;
    arg1[7].u.x.v.s.c.info.f0 = 0;
    arg1[7].u.x.v.s.c.info.f4 = 0;
    arg1[7].u.x.v.s.c.info.f8 = 0;
    arg1[7].u.x.v.s.c.info.fC = 0;
    arg1[7].u.x.v.s.c.info.f10 = 0;
    arg1[7].u.x.v.s.c.info.f14 = 0;
    arg1[7].u.x.v.s.c.w[0] = 0;
    arg1[7].u.x.v.s.c.w[1] = 0;
    arg1[7].u.x.v.s.c.w[2] = 0;
    arg1[7].u.x.v.s.c.w[3] = 0;
    arg1[7].u.x.v.s.q.entries = 0;
    arg1[7].u.x.v.s.q.cap = 0;
    return 0;
}

s32 fn_8026FCFC(SFD_STM *arg0, s32 *arg1, s32 *arg2, s32 arg3, s32 arg4);
s32 fn_8026FCFC(SFD_STM *arg0, s32 *arg1, s32 *arg2, s32 arg3, s32 arg4) {
    SJ SJRBF_Create(s32, s32, s32);
    M2C_UNK SFLIB_SetErr();
    M2C_UNK SFLIB_LockCs(M2C_UNK *);
    M2C_UNK SFLIB_UnlockCs(M2C_UNK *);
    void SFPTS_InitPtsQue(CriQueue *);
    
    s32 kind;
    s32 state;
    s32 err;
    s32 lock[2];
    SFD_STMINFO info;
    s32 size;
    arg0 += arg3;
    size = arg2[arg3];
    if (size == 0) {
        kind = 0;
        state = 4;
    } else {
        s32 len = size - arg4;
        info.f0 = 0;
        kind = 1;
        state = 5;
        info.f8 = arg1[arg3];
        info.fC = len;
        if (len <= 0) {
            err = SFLIB_SetErr(0, 0xFF00040C);
        } else {
            info.f10 = arg4;
            info.f14 = 0;
            info.f4 = SJRBF_Create(info.f8, len, arg4);
            if (info.f4 == 0) {
                err = SFLIB_SetErr(0, 0xFF00040A);
            } else {
                err = 0;
            }
        }
        if (err != 0) {
            return err;
        }
        SFLIB_LockCs((M2C_UNK *)lock);
        arg0->kind = 1;
        arg0->u.x.v.s.c.info = info;
        arg0->u.x.v.s.c.w[0] = 0;
        arg0->u.x.v.s.c.w[1] = 0;
        arg0->u.x.v.s.c.w[2] = 0;
        arg0->u.x.v.s.c.w[3] = 0;
        SFLIB_UnlockCs((M2C_UNK *)lock);
        SFPTS_InitPtsQue(&arg0->u.x.v.s.q);
    }
    arg0->state = state;
    arg0->kind = kind;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->u.x.f4C = 9;
    arg0->u.x.f50 = 9;
    return 0;
}

void fn_8026FE60(SFD_OBJ *arg0) {
    SFD_STM *rec;
    SFD_STMINFO *slot;
    struct SJ_OBJ *obj;

    rec = &arg0->stm[0];
    slot = &rec->u.x.v.s.c.info;
    if (rec->state == 5) {
        obj = slot->f4;
        if (obj != 0) {
            SJ_Destroy(obj);
            slot->f4 = 0;
        }
    }
    rec = &arg0->stm[1];
    slot = &rec->u.x.v.s.c.info;
    if (rec->state == 5) {
        obj = slot->f4;
        if (obj != 0) {
            SJ_Destroy(obj);
            slot->f4 = 0;
        }
    }
    rec = &arg0->stm[2];
    slot = &rec->u.x.v.s.c.info;
    if (rec->state == 5) {
        obj = slot->f4;
        if (obj != 0) {
            SJ_Destroy(obj);
            slot->f4 = 0;
        }
    }
}
void sfbuf_InitVfrmBuf(SFD_OBJ *arg0, void *arg1, s32 *arg2, s32 *arg3, s32 arg4);
void sfbuf_InitVfrmBuf(SFD_OBJ *arg0, void *arg1, s32 *arg2, s32 *arg3, s32 arg4) {
    SFD_STM *temp_r10;
    s32 flag;
    s32 i;

    flag = arg3[arg4] != 0;
    temp_r10 = (SFD_STM *)arg1 + arg4;
    temp_r10->state = 1;
    temp_r10->kind = flag;
    temp_r10->f8 = 0;
    temp_r10->fC = 0;
    temp_r10->u.x.f4C = 9;
    temp_r10->u.x.f50 = 9;
    temp_r10->u.x.v.r.f10 = arg2[arg4];
    temp_r10->u.x.v.r.f14 = arg3[arg4];
    temp_r10->u.x.v.r.f18 = 0;
    temp_r10->u.x.v.r.f1C = 0;
    temp_r10->u.x.v.r.f20 = arg0->x1758;
    for (i = 0; i < 16; i++) {
        temp_r10->u.x.v.r.f20[i].f0 = 0;
    }
}

void sfbuf_InitAringBuf(void *arg0, s32 *arg1, s32 *arg2, s32 arg3);
void sfbuf_InitAringBuf(void *arg0, s32 *arg1, s32 *arg2, s32 arg3) {
    SFD_STM *temp_r8;
    s32 flag;
    s32 v;

    v = arg2[arg3];
    temp_r8 = (SFD_STM *)arg0 + arg3;
    flag = v != 0;
    temp_r8->state = 2;
    temp_r8->kind = flag;
    temp_r8->f8 = 0;
    temp_r8->fC = 0;
    temp_r8->u.x.f4C = 9;
    temp_r8->u.x.f50 = 9;
    temp_r8->u.x.v.r.f10 = arg1[arg3];
    temp_r8->u.x.v.r.f14 = arg2[arg3];
    temp_r8->u.x.v.r.f18 = 0;
    temp_r8->u.x.v.r.f1C = 0;
    temp_r8->u.x.v.r.f20 = 0;
    temp_r8->u.x.v.r.f24[0] = 0;
    temp_r8->u.x.v.r.f24[1] = 0;
    temp_r8->u.x.v.r.f24[2] = 0;
    temp_r8->u.x.v.r.f24[3] = 0;
    temp_r8->u.x.v.r.f24[4] = 0;
    temp_r8->u.x.v.r.f24[5] = 0;
    temp_r8->u.x.v.r.f24[6] = 0;
}

s32 SFBUF_SetSupplySj(s32 arg0, s32 arg1raw) {
    s32 SFLIB_SetErr(s32, s32);
    M2C_UNK SFLIB_LockCs(M2C_UNK *);
    M2C_UNK SFLIB_UnlockCs(M2C_UNK *);
    void SFPTS_ResetPtsQue(CriQueue *);
    s32 *arg1 = (s32 *)arg1raw;
    s32 sp8;
    SFD_STM *rec;
    s32 self = arg0;
    SFD_STMCFG *dst;
    SFD_OBJ *o;

    o = (SFD_OBJ *)self;
    if (CheckCfg_80270088(arg1) != 0) {
        return SFLIB_SetErr(self, 0xFF000408);
    }
    rec = &o->stm[SelectSlot_80270088(self)];
    dst = &rec->u.x.v.s.c;
    if (rec->state != 4) {
        return SFLIB_SetErr(self, 0xFF000409);
    }
    self = (u32)arg1[1] != 0;
    SFLIB_LockCs((M2C_UNK *)&sp8);
    rec->kind = self;
    dst->info = *(SFD_STMINFO *)arg1;
    dst->w[0] = 0;
    dst->w[1] = 0;
    dst->w[2] = 0;
    dst->w[3] = 0;
    SFLIB_UnlockCs((M2C_UNK *)&sp8);
    SFPTS_ResetPtsQue((CriQueue *)(dst + 1));
    return 0;
}

s32 fn_8027023C(SFD_OBJ *arg0) {
    s32 SFTRN_IsSetup(s32, s32);
    s32 var_r0;
    s32 temp_r3;
    SFD_STM *p;

    if (SFTRN_IsSetup((s32) arg0, 1) != 0) {
        var_r0 = 0;
    } else if (SFTRN_IsSetup((s32) arg0, 2) != 0) {
        var_r0 = 1;
    } else {
        temp_r3 = SFTRN_IsSetup((s32) arg0, 3);
        var_r0 = 0;
        if (temp_r3 != 0) {
            var_r0 = 2;
        }
    }
    p = &arg0->stm[var_r0];
    if (p->kind == 0 || p->u.x.v.s.c.info.f4 == 0) {
        return 0;
    }
    return 1;
}

void fn_802702E0(SFD_OBJ *arg0, s32 arg1, s32 arg2, SFD_STMENT *arg3) {
    SFD_STM *p = &arg0->stm[arg1];

    p->u.ent[arg2] = *arg3;
}

void SFBUF_GetUoch(SFD_OBJ *arg0, s32 arg1, s32 arg2, SFD_STMENT *arg3) {
    SFD_STM *p = &arg0->stm[arg1];

    *arg3 = p->u.ent[arg2];
}

s32 SFBUF_RingGetWrite(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sfbuf_RingGetSub();
    return sfbuf_RingGetSub(arg0, arg1, arg2, 0);
}

s32 SFBUF_RingGetRead(s32 arg0, s32 arg1, s32 arg2);
s32 SFBUF_RingGetRead(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sfbuf_RingGetSub();
    return sfbuf_RingGetSub(arg0, arg1, arg2, 1);
}

s32 sfbuf_RingGetSub(SFD_OBJ *arg0, s32 arg1, s32 *arg2, s32 arg3);
s32 sfbuf_RingGetSub(SFD_OBJ *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    SJCK b;
    SJCK a;
    s32 n;
    SJ o;
    SFD_STM *rec;
    rec = &arg0->stm[arg1];
    arg2[0] = 0;
    arg2[1] = 0;
    arg2[2] = 0;
    arg2[3] = 0;
    arg2[4] = 0;
    arg2[5] = 0;
    arg2[6] = 0;
    o = rec->u.x.v.s.c.info.f4;
    if (rec->kind == 0 || o == NULL) {
        return 0;
    }
    n = o->vtbl->GetNumData(o, arg3);
    o->vtbl->GetChunk(o, arg3, 0x7FFFFFFF, &b);
    if (b.len < n) {
        o->vtbl->GetChunk(o, arg3, 0x7FFFFFFF, &a);
        o->vtbl->UngetChunk(o, arg3, &a);
    } else {
        a.data = 0;
        a.len = 0;
    }
    o->vtbl->UngetChunk(o, arg3, &b);
    arg2[0] = (s32)b.data;
    arg2[1] = b.len;
    arg2[2] = (s32)a.data;
    arg2[3] = a.len;
    return 0;
}

s32 SFBUF_RingAddWrite(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK sfbuf_RingAddSub();
    return sfbuf_RingAddSub(arg0, arg1, arg2, 0);
}

s32 SFBUF_RingAddRead(s32 arg0, s32 arg1, s32 arg2);
s32 SFBUF_RingAddRead(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sfbuf_RingAddSub();
    return sfbuf_RingAddSub(arg0, arg1, arg2, 1);
}

#pragma opt_propagation off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
s32 sfbuf_RingAddSub(SFD_OBJ *arg0,s32 arg1,s32 arg2,s32 arg3);
s32 sfbuf_RingAddSub(SFD_OBJ *arg0,s32 arg1,s32 arg2,s32 arg3){
    SFD_OBJ *o = arg0;
 SJCK range, extra, second, first;
 SJ other;
 s32 opposite,total,result,left;
 u32 pos,first0,second0;
 SFD_STMCFG *state;
 SJ obj;
 SFD_STM *ch;
 ch=&o->stm[arg1];state=&ch->u.x.v.s.c;result=0;obj=state->info.f4;
 if(arg2==0)return 0;
 if(ch->kind==0 || obj==0)return 0;
 opposite=arg3==0;
 obj->vtbl->GetChunk(obj,arg3,arg2,&range);
 obj->vtbl->PutChunk(obj,opposite,&range);
 if(range.len<arg2){
 opposite=arg3==0;left=arg2-range.len;
 obj->vtbl->GetChunk(obj,arg3,left,&extra);
 obj->vtbl->PutChunk(obj,opposite,&extra);
 if(extra.len<left)result=SFLIB_SetErr((s32)arg0,0xFF00040B);
 }
 if(arg3==1 && arg1==1){
 other=state->info.f4;
 total=other->vtbl->GetNumData(other,1);
 other->vtbl->GetChunk(other,1,0x7FFFFFFF,&first);
 if(first.len<total){
 other->vtbl->GetChunk(other,1,0x7FFFFFFF,&second);
 other->vtbl->UngetChunk(other,1,&second);
 }else{second.data=0;second.len=0;}
 other->vtbl->UngetChunk(other,1,&first);
 first0=(u32)first.data;pos=state->w[0];
 if((pos<first0 || pos>=(first0+(u32)first.len)) && (pos<(second0=(u32)second.data) || pos>=(second0+(u32)second.len))){
 state->w[0]=0;state->w[1]=0;
 }
 }
 if(arg3==1){if(state->w[3]>=0)state->w[3]+=arg2;}
 else{if(state->w[2]>=0)state->w[2]+=arg2;}
 arg0->x50=1;
 return result;
}

void SFBUF_RingGetDlm(SFD_OBJ *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    M2C_UNK SFLIB_LockCs(M2C_UNK *);
    M2C_UNK SFLIB_UnlockCs(M2C_UNK *);
    SFD_STM *entry= &arg0->stm[arg1];
    M2C_UNK sp8[2];

    SFLIB_LockCs(sp8);
    *arg2 = entry->u.x.v.s.c.w[0];
    *arg3 = entry->u.x.v.s.c.w[1];
    SFLIB_UnlockCs(sp8);
}

void SFBUF_RingSetDlm(SFD_OBJ *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK SFLIB_LockCs(M2C_UNK *);
    M2C_UNK SFLIB_UnlockCs(M2C_UNK *);
    SFD_STM *entry= &arg0->stm[arg1];
    M2C_UNK sp8[2];

    SFLIB_LockCs(sp8);
    entry->u.x.v.s.c.w[0] = arg2;
    entry->u.x.v.s.c.w[1] = arg3;
    SFLIB_UnlockCs(sp8);
}

s32 SFBUF_GetRingBufSiz(SFD_OBJ *arg0, s32 arg1) {
    return arg0->stm[arg1].u.x.v.s.c.info.fC;
}

s32 SFBUF_GetRTot(SFD_OBJ *arg0, s32 arg1) {
    return arg0->stm[arg1].u.x.v.s.c.w[3];
}

s32 SFBUF_GetWTot(SFD_OBJ *arg0, s32 arg1) {
    M2C_UNK SFLIB_LockCs(M2C_UNK *);
    M2C_UNK SFLIB_UnlockCs(M2C_UNK *);
    SFD_STM *entry= &arg0->stm[arg1];
    M2C_UNK sp8[2];
    struct SJ_OBJ *obj;
    s32 result;
    s32 base;

    SFLIB_LockCs(sp8);
    result = entry->u.x.v.s.c.w[2];
    base = entry->u.x.v.s.c.w[3];
    if (result == 0 && base != 0) {
        obj = entry->u.x.v.s.c.info.f4;
        result = base + SJ_GetNumData(obj, 1);
    }
    if (result < 0) {
        result = 0x7FFFFFFF;
    }
    SFLIB_UnlockCs(sp8);
    return result;
}

s32 SFBUF_RingGetSj(SFD_OBJ *arg0, s32 arg1, s32 *arg2);
s32 SFBUF_RingGetSj(SFD_OBJ *arg0, s32 arg1, s32 *arg2) {
    M2C_UNK SFLIB_SetErr();
    SFD_STM *entry= &arg0->stm[arg1];

    *arg2 = 0;
    if (entry->kind == 0) {
        return SFLIB_SetErr(arg0, 0xFF000401);
    }
    *arg2 = (s32)entry->u.x.v.s.c.info.f4;
    return 0;
}

void fn_802708D4(SFD_OBJ *arg0, s32 arg1, s32 arg2) {
    SFD_STM *entry= &arg0->stm[arg1];
    s32 value = entry->u.x.v.s.c.w[3];

    if (value >= 0) {
        entry->u.x.v.s.c.w[3] = value + arg2;
    }
}

s32 SFBUF_VfrmGetRead(SFD_OBJ *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 fn_80280C78(void *, M2C_UNK, M2C_UNK, s32 *, M2C_UNK);
    SFD_STM *entry= &arg0->stm[arg1];

    if (entry->kind == 0) {
        return fn_80280C78(arg0, entry->u.x.f4C, 0xB, arg2, arg3);
    }
    return 0;
}

s32 SFBUF_VfrmAddRead(SFD_OBJ *arg0, s32 arg1, s32 arg2, s32 arg3) {
    SFD_OBJ *o = arg0;
    s32 fn_80280C78(void *, M2C_UNK, M2C_UNK, s32 *, M2C_UNK);
    SFD_STM *entry;
    s32 result;

    result = 0;
    entry = &o->stm[arg1];
    if (entry->kind == 0) {
        result = fn_80280C78(arg0, entry->u.x.f4C, 0xC, (s32 *) arg2, arg3);
    }
    arg0->x50 = 1;
    return result;
}

void SFBUF_SetPrepFlg(SFD_OBJ *arg0, s32 arg1, s32 arg2);
void SFBUF_SetPrepFlg(SFD_OBJ *arg0, s32 arg1, s32 arg2) {
    if (arg1 != 8) {
        arg0->stm[arg1].f8 = arg2;
    }
}

s32 SFBUF_GetPrepFlg(SFD_OBJ *arg0, s32 arg1);
s32 SFBUF_GetPrepFlg(SFD_OBJ *arg0, s32 arg1) {
    if (arg1 == 8) {
        return 0;
    }
    return arg0->stm[arg1].f8;
}

void fn_802709C0(SFD_OBJ *arg0, s32 arg1, s32 arg2) {
    if (arg1 != 8) {
        arg0->stm[arg1].fC = arg2;
    }
}

s32 fn_802709D8(SFD_OBJ *arg0, s32 arg1);
s32 fn_802709D8(SFD_OBJ *arg0, s32 arg1) {
    if (arg1 == 8) {
        return 1;
    }
    return arg0->stm[arg1].fC;
}

s32 fn_802709F8(s32 arg0, s32 arg1) {
    M2C_UNK sfbuf_RingGetSub();
    M2C_UNK sp8[10];

    sfbuf_RingGetSub(arg0, arg1, sp8, 1);
    return sp8[1] + sp8[3];
}

void SFBUF_GetFlowCnt(S80243920 *arg0, s32 *arg1, s32 *arg2);
void SFBUF_GetFlowCnt(S80243920 *arg0, s32 *arg1, s32 *arg2) {
    s32 SJMEM_GetBufSize(void *);
    s32 SJRBF_GetFlowCnt(void *, s32, s32);
    S80243920_f0 *v;
    s32 same;

    v = arg0->f0;
    same = (lbl_804761A8[0] - ((s32 (*)(void *, s32 *, s32 *)) v->f10)(arg0, arg1, arg2)) == 0;
    if (same) {
        *arg1 = SJRBF_GetFlowCnt(arg0, 1, 1);
        *arg2 = SJRBF_GetFlowCnt(arg0, 0, 1);
    } else {
        v = arg0->f0;
        same = (lbl_804761AC[0] - ((s32 (*)(void *, void *)) v->f10)(arg0, v)) == 0;
        if (same) {
            *arg1 = SJMEM_GetBufSize(arg0);
            v = arg0->f0;
            *arg2 = *arg1 - ((s32 (*)(void *, s32, void *)) v->f24)(arg0, 1, v);
        } else {
            *arg1 = 0;
            *arg2 = 0;
        }
    }
}

s64 SFBUF_UpdateFlowCnt(s64 cur, u32 newlo);
s64 SFBUF_UpdateFlowCnt(s64 cur, u32 newlo) {
    s32 hi = (s32) ((u64) cur >> 32);
    s32 carry = (u32) cur > newlo;
    s64 sum = (s64) carry;

    sum = (s64) ((u64) hi + (u64) sum);
    return (sum << 32) | newlo;
}

M2C_UNK SFLIB_LockCs(M2C_UNK *arg0);

M2C_UNK SFLIB_UnlockCs(M2C_UNK *arg0);

void SFPTS_InitPtsQue(CriQueue *arg0);

void SFPTS_ResetPtsQue(CriQueue *arg0);

s32 fn_80280C78(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4);

s32 SFTRN_IsSetup(s32 arg0, s32 arg1);

/* .bss of this file (0x804761A8-0x804761B0), in ROM order; after the code so that the functions see only their extern declarations */

__declspec(section ".data") s32 lbl_804761A8[1] = {0};
__declspec(section ".data") s32 lbl_804761AC[1] = {0};
