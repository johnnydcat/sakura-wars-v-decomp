/* MetroTRK Portable/msgbuf.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x802267F8 to 0x80227004, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80226008.h"
/* structs of this unit (struct conversion, hgen) */
/* S80226E84: first parameter of TRKReadBuffer_ui8 */
#define S80226E84_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
typedef struct S80226E84 { S80226E84_MEMBERS } S80226E84;



typedef struct TRKMessageBuffer {
    /* 0x000 */ s32 isInUse;
    /* 0x004 */ u8 data[0x888];
} TRKMessageBuffer;
typedef struct TRKBufferBody {
    /* 0x000 */ s32 isInUse;
    /* 0x004 */ s32 length;
    /* 0x008 */ u32 position;
    /* 0x00C */ u8 data[0x880];
} TRKBufferBody;
static inline s32 TRKAppendByte(TRKBufferBody *buffer, u8 value) {
    if (buffer->position >= 0x880) {
        return 0x301;
    }
    {
        u32 position = buffer->position;
        s32 length;
        buffer->data[position] = value;
        length = buffer->length;
        buffer->position = position + 1;
        buffer->length = length + 1;
    }
    return 0;
}
TRKMessageBuffer *TRKGetBuffer(u32 index);

M2C_UNK TRK_memcpy(void *dest, const void *source, M2C_UNK n);
s32 TRK_memset(s32 *arg0, s32 arg1, s32 arg2);

/* .bss 0x8044C5A0: the message buffers */
TRKMessageBuffer lbl_8044C5A0[3] = {0};

s32 TRKInitializeMessageBuffers(void) {
    extern T0[3];

    lbl_8044C5A0[0].isInUse = 0;
    lbl_8044C5A0[1].isInUse = 0;
    lbl_8044C5A0[2].isInUse = 0;
    return 0;
}


s32 TRK_GetFreeBuffer(s32 *arg0, s32 *arg1) {
    M2C_UNK OSReport(const char *, ...);
    M2C_UNK TRKResetBuffer(TRKMessageBuffer *, s32);
    extern u8 lbl_8040C340[40];
    s32 err;
    s32 i;
    TRKMessageBuffer *buf;

    err = 0x300;
    *arg1 = 0;
    for (i = 0; i < 3; i++) {
        buf = TRKGetBuffer(i);
        if (buf->isInUse == 0) {
            TRKResetBuffer(buf, 1);
            buf->isInUse = 1;
            err = 0;
            *arg1 = (s32) buf;
            *arg0 = i;
            i = 3;
        }
    }
    if (err == 0x300) {
        ((s32 (*)(const char *)) OSReport)("MetroTRK - ERROR : No buffer available\n");
    }
    return err;
}

TRKMessageBuffer *TRKGetBuffer(u32 index) {
    extern TRKMessageBuffer lbl_8044C5A0[3];
    TRKMessageBuffer *buffer;

    buffer = NULL;
    if (index <= 2) {
        buffer = &lbl_8044C5A0[index];
    }
    return buffer;
}

void TRK_ReleaseBuffer(s32 arg0) {
    extern TRKMessageBuffer lbl_8044C5A0[3];

    if (arg0 != -1 && (u32) arg0 <= 2) {
        lbl_8044C5A0[arg0].isInUse = 0;
    }
}

M2C_UNK TRKResetBuffer(TRKMessageBuffer *arg0, s32 arg1);
M2C_UNK TRKResetBuffer(TRKMessageBuffer *arg0, s32 arg1) {
    M2C_UNK TRK_memset(s32 *, M2C_UNK, M2C_UNK);

    ((S80226008 *)arg0)->f4 = 0;
    ((S80226008 *)arg0)->f8 = 0;
    if (arg1 == 0) {
        TRK_memset((s32 *) ((u8 *) arg0 + 0xC), 0, 0x880);
    }
}

