/* Functions from 0x80346B60 to 0x80347BD4, split off text_8033B550.c around the SDK's original files; the declarations are that file's. */
#include "common.h"
#include "revolution/nand.h"

extern M2C_UNK Control_804EF140[100];

volatile u32 __IPCRegs[8] : 0xCD000000;
volatile u32 __SIRegs[64] : 0xCD006400;

/* quat.c PSQUATNormalize: C with a paired-single asm block, as in the Wii Sports / Mario Kart Wii decomps
   (doldecomp/ogws MTX/quat.c, doldecomp/mkw rvlQuat.c, CC0) */
typedef struct { f32 x, y, z, w; } QuatF80346B60;
void PSQUATNormalize(register const QuatF80346B60 *src, register QuatF80346B60 *unit) {
    register f32 vv1, vv2, vv3;
    register f32 vv4, vv5, vv6;
    register f32 vv7, vv8;
    register f32 vv9 = 0.00001f;
    register f32 vvA = 0.5f;
    register f32 vvB = 3.0f;

    asm
    {
        psq_l    vv1, 0(src), 0, 0;
        ps_mul   vv3, vv1, vv1;
        psq_l    vv2, 8(src), 0, 0;
        ps_sub   vv6, vv9, vv9;
        ps_madd  vv3, vv2, vv2, vv3;
        ps_sum0  vv3, vv3, vv3, vv3;
        frsqrte  vv4, vv3;
        ps_sub   vv5, vv3, vv9;
        fmul     vv7, vv4, vv4;
        fmul     vv8, vv4, vvA;
        fnmsub   vv7, vv7, vv3, vvB;
        fmul     vv4, vv7, vv8;
        ps_sel   vv4, vv5, vv4, vv6;
        ps_muls0 vv1, vv1, vv4;
        ps_muls0 vv2, vv2, vv4;
        psq_st   vv1, 0(unit), 0, 0;
        psq_st   vv2, 8(unit), 0, 0;
    }
}

s32 NANDPrivateCreate(void *arg0, s32 arg1, s32 arg2) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized(void);
    void nandGenerateAbsPath(char *, const char *);
    void nandSplitPerm(s32, s32 *, s32 *, s32 *);
    s32 ISFS_CreateFile(const char *, s32, s32, s32, s32);

    if (nandIsInitialized() == 0) {
        return -0x80;
    } else {
        char path[64] = "";
        s32 other;
        s32 group;
        s32 owner;
        s32 rc;

        owner = 0;
        group = 0;
        other = 0;
        nandGenerateAbsPath(path, arg0);
        if (!(arg1 & 0x10)) {
            rc = -0x65;
        } else {
            nandSplitPerm(arg1, &owner, &group, &other);
            rc = ISFS_CreateFile(path, arg2, owner, group, other);
        }
        return nandConvertErrorCode(rc);
    }
}

s32 NANDCreateAsync(void *arg0, s32 arg1, s32 arg2, NANDCallback arg3, NANDCommandBlock *arg4) {
s32 nandConvertErrorCode();
s32 nandIsInitialized(void);
s32 nandIsPrivatePath(const char*);
void nandGenerateAbsPath(char*,const char*);
void nandSplitPerm(s32,s32*,s32*,s32*);
s32 ISFS_CreateFileAsync(const char*,s32,s32,s32,s32,void*,void*);
M2C_UNK nandCallback();
if(!nandIsInitialized()) return -0x80;
arg4->callback = arg3;
{
char path[64]="";
s32 other,group,owner,rc;
owner=0; group=0; other=0;
nandGenerateAbsPath(path,arg0);
if(nandIsPrivatePath(path)) rc=-0x66;
else if(!(arg1&0x10)) rc=-0x65;
else {
nandSplitPerm(arg1,&owner,&group,&other);
rc=ISFS_CreateFileAsync(path,arg2,owner,group,other,(void*)nandCallback,arg4);
}
return nandConvertErrorCode(rc);
}
}

