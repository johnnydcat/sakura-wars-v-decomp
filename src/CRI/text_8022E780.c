/* Functions from 0x8022E780 to 0x8022FF4C, a part of text_8022CFE0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/adx.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8022E780: first parameter of criProcess8026E334 */
/* ADXSTM_OBJ: first parameter of adxstmf_create, ADXSTM_BindFile, ADXSTM_GetStat, ADXSTM_Seek, ADXSTM_Tell, ADXSTM_SetBufSize, ADXSTM_SetReqRdSize, fn_8022FD58, fn_8022FDA0, ADXSTM_SetSj (merged: same object) */
/* ADXSTM_OBJ: first parameter of ADXSTM_BindFileNw, ADXSTM_ReleaseFileNw, ADXSTM_SetEos, ADXSTM_Start, ADXSTM_Start2, ADXSTM_StopNw (merged: same object) */
/* ADXSTM_OBJ: first parameter of ADXSTM_ReleaseFile, fn_8022F00C, fn_8022F04C (merged: same object) */
/* ADXSTM_OBJ: first parameter of ADXSTM_Stop */
/* ADXSTM_OBJ: first parameter of ADXSTM_EntryEosFunc, adxstmf_stat_exec, ADXSTMF_ExecHndl (merged: same object) */
/* ADXSTM_OBJ: first parameter of ADXSTM_SetPause */
/* pointee structs (pointer analysis, s58) */
/* .bss of this file (0x804525E0-0x80453638), in ROM order */
s32 lbl_804525E0[1] = {0};
s32 lbl_804525E4 = 0;
s32 lbl_804525E8[1] = {0};
s32 lbl_804525EC[1] = {0};
ADXSTM_OBJ lbl_804525F0[40] = {0};
s32 lbl_80453630[2] = {0};

extern s32 lbl_8040C3E8[];

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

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

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

M2C_UNK ADXT_ExecFsSvr(void);

void ADXCRS_Lock(void);
void ADXCRS_Unlock(void);

s32 ADXSTM_Init(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 temp_r0;

    temp_r0 = lbl_804525E0[0] + 1;
    lbl_804525E0[0] = temp_r0;
    if (temp_r0 == 1) {
        memset(lbl_804525F0, 0, 0x1040);
    }
    return 1;
}

void ADXSTM_Finish(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    if (--lbl_804525E0[0] == 0) {
        memset(lbl_804525F0, 0, 0x1040);
    }
}

void adxstmf_create(ADXSTM_OBJ *arg0, void *arg1, s32 arg2, s32 arg3, SJ arg4) {
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    s32 blocks;
    s32 total;
    s32 first;

    ADXCRS_Lock();
    arg0->stat = 1;
    arg0->rd_flg = 0;
    arg0->sj = arg4;
    arg0->fs = arg1;
    arg0->ofst = arg2;
    arg0->fsize = arg3;
    blocks = arg3 / 2048 + (arg3 % 2048 > 0);
    arg0->nsct = blocks;
    arg0->rd_lim = 0x200;
    arg0->pos = 0;
    arg0->lim_nsct = 0xFFFFF;
    arg0->eos_nsct = blocks;
    if (arg4 != NULL) {
        first = SJ_GetNumData(arg4, 1);
        total = SJ_GetNumData(arg4, 0);
        total += first;
        arg0->buf_size = total;
        arg0->rd_max = total;
        arg0->rd_min = total;
    }
    arg0->pause = 0;
    arg0->used = 1;
    ADXCRS_Unlock();
}

ADXSTM_OBJ *ADXSTM_Create(SJ arg0, s32 arg1) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    s32 *stats;
    ADXSTM_OBJ *result;
    s32 offset;
    u8 *base;
    s32 i;
    s32 count;

    stats = lbl_8040C3E8;
    ADXCRS_Enter();
    if (arg1 < 0x100) {
        count = stats[0];
        offset = lbl_804525E4 * 0x68;
        base = (u8 *)lbl_804525F0;
        result = NULL;
        for (i = 0; i < count; i++) {
            result = (ADXSTM_OBJ *)(base + offset);
            if ((s8) base[offset] == 0) {
                break;
            }
            offset += 0x68;
        }
        if (i == count) {
            result = NULL;
        } else {
            adxstmf_create(result, 0, 0, 0, arg0);
            result->rtim = 1;
        }
    } else {
        s32 offset2;
        u8 *base2;
        s32 i2;
        s32 count2;
        offset2 = stats[1] * 0x68;
        count2 = stats[2];
        base2 = (u8 *)lbl_804525F0;
        result = NULL;
        for (i2 = 0; i2 < count2; i2++) {
            result = (ADXSTM_OBJ *)(base2 + offset2);
            if ((s8) base2[offset2] == 0) {
                break;
            }
            offset2 += 0x68;
        }
        if (i2 == count2) {
            result = NULL;
        } else {
            adxstmf_create(result, 0, 0, 0, arg0);
            result->rtim = 0;
        }
    }
    ADXCRS_Leave();
    return result;
}
s32 ADXSTM_Destroy();