s32 TRK_SetBufferPosition(S80226008 *arg0, u32 arg1) {
    s32 var_r5;

    var_r5 = 0;
    if (arg1 > 0x880U) {
        var_r5 = 0x301;
    } else {
        arg0->f8 = (s32)arg1;
        if (arg1 > (u32) arg0->f4) {
            arg0->f4 = arg1;
        }
    }
    return var_r5;
}

s32 TRK_AppendBuffer(TRKBufferBody *buffer, const u8 *arg1, u32 arg2) {
    M2C_UNK TRK_memcpy(void *, const void *, M2C_UNK);
    s32 err;
    u32 left;

    err = 0;
    if (arg2 == 0) {
        return 0;
    }
    left = 0x880 - buffer->position;
    if (left < arg2) {
        err = 0x301;
        arg2 = left;
    }
    if (arg2 == 1) {
        buffer->data[buffer->position] = *arg1;
    } else {
        TRK_memcpy(buffer->data + buffer->position, arg1, arg2);
    }
    buffer->position += arg2;
    buffer->length = buffer->position;
    return err;
}

static inline s32 TRKAppendBufferInline(TRKBufferBody *buffer, const void *data, u32 length) {
    M2C_UNK TRK_memcpy(void *, const void *, M2C_UNK);
    s32 err = 0;
    u32 left;

    if (length == 0) {
        return 0;
    }
    left = 0x880 - buffer->position;
    if (left < length) {
        err = 0x301;
        length = left;
    }
    if (length == 1) {
        buffer->data[buffer->position] = *(const u8 *)data;
    } else {
        TRK_memcpy(buffer->data + buffer->position, data, length);
    }
    buffer->position += length;
    buffer->length = buffer->position;
    return err;
}

static inline s32 TRKReadBufferInline(TRKBufferBody *buffer, void *data, u32 length) {
    M2C_UNK TRK_memcpy(void *, const void *, M2C_UNK);
    s32 err = 0;
    u32 left;

    if (length == 0) {
        return 0;
    }
    left = buffer->length - buffer->position;
    if (length > left) {
        err = 0x302;
        length = left;
    }
    TRK_memcpy(data, buffer->data + buffer->position, length);
    buffer->position += length;
    return err;
}

static inline s32 TRKReadBuffer1_ui32Inline(TRKBufferBody *buffer, u32 *data) {
    extern s32 lbl_805700B8;
    u32 swapped;
    u8 *p;
    s32 err;

    if (lbl_805700B8 != 0) {
        p = (u8 *) data;
    } else {
        p = (u8 *) &swapped;
    }
    err = TRKReadBufferInline(buffer, p, 4);
    if (lbl_805700B8 == 0 && err == 0) {
        ((u8 *) data)[0] = p[3];
        ((u8 *) data)[1] = p[2];
        ((u8 *) data)[2] = p[1];
        ((u8 *) data)[3] = p[0];
    }
    return err;
}

s32 TRK_ReadBuffer(TRKBufferBody *buffer, void *arg1, u32 arg2) {
    M2C_UNK TRK_memcpy(void *, const void *, M2C_UNK);
    s32 err;
    u32 left;

    err = 0;
    if (arg2 == 0) {
        return 0;
    }
    left = buffer->length - buffer->position;
    if (arg2 > left) {
        err = 0x302;
        arg2 = left;
    }
    TRK_memcpy(arg1, buffer->data + buffer->position, arg2);
    buffer->position += arg2;
    return err;
}

s32 TRKAppendBuffer1_ui32(TRKBufferBody *buffer, u32 data) {
    extern s32 lbl_805700B8;
    u32 swapped;
    u8 *src;
    u8 *dst;
    const u8 *p;

    if (lbl_805700B8 != 0) {
        p = (const u8 *)&data;
    } else {
        src = (u8 *)&data;
        dst = (u8 *)&swapped;
        dst[0] = src[3];
        dst[1] = src[2];
        dst[2] = src[1];
        dst[3] = src[0];
        p = (const u8 *)&swapped;
    }
    return TRKAppendBufferInline(buffer, p, 4);
}