__declspec(noinline) s32 NANDPrivateCreateAsync(void *arg0, s32 arg1, s32 arg2, NANDCallback arg3, NANDCommandBlock *arg4) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized(void);
    void nandGenerateAbsPath(char *, const char *);
    void nandSplitPerm(s32, s32 *, s32 *, s32 *);
    s32 ISFS_CreateFileAsync(const char *, s32, s32, s32, s32, void *, void *);
    M2C_UNK nandCallback();

    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    arg4->callback = arg3;
    {
        char path[64] = "";
        s32 other;
        s32 group;
        s32 owner;
        s32 rc;

        owner = 0;
        group = 0;
        other = 0;
        nandGenerateAbsPath(path, arg0);
        if (!(arg1 & 0x10)) {
            rc = -0x65;
        } else {
            nandSplitPerm(arg1, &owner, &group, &other);
            rc = ISFS_CreateFileAsync(path, arg2, owner, group, other, (void *) nandCallback, arg4);
        }
        return nandConvertErrorCode(rc);
    }
}

s32 NANDDelete(const char *arg0) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized(void);
    void nandGenerateAbsPath(char *, const char *);
    s32 nandIsPrivatePath(const char *);
    s32 ISFS_Delete(const char *);
    s32 ret;

    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    {
        char path[64] = "";

        nandGenerateAbsPath(path, arg0);
        if (nandIsPrivatePath(path) != 0) {
            ret = -0x66;
        } else {
            ret = ISFS_Delete(path);
        }
    }
    return nandConvertErrorCode(ret);
}

s32 NANDPrivateDelete(void *arg0) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized(void);
    void nandGenerateAbsPath(char *, const char *);
    s32 ISFS_Delete(const char *);

    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    {
        char path[64] = "";

        nandGenerateAbsPath(path, arg0);
        return nandConvertErrorCode(ISFS_Delete(path));
    }
}

s32 NANDDeleteAsync(const char *arg0, NANDCallback arg1, NANDCommandBlock *arg2) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized(void);
    s32 nandIsPrivatePath(const char *);
    void nandGenerateAbsPath(char *, const char *);
    s32 ISFS_DeleteAsync(const char *, void *, void *);
    M2C_UNK nandCallback();

    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    arg2->callback = arg1;
    {
        char path[64] = "";
        s32 ret;

        nandGenerateAbsPath(path, arg0);
        if (nandIsPrivatePath(path) != 0) {
            ret = -0x66;
        } else {
            ret = ISFS_DeleteAsync(path, (void *) nandCallback, arg2);
        }
        return nandConvertErrorCode(ret);
    }
}

__declspec(noinline) s32 NANDPrivateDeleteAsync(const char *arg0, NANDCallback arg1, NANDCommandBlock *arg2) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized(void);
    void nandGenerateAbsPath(char *, const char *);
    s32 ISFS_DeleteAsync(const char *, void *, void *);
    M2C_UNK nandCallback();

    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    arg2->callback = arg1;
    {
        char path[64] = "";

        nandGenerateAbsPath(path, arg0);
        return nandConvertErrorCode(ISFS_DeleteAsync(path, (void *) nandCallback, arg2));
    }
}

s32 NANDRead(s32 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK ISFS_Read(s32, s32, s32);
    s32 nandConvertErrorCode();
    s32 nandIsInitialized(void);

    if (nandIsInitialized() != 0) {
        ISFS_Read(*arg0, arg1, arg2);
        return nandConvertErrorCode();
    }
    return -0x80;
}

s32 NANDReadAsync(s32 *arg0, s32 arg1, s32 arg2, NANDCallback arg3, NANDCommandBlock *arg4) {
    M2C_UNK ISFS_ReadAsync(s32, s32, s32, void *, void *);
    s32 nandConvertErrorCode();
    s32 nandIsInitialized(void);
    M2C_UNK nandCallback();

    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    arg4->callback = arg3;
    ISFS_ReadAsync(*arg0, arg1, arg2, (void *) nandCallback, arg4);
    return nandConvertErrorCode();
}
s32 NANDWrite(s32 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK ISFS_Write(s32, s32, s32);
    s32 nandConvertErrorCode();
    s32 nandIsInitialized(void);

    if (nandIsInitialized() != 0) {
        ISFS_Write(*arg0, arg1, arg2);
        return nandConvertErrorCode();
    }
    return -0x80;
}

__declspec(noinline) s32 NANDWriteAsync(s32 *arg0, s32 arg1, s32 arg2, NANDCallback arg3, NANDCommandBlock *arg4) {
    M2C_UNK ISFS_WriteAsync(s32, s32, s32, void *, void *);
    s32 nandConvertErrorCode();
    s32 nandIsInitialized(void);
    M2C_UNK nandCallback();

    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    arg4->callback = arg3;
    ISFS_WriteAsync(*arg0, arg1, arg2, (void *) nandCallback, arg4);
    return nandConvertErrorCode();
}