s32 ADXSTM_Destroy(arg0)
ADXSTM_OBJ *arg0;
{
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void cvFsStopTr(void *);
    M2C_UNK ADXT_ExecFsSvr(void);
    void *p;

    ADXCRS_Enter();
    if (arg0 != NULL) {
        ADXCRS_Enter();
        p = arg0->fs;
        if (p != NULL && (s8) arg0->release_req == 0) {
            cvFsStopTr(p);
        }
        ADXCRS_Lock();
        arg0->stat = 1;
        arg0->rd_flg = 0;
        arg0->ck.data = 0;
        ADXCRS_Unlock();
        ADXCRS_Enter();
        ADXCRS_Lock();
        if ((s32) arg0->stat == 2 && (s32) arg0->rd_flg == 1) {
            arg0->stop_req = 1;
            if ((s32) arg0->start_req == 1) {
                arg0->start_req = 0;
            }
        } else {
            arg0->stat = 1;
        }
        ADXCRS_Unlock();
        ADXCRS_Leave();
        for (;;) {
            if ((s32) arg0->stat == 1) {
                if (arg0->ck.data == 0) {
                    break;
                }
            }
            ADXT_ExecFsSvr();
        }
        ADXCRS_Leave();
        ADXCRS_Enter();
        ADXCRS_Enter();
        p = arg0->fs;
        if (p != NULL && (s8) arg0->release_req == 0) {
            cvFsStopTr(p);
        }
        ADXCRS_Lock();
        arg0->stat = 1;
        arg0->rd_flg = 0;
        arg0->ck.data = 0;
        ADXCRS_Unlock();
        ADXCRS_Enter();
        ADXCRS_Lock();
        if ((s32) arg0->stat == 2 && (s32) arg0->rd_flg == 1) {
            arg0->stop_req = 1;
            if ((s32) arg0->start_req == 1) {
                arg0->start_req = 0;
            }
        } else {
            arg0->stat = 1;
        }
        ADXCRS_Unlock();
        ADXCRS_Leave();
        for (;;) {
            if ((s32) arg0->stat == 1) {
                if (arg0->ck.data == 0) {
                    break;
                }
            }
            ADXT_ExecFsSvr();
        }
        ADXCRS_Leave();
        ADXCRS_Enter();
        ADXCRS_Enter();
        ADXCRS_Lock();
        if ((s32) arg0->stat == 2 && (s32) arg0->rd_flg == 1) {
            arg0->stop_req = 1;
            if ((s32) arg0->start_req == 1) {
                arg0->start_req = 0;
            }
        } else {
            arg0->stat = 1;
        }
        ADXCRS_Unlock();
        ADXCRS_Leave();
        ADXCRS_Lock();
        if ((s32) arg0->bound == 1) {
            arg0->release_req = 1;
        }
        arg0->bind_req = 0;
        ADXCRS_Unlock();
        ADXCRS_Leave();
        for (;;) {
            if ((s8) arg0->bound == 0 && (s8) arg0->release_req == 0) {
                break;
            }
            ADXT_ExecFsSvr();
        }
        ADXCRS_Leave();
        arg0->used = 0;
        memset(arg0, 0, 0x68);
    }
    ADXCRS_Leave();
}

void ADXSTM_BindFileNw(ADXSTM_OBJ *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4);
void ADXSTM_BindFileNw(ADXSTM_OBJ *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4);
void ADXSTM_BindFileNw(ADXSTM_OBJ *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4) {
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    ADXCRS_Lock();
    arg0->ofst = arg3;
    arg0->fsize = arg4;
    arg0->nsct = (arg4 + 0x7FF) / 0x800;
    arg0->fname = arg1;
    arg0->dir = arg2;
    arg0->bind_req = 1;
    ADXCRS_Unlock();
    ADXCRS_Leave();
}