s32 TRKAppendBuffer1_ui64(TRKBufferBody *buffer, u64 data) {
    extern s32 lbl_805700B8;
    u64 swapped;
    u8 *src;
    u8 *dst;
    const u8 *p;

    if (lbl_805700B8 != 0) {
        p = (const u8 *)&data;
    } else {
        src = (u8 *)&data;
        dst = (u8 *)&swapped;
        dst[0] = src[7];
        dst[1] = src[6];
        dst[2] = src[5];
        dst[3] = src[4];
        dst[4] = src[3];
        dst[5] = src[2];
        dst[6] = src[1];
        dst[7] = src[0];
        p = (const u8 *)&swapped;
    }
    return TRKAppendBufferInline(buffer, p, 8);
}

s32 TRKAppendBuffer_ui8(s32 arg0, s32 *arg1, M2C_UNK arg2) { u8 *p=(u8*)arg1; u8 value; s32 i; s32 err; i=0; err=0; while(err==0 && i<arg2) { value=*p; err=TRKAppendByte((TRKBufferBody*)arg0,value); i++; p++; } return err; }

s32 TRKAppendBuffer_ui32(TRKBufferBody *buffer, u32 *data, s32 count) {
    extern s32 lbl_805700B8;
    u32 value;
    u32 swapped;
    const u8 *p;
    s32 err;
    s32 i;

    for (i = 0, err = 0; err == 0 && i < count; i++) {
        value = data[i];
        if (lbl_805700B8 != 0) {
            p = (const u8 *) &value;
        } else {
            ((u8 *) &swapped)[0] = ((u8 *) &value)[3];
            ((u8 *) &swapped)[1] = ((u8 *) &value)[2];
            ((u8 *) &swapped)[2] = ((u8 *) &value)[1];
            ((u8 *) &swapped)[3] = ((u8 *) &value)[0];
            p = (const u8 *) &swapped;
        }
        err = TRKAppendBufferInline(buffer, p, 4);
    }
    return err;
}

s32 TRKReadBuffer1_ui64(TRKBufferBody *buffer, u8 *data) {
    M2C_UNK TRK_memcpy(void *, const void *, M2C_UNK);
    extern s32 lbl_805700B8;
    u8 swapped[8];
    u32 size;
    s32 err;
    u32 left;
    u8 *p;

    if (lbl_805700B8 != 0) {
        p = data;
    } else {
        p = swapped;
    }
    size = 8;
    err = 0;
    left = buffer->length - buffer->position;
    if (left < 8) {
        err = 0x302;
        size = left;
    }
    TRK_memcpy(p, buffer->data + buffer->position, size);
    buffer->position += size;
    if (lbl_805700B8 == 0 && err == 0) {
        data[0] = p[7];
        data[1] = p[6];
        data[2] = p[5];
        data[3] = p[4];
        data[4] = p[3];
        data[5] = p[2];
        data[6] = p[1];
        data[7] = p[0];
    }
    return err;
}

s32 TRKReadBuffer_ui8(S80226E84 *arg0, u8 *arg1, s32 arg2) {
    M2C_UNK TRK_memcpy(void *, const void *, M2C_UNK);
    u32 size;
    s32 err;
    s32 pos;
    u32 avail;
    s32 i;

    i = 0;
    err = 0;
    while (err == 0 && i < arg2) {
        pos = arg0->f8;
        size = 1;
        err = 0;
        avail = arg0->f4 - pos;
        if (avail < 1) {
            err = 0x302;
            size = avail;
        }
        TRK_memcpy(arg1 + i, (u8 *) arg0 + pos + 0xC, size);
        i++;
        arg0->f8 += size;
    }
    return err;
}

s32 TRKReadBuffer_ui32(TRKBufferBody *buffer, u32 *data, s32 count) {
    u32 *p = data;
    s32 err;
    s32 i;

    for (i = 0, err = 0; err == 0 && i < count; i++) {
        err = TRKReadBuffer1_ui32Inline(buffer, p);
        p++;
    }
    return err;
}