s32 NANDSeekAsync(s32 *arg0, s32 arg1, s32 arg2, NANDCallback arg3, NANDCommandBlock *arg4) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized();
    s32 ISFS_SeekAsync(s32, s32, s32, void *, void *);
    M2C_UNK nandCallback();
    s32 var_r5;
    s32 temp;

    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    arg4->callback = arg3;
    var_r5 = -1;
    temp = *arg0;
    switch (arg2) {
    case 0:
        var_r5 = 0;
        break;
    case 1:
        var_r5 = 1;
        break;
    case 2:
        var_r5 = 2;
        break;
    }
    return nandConvertErrorCode(ISFS_SeekAsync(temp, arg1, var_r5, (void *) nandCallback, arg4));
}

__declspec(noinline) s32 NANDPrivateCreateDirAsync(void *arg0, s32 arg1, s32 arg2, void *arg3, NANDCommandBlock *arg4) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized(void);
    void nandGenerateAbsPath(char *, const char *);
    void nandSplitPerm(s32, s32 *, s32 *, s32 *);
    s32 ISFS_CreateDirAsync(const char *, s32, s32, s32, s32, void *, void *);
    M2C_UNK nandCallback();

    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    arg4->callback = arg3;
    {
        char path[64] = "";
        s32 rc;

        nandGenerateAbsPath(path, arg0);
        if (!(arg1 & 0x10)) {
            rc = -0x65;
        } else {
            s32 other;
            s32 group;
            s32 owner;

            owner = 0;
            group = 0;
            other = 0;
            nandSplitPerm(arg1, &owner, &group, &other);
            rc = ISFS_CreateDirAsync(path, arg2, owner, group, other, (void *) nandCallback, arg4);
        }
        return nandConvertErrorCode(rc);
    }
}

s32 nandMove(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4) {
    void nandGenerateAbsPath(char *, const char *);
    void nandGetRelativeName(char *, const char *);
    s32 strcmp(const char *, const char *);
    s32 strcat(char *, const char *);
    int sprintf(char *, const char *, ...);
    s32 nandIsPrivatePath(const char *);
    s32 ISFS_RenameAsync(const char *, const char *, void *, void *);
    s32 ISFS_Rename(const char *, const char *);
    extern M2C_UNK nandCallback();
    char path[64] = "";
    char path2[64] = "";
    char name[13] = "";

    nandGenerateAbsPath(path, arg0);
    nandGetRelativeName(name, path);
    nandGenerateAbsPath(path2, arg1);
    if (strcmp(path2, "/") == 0) {
        sprintf(path2, "/%s", name);
    } else {
        strcat(path2, "/");
        strcat(path2, name);
    }
    if (arg4 == 0 && (nandIsPrivatePath(path) != 0 || nandIsPrivatePath(path2) != 0)) {
        return -0x66;
    }
    if (arg3 != 0) {
        return ISFS_RenameAsync(path, path2, (void *) nandCallback, arg2);
    }
    return ISFS_Rename(path, path2);
}

s32 NANDMoveAsync(s32 arg0, s32 arg1, NANDCallback arg2, NANDCommandBlock *arg3) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized();
    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    arg3->callback = arg2;
    return nandConvertErrorCode(nandMove((void *) arg0, (void *) arg1, arg3, 1, 0));
}

void nandComposePerm(u8 *arg0, u32 arg1, u32 arg2, u32 arg3) {
    s32 var_r7;

    var_r7 = 0;
    if (arg1 & 1) {
        var_r7 |= 0x10;
    }
    if (arg1 & 2) {
        var_r7 |= 0x20;
    }
    if (arg2 & 1) {
        var_r7 |= 4;
    }
    if (arg2 & 2) {
        var_r7 |= 8;
    }
    if (arg3 & 1) {
        var_r7 |= 1;
    }
    if (arg3 & 2) {
        var_r7 |= 2;
    }
    *arg0 = var_r7;
}