void ADXSTM_BindFile(ADXSTM_OBJ *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4) {
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    M2C_UNK ADXT_ExecFsSvr();

    ADXCRS_Enter();
    ADXCRS_Enter();
    ADXCRS_Lock();
    arg0->ofst = arg3;
    arg0->fsize = arg4;
    arg0->nsct = (arg4 + 0x7FF) / 0x800;
    arg0->fname = arg1;
    arg0->dir = arg2;
    arg0->bind_req = 1;
    ADXCRS_Unlock();
    ADXCRS_Leave();
    do {
        ADXT_ExecFsSvr();
    } while (arg0->bind_req != 0);
    ADXCRS_Leave();
}

M2C_UNK ADXSTM_ReleaseFileNw(ADXSTM_OBJ *arg0) {
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    ADXCRS_Enter();
    ADXCRS_Lock();
    if ((s32) arg0->stat == 2 && (s32) arg0->rd_flg == 1) {
        arg0->stop_req = 1;
        if ((s32) arg0->start_req == 1) {
            arg0->start_req = 0;
        }
    } else {
        arg0->stat = 1;
    }
    ADXCRS_Unlock();
    ADXCRS_Leave();
    ADXCRS_Lock();
    if ((s32) arg0->bound == 1) {
        arg0->release_req = 1;
    }
    arg0->bind_req = 0;
    ADXCRS_Unlock();
    ADXCRS_Leave();
}

void ADXSTM_ReleaseFile(ADXSTM_OBJ *arg0) {
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void cvFsStopTr(void *);
    M2C_UNK ADXT_ExecFsSvr(void);
    void *p;

    ADXCRS_Enter();
    ADXCRS_Enter();
    p = arg0->fs;
    if (p != NULL && (s8) arg0->release_req == 0) {
        cvFsStopTr(p);
    }
    ADXCRS_Lock();
    arg0->stat = 1;
    arg0->rd_flg = 0;
    arg0->ck.data = 0;
    ADXCRS_Unlock();
    ADXCRS_Enter();
    ADXCRS_Lock();
    if ((s32) arg0->stat == 2 && (s32) arg0->rd_flg == 1) {
        arg0->stop_req = 1;
        if ((s32) arg0->start_req == 1) {
            arg0->start_req = 0;
        }
    } else {
        arg0->stat = 1;
    }
    ADXCRS_Unlock();
    ADXCRS_Leave();
    for (;;) {
        if ((s32) arg0->stat == 1) {
            if (arg0->ck.data == 0) {
                break;
            }
        }
        ADXT_ExecFsSvr();
    }
    ADXCRS_Leave();
    ADXCRS_Enter();
    ADXCRS_Enter();
    ADXCRS_Lock();
    if ((s32) arg0->stat == 2 && (s32) arg0->rd_flg == 1) {
        arg0->stop_req = 1;
        if ((s32) arg0->start_req == 1) {
            arg0->start_req = 0;
        }
    } else {
        arg0->stat = 1;
    }
    ADXCRS_Unlock();
    ADXCRS_Leave();
    ADXCRS_Lock();
    if ((s32) arg0->bound == 1) {
        arg0->release_req = 1;
    }
    arg0->bind_req = 0;
    ADXCRS_Unlock();
    ADXCRS_Leave();
    for (;;) {
        if ((s8) arg0->bound == 0 && (s8) arg0->release_req == 0) {
            break;
        }
        ADXT_ExecFsSvr();
    }
    ADXCRS_Leave();
}

s32 fn_8022F00C(ADXSTM_OBJ *arg0) {
    if ((s8) arg0->release_req != 0) {
        return 1;
    }
    if ((s8) arg0->bind_req != 0) {
        return 0;
    }
    return (s8) arg0->bound != 0;
}

s32 fn_8022F04C(ADXSTM_OBJ *arg0) {
    if (((s8) arg0->bind_req == 0) && ((s8) arg0->bound == 0)) {
        return 0;
    }
    return 1;
}

s32 ADXSTM_GetStat(ADXSTM_OBJ *arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    s32 result;

    ADXCRS_Enter();
    result = arg0->stat;
    ADXCRS_Leave();
    return result;
}

s32 ADXSTM_Seek(ADXSTM_OBJ *arg0, s32 arg1) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    s32 result;

    ADXCRS_Enter();
    arg0->pos = arg1;
    if (arg1 > arg0->nsct) {
        arg0->pos = arg0->nsct;
    }
    result = arg0->pos;
    ADXCRS_Leave();
    return result;
}