void nandSplitPerm(s32 arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    *arg1 = 0;
    *arg2 = 0;
    *arg3 = 0;
    if (arg0 & 0x10) {
        *arg1 |= 1;
    }
    if (arg0 & 0x20) {
        *arg1 |= 2;
    }
    if (arg0 & 4) {
        *arg2 |= 1;
    }
    if (arg0 & 8) {
        *arg2 |= 2;
    }
    if (arg0 & 1) {
        *arg3 |= 1;
    }
    if (arg0 & 2) {
        *arg3 |= 2;
    }
}

s32 nandGetStatus(const char *arg0, NANDStatus *arg1, NANDCommandBlock *arg2, s32 arg3, s32 arg4) {
    void nandGenerateAbsPath(char *, const char *);
    s32 nandIsUnderPrivatePath(const char *);
    s32 ISFS_GetAttrAsync(const char *, u32 *, u16 *, u32 *, u32 *, u32 *, u32 *, void (*)(s32, NANDCommandBlock *), void *);
    s32 ISFS_GetAttr(const char *, u32 *, u16 *, u32 *, u32 *, u32 *, u32 *);
    void nandGetStatusCallback(s32, NANDCommandBlock *);
    char path[64] = "";

    nandGenerateAbsPath(path, arg0);
    if (arg4 == 0 && nandIsUnderPrivatePath(path) != 0) {
        return -0x66;
    }
    if (arg3 != 0) {
        return ISFS_GetAttrAsync(path, &arg1->ownerId, &arg1->groupId, &arg2->attr, &arg2->ownerAcc, &arg2->groupAcc, &arg2->othersAcc, nandGetStatusCallback, arg2);
    } else {
        u32 a = 0, b = 0, c = 0, d = 0;
        s32 ret;

        ret = ISFS_GetAttr(path, &arg1->ownerId, &arg1->groupId, &a, &b, &c, &d);
        if (ret == 0) {
            nandComposePerm(&arg1->permission, b, c, d);
            arg1->attribute = a;
        }
        return ret;
    }
}

void nandGetStatusCallback(s32 arg0, NANDCommandBlock *arg1) {
    s32 nandConvertErrorCode();
    void nandComposePerm(u8 *, u32, u32, u32);
    NANDStatus *temp_r3;

    if (arg0 == 0) {
        temp_r3 = arg1->status;
        temp_r3->attribute = arg1->attr;
        nandComposePerm(&temp_r3->permission, arg1->ownerAcc, arg1->groupAcc, arg1->othersAcc);
    }
    arg1->callback(nandConvertErrorCode(arg0), arg1);
}

s32 NANDPrivateGetStatus(const char *arg0, NANDStatus *arg1) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized();
    s32 nandGetStatus(const char *, NANDStatus *, NANDCommandBlock *, s32, s32);

    if (nandIsInitialized() != 0) {
        return nandConvertErrorCode(nandGetStatus(arg0, arg1, 0, 0, 1));
    }
    return -0x80;
}

s32 NANDGetStatusAsync(const char *arg0, NANDStatus *arg1, NANDCallback arg2, NANDCommandBlock *arg3) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized();
    s32 nandGetStatus(const char *, NANDStatus *, NANDCommandBlock *, s32, s32);

    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    arg3->callback = arg2;
    arg3->status = arg1;
    return nandConvertErrorCode(nandGetStatus(arg0, arg1, arg3, 1, 0));
}

s32 NANDPrivateGetStatusAsync(const char *arg0, NANDStatus *arg1, NANDCallback arg2, NANDCommandBlock *arg3) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized();
    s32 nandGetStatus(const char *, NANDStatus *, NANDCommandBlock *, s32, s32);

    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    arg3->callback = arg2;
    arg3->status = arg1;
    return nandConvertErrorCode(nandGetStatus(arg0, arg1, arg3, 1, 1));
}

void nandGetRelativeName(char *dst, const char *path);

s32 nandIsPrivatePath(const char *path);

s32 nandIsUnderPrivatePath(const char *path);

s32 nandIsInitialized(void);

s32 nandConvertErrorCode(s32 arg0);

void nandGenerateAbsPath(char *absPath, const char *path);

M2C_UNK nandCallback(s32 arg0, void *arg1);

void (*OSSetErrorHandler(u16 error, void (*handler)(u16,void*,...)))(u16,void*,...);

static u8 *const ControlPtr_587B0 = (u8 *)Control_804EF140;