s32 ADXSTM_Tell(ADXSTM_OBJ *arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    s32 result;

    ADXCRS_Enter();
    if (arg0->fs != 0) {
        result = arg0->pos;
    } else {
        result = 0;
    }
    ADXCRS_Leave();
    return result;
}

s32 ADXSTM_Start(ADXSTM_OBJ *arg0) {
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    ADXCRS_Lock();
    arg0->rd_byte = 0;
    arg0->rtry_cnt = 0;
    if (arg0->nsct == 0) {
        arg0->stat = 3;
    } else {
        arg0->stat = 2;
    }
    arg0->rd_flg = 0;
    arg0->ck.data = 0;
    arg0->ck.len = 0;
    arg0->start_req = 1;
    arg0->lim_nsct = 0xFFFFF;
    ADXCRS_Unlock();
    ADXCRS_Leave();
    return 1;
}

s32 ADXSTM_Start2(ADXSTM_OBJ *arg0, s32 arg1) {
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    ADXCRS_Lock();
    arg0->rd_byte = 0;
    arg0->rtry_cnt = 0;
    if (arg0->nsct == 0) {
        arg0->stat = 3;
    } else {
        arg0->stat = 2;
    }
    arg0->rd_flg = 0;
    arg0->ck.data = 0;
    arg0->ck.len = 0;
    arg0->start_req = 1;
    arg0->lim_nsct = arg1;
    ADXCRS_Unlock();
    ADXCRS_Leave();
    return 1;
}

M2C_UNK ADXSTM_StopNw(ADXSTM_OBJ *arg0) {
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    ADXCRS_Lock();
    if ((s32) arg0->stat == 2 && (s32) arg0->rd_flg == 1) {
        arg0->stop_req = 1;
        if ((s32) arg0->start_req == 1) {
            arg0->start_req = 0;
        }
    } else {
        arg0->stat = 1;
    }
    ADXCRS_Unlock();
    ADXCRS_Leave();
}

void ADXSTM_Stop(ADXSTM_OBJ *arg0) {
 void ADXCRS_Lock(void); void ADXCRS_Unlock(void); void ADXCRS_Enter(void); void ADXCRS_Leave(void); void cvFsStopTr(void *);
 ADXCRS_Enter();
 if(arg0->fs && !arg0->release_req) cvFsStopTr(arg0->fs);
 ADXCRS_Lock();
 arg0->stat=1; arg0->rd_flg=0; arg0->ck.data=0;
 ADXCRS_Unlock(); ADXCRS_Enter(); ADXCRS_Lock();
 if((s32)arg0->stat==2 && (s32)arg0->rd_flg==1) {
  arg0->stop_req=1;
  if((s32)arg0->start_req==1) arg0->start_req=0;
 } else arg0->stat=1;
 ADXCRS_Unlock(); ADXCRS_Leave();
 for (;;) { if((s32)arg0->stat==1 && arg0->ck.data==0) break; ADXT_ExecFsSvr(); }
 ADXCRS_Leave();
}

void ADXSTM_EntryEosFunc(ADXSTM_OBJ *arg0, void (*arg1)(s32), s32 arg2) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    arg0->eos_func = arg1;
    arg0->eos_obj = arg2;
    ADXCRS_Leave();
}

M2C_UNK ADXSTM_SetEos(ADXSTM_OBJ *arg0, s32 arg1) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    if (arg1 >= 0) {
        arg0->eos_nsct = arg1;
    } else {
        arg0->eos_nsct = arg0->nsct;
    }
    ADXCRS_Leave();
}

void adxstmf_stat_exec(ADXSTM_OBJ *arg0) {
 void ADXCRS_Lock(void);
 void ADXCRS_Unlock(void);
 void SJ_SplitChunk(SJCK*,s32,SJCK*,SJCK*);
 s32 cvFsGetStat(void *);
 s32 cvFsIsAvailableRetry(void *);
 s32 cvFsSeek(void *,s32,s32);
 s32 cvFsReqRd(void *,s32,void *);
 SJCK sp18,sp10,sp8;
 SJ obj;
 void (*cb)(s32);
 s32 ret,r28,t4,r3v,t5,r0v;
 u32 t6;
 obj=arg0->sj;
 ret=cvFsGetStat(arg0->fs);
 ADXCRS_Lock();
 if(arg0->rd_flg==1){
  if(ret==1){
   arg0->rd_flg=0;
   ADXCRS_Unlock();
   r28=arg0->rd_nsct<<11;
   SJ_SplitChunk(&arg0->ck,r28,&sp18,&sp10);
   SJ_PutChunk(obj, 1, &sp18);
   SJ_UngetChunk(obj, 0, &sp10);
   t4=arg0->pos+arg0->rd_nsct;
   arg0->pos=t4;
   arg0->rd_byte=arg0->rd_byte+r28;
   r28=arg0->nsct;
   arg0->ck.data=0;
   arg0->ck.len=0;
   if(t4==arg0->eos_nsct){
    cb=arg0->eos_func;
    if(cb)cb(arg0->eos_obj);
   }
   if(arg0->pos>=r28)arg0->stat=3;
   else{
    t6=arg0->lim_nsct;
    if(((u32)arg0->rd_byte>>11)>=t6&&t6<0xFFFFF)arg0->stat=3;
   }
   arg0->rtry_cnt=0;
  }else if(ret==3){
   arg0->rd_flg=0;
   ADXCRS_Unlock();
   SJ_UngetChunk(obj, 0, &arg0->ck);
   arg0->ck.data=0;
   arg0->ck.len=0;
   if(cvFsIsAvailableRetry((void*)arg0->fs)==0)arg0->stat=4;
   else if(lbl_804525EC[0]>=0&&arg0->rtry_cnt>=lbl_804525EC[0])arg0->stat=4;
   else if(arg0->rtry_cnt<0x7FFFFFFF)arg0->rtry_cnt=arg0->rtry_cnt+1;
  }else{
   ADXCRS_Unlock();
  }
 }else{
  ADXCRS_Unlock();
 }
 if(arg0->stat!=4){
  ADXCRS_Lock();
  if(arg0->rd_flg==0){
   arg0->rd_flg=1;
   arg0->ck.data=0;
   arg0->ck.len=0;
   ADXCRS_Unlock();
   if(arg0->pause==1||((s8)arg0->stop_req)==1){
    arg0->rd_flg=0;
    return;
   }
   if(arg0->nsct==0){
    arg0->rd_flg=0;
    arg0->rd_nsct=0;
    arg0->stat=3;
    return;
   }
   if(obj==0||obj->vtbl==0){
    arg0->rd_flg=0;
    lbl_80453630[0]=lbl_80453630[0]+1;
    return;
   }
   if(arg0->buf_size-SJ_GetNumData(obj, 0)>=arg0->rd_min){
    arg0->rd_flg=0;
    return;
   }
   SJ_GetChunk(obj, 0, arg0->rd_max, &sp8);
   t4=arg0->pos;
   t5=sp8.len/2048;
   r3v=arg0->eos_nsct-t4;
   if(t5<r3v)r3v=t5;
   r0v=arg0->nsct-t4;
   if(r3v<r0v)r0v=r3v;
   ret=arg0->rd_lim;
   if(r0v<ret)ret=r0v;
   cvFsSeek(arg0->fs,arg0->ofst+t4,0);
   if(arg0->lim_nsct!=0xFFFFF){
    r0v=((s32)arg0->lim_nsct)-(arg0->rd_byte/2048);
    if(ret<r0v)r0v=ret;
    ret=r0v;
   }
   r3v=cvFsReqRd(arg0->fs,ret,sp8.data);
   arg0->rd_nsct=r3v;
   arg0->ck.data=sp8.data;
   arg0->ck.len=sp8.len;
   if(r3v<=0){
    SJ_UngetChunk(obj, 0, &arg0->ck);
    arg0->ck.data=0;
    arg0->ck.len=0;
    arg0->rd_flg=0;
    if(cvFsGetStat((void*)arg0->fs)==3){
     if(cvFsIsAvailableRetry((void*)arg0->fs)==0){
      arg0->stat=4;
     }else if(lbl_804525EC[0]>=0&&arg0->rtry_cnt>=lbl_804525EC[0]){
      arg0->stat=4;
     }else if(arg0->rtry_cnt<0x7FFFFFFF){
      arg0->rtry_cnt=arg0->rtry_cnt+1;
     }
    }
   }
  }else{
   ADXCRS_Unlock();
  }
 }
}

typedef struct Str803CB2D8 {
    /* 0x000 */ char s0[0x29]; /* "E02110501 adxstmf_stat_exec: can't open " */
    /* 0x029 */ char s29[0x29]; /* "E05072801 adxstmf_stat_exec: can't open " */
    /* 0x052 */ u8 pad52[0x6];
} Str803CB2D8;
void ADXSTMF_ExecHndl(ADXSTM_OBJ *arg0) {
    void adxstmf_stat_exec(ADXSTM_OBJ *);
   void ADXCRS_Unlock(void);
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void cvFsClose(void *);
    s32 cvFsOpen(s32, s32, s32);
    s32 cvFsGetFileSize(s32);
    s32 cvFsTell(void *);
    s32 cvFsSeek(void *, s32, s32);
    s32 cvFsGetStat(void *);
    M2C_UNK ADXERR_CallErrFunc2(s32, s32);
    extern Str803CB2D8 lbl_803CB2D8;
    s32 count;
    s64 value;
    void *p;

    if ((s8) arg0->rd_flg != 0) {
        goto end;
    }
    if ((s32) arg0->stop_req == 1) {
        arg0->stop_req = 0;
        if ((s8) arg0->start_req == 0) {
            arg0->stat = 1;
        }
    }
    if ((s32) arg0->release_req == 1) {
        p = ((void *)arg0->fs);
        if (p != NULL) {
            arg0->fs = 0;
            cvFsClose(p);
        }
        ADXCRS_Lock();
        arg0->release_req = 0;
        arg0->bound = 0;
        ADXCRS_Unlock();
    }
    ADXCRS_Lock();
    count = 0;
    if ((s32) arg0->bind_req == 1) {
        if ((s32) arg0->release_req == 1) {
            return;
        }
        if ((s8) arg0->bound == 0) {
            arg0->bound = 1;
            ADXCRS_Unlock();
            count = 1;
            if (((void *)arg0->fs) == NULL) {
                p = (void *) cvFsOpen(arg0->fname, arg0->dir, 0);
                arg0->fs = p;

                if (p == NULL) {
                    ADXERR_CallErrFunc2((s32) lbl_803CB2D8.s0, arg0->fname);
                    arg0->stat = 4;
                    arg0->bound = 0;
                    arg0->bind_req = 0;
                    return;
                }
            }
        }
        if ((s32) arg0->bound != 1) {
            goto done;
        }
        if (count == 0) {
            ADXCRS_Unlock();
        }
        if ((s32) arg0->bind_req == 1 && (s32) arg0->release_req == 1) {
            return;
        }
        if ((s32) arg0->dir == 0) {
            value = (s64) cvFsGetFileSize(arg0->fname);
            if (value < 0) {
                value = (s64) cvFsGetFileSize(arg0->fname);
            }
            count = (s32) ((value + 0x7FF) / 0x800);
            goto common;
        }
        cvFsSeek(arg0->fs, 0, 2);
        count = cvFsTell(((void *)arg0->fs));
        value = count << 11;
        cvFsSeek(arg0->fs, 0, 0);
common:
        if (arg0->fsize == 0x7FFFF800) {
            arg0->fsize = value;
            arg0->nsct = count;
        }
        if (arg0->ofst > count) {
            arg0->ofst = count;
        }
        if (arg0->nsct + arg0->ofst > count) {
            arg0->nsct = count - arg0->ofst;
            arg0->fsize = (s64) arg0->nsct * 0x800;
        }
        ADXCRS_Enter();
        arg0->pos = 0;
        if (arg0->pos > arg0->nsct) {
            arg0->pos = arg0->nsct;
        }
        ADXCRS_Leave();
        arg0->bind_req = 0;
        if (cvFsGetStat(((void *)arg0->fs)) == 3) {
            ADXERR_CallErrFunc2((s32) (lbl_803CB2D8.s29), arg0->fname);
            p = ((void *)arg0->fs);
            if (p != NULL) {
                arg0->fs = 0;
                cvFsClose(p);
            }
            arg0->stat = 4;
            arg0->bound = 0;
            arg0->bind_req = 0;
            return;
        }
    } else {
        ADXCRS_Unlock();
    }
done:
    if ((s32) arg0->start_req == 1) {
        arg0->start_req = 0;
    }
end:
    if ((s32) ((u8)arg0->stat) == 2 && (s32) arg0->bound == 1 && (s8) arg0->bind_req == 0) {
        adxstmf_stat_exec(arg0);
    }
}

void ADXSTM_ExecServer(void) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    s32 SVM_TestAndSet(s32 *);
    void ADXSTMF_ExecHndl(ADXSTM_OBJ *);
    s32 var_r31;
    ADXSTM_OBJ *var_r30;

    ADXCRS_Enter();
    if (SVM_TestAndSet(lbl_804525E8) != 0) {
        var_r31 = 0;
        var_r30 = lbl_804525F0;
        do {
            if ((s32) (u8)var_r30->used == 1) {
                ADXSTMF_ExecHndl(var_r30);
            }
            var_r31 += 1;
            var_r30++;
        } while (var_r31 < 0x28);
        lbl_804525E8[0] = 0;
    }
    ADXCRS_Leave();
}

void fn_8022FC94(void) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void cvFsExecServer(void);

    ADXCRS_Enter();
    cvFsExecServer();
    ADXCRS_Leave();
}

void fn_8022FCBC(void) {

}

s32 ADXSTM_SetBufSize(ADXSTM_OBJ *arg0, s32 arg1, s32 arg2) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    arg0->rd_min = arg1;
    arg0->rd_max = arg2;
    ADXCRS_Leave();
    return 1;
}

s32 ADXSTM_SetReqRdSize(ADXSTM_OBJ *arg0, s32 arg1) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    arg0->rd_lim = arg1;
    ADXCRS_Leave();
    return 1;
}

s64 fn_8022FD58(ADXSTM_OBJ *arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    s64 value;

    ADXCRS_Enter();
    value = arg0->fsize;
    ADXCRS_Leave();
    return value;
}

s32 fn_8022FDA0(ADXSTM_OBJ *arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    s32 value;

    ADXCRS_Enter();
    value = arg0->nsct;
    ADXCRS_Leave();
    return value;
}

void ADXSTM_SetPause(ADXSTM_OBJ *arg0, u8 arg1) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    arg0->pause = arg1;
    ADXCRS_Leave();
}

void ADXSTM_SetSj(ADXSTM_OBJ *arg0, struct SJ_OBJ *arg1) {
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    s32 first;
    s32 second;
    s32 total;

    ADXCRS_Enter();
    arg0->sj = arg1;
    ADXCRS_Lock();
    first = SJ_GetNumData(arg1, 1);
    second = SJ_GetNumData(arg1, 0);
    arg0->buf_size = second + first;
    ADXCRS_Unlock();
    total = arg0->buf_size;
    arg0->rd_max = total;
    arg0->rd_min = total;
    ADXCRS_Leave();
}

void fn_8022FEB0(s32 arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    lbl_804525EC[0] = arg0;
    ADXCRS_Leave();
}

M2C_UNK fn_8022FEE8(s32 arg0) {
    {
    ADXSTM_OBJ *vADXSTM_OBJ = (ADXSTM_OBJ *)((void *)arg0);
    return vADXSTM_OBJ->bound;
    }
}

void fn_8022FEF4(void *arg0, s32 arg1, s32 arg2) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void adxt_StartAfs(void *, s32, s32);

    ADXCRS_Enter();
    adxt_StartAfs(arg0, arg1, arg2);
    ADXCRS_Leave();
}

void adxt_StartAfs(void *arg0, s32 arg1, s32 arg2);

void ADXCRS_Enter(void);

void ADXCRS_Leave(void);

M2C_UNK ADXERR_CallErrFunc2(s32 arg0, s32 arg1);

s32 cvFsOpen(s32 a0, s32 arg1, s32 arg2);

void cvFsClose(void * arg);

s32 cvFsTell(void * arg0);

s32 cvFsSeek(void * arg, s32 arg1, s32 arg2);

M2C_UNK cvFsReqRd(void * arg0, s32 arg1, void * arg2);

void cvFsStopTr(void * arg0);

void cvFsExecServer(void);

s32 cvFsGetStat(void * arg0);

s32 cvFsGetFileSize(s32 a0);

s32 cvFsIsAvailableRetry(void * arg0);

void SJ_SplitChunk(SJCK *src, s32 max, SJCK *out, SJCK *rest);

s32 SVM_TestAndSet(s32 *arg0);

__declspec(section ".rodata") Str803CB2D8 lbl_803CB2D8 = {
    "E02110501 adxstmf_stat_exec: can't open ",
    "E05072801 adxstmf_stat_exec: can't open "
};

s32 lbl_8040C3E8[4] = { 24, 24, 16, 0 };
