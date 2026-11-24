/* Functions from 0x8008F6C4 to 0x80091F3C, a part of text_8008F6C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnuParts.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SetString90B48_8008F6C4: first parameter of SetString90B48 */
#define S_SetString90B48_8008F6C4_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    struct Obj80439F90_f8 *f8; \
    u8 pC[0x4]; \
    s32 f10;
typedef struct S_SetString90B48_8008F6C4 { S_SetString90B48_8008F6C4_MEMBERS } S_SetString90B48_8008F6C4;
/* T_MrsStrIterReadInt_arg0: first parameter of MrsStrIterReadInt, MrsStrIterReadFloat */
#define T_MrsStrIterReadInt_arg0_MEMBERS \
    u8 p0[0xC]; \
    u8 fC; \
    u8 pD[0x3]; \
    s32 f10;
typedef struct T_MrsStrIterReadInt_arg0 { T_MrsStrIterReadInt_arg0_MEMBERS } T_MrsStrIterReadInt_arg0;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80439F90_f8 Obj80439F90_f8;
typedef struct T_PushIntArg80078F1C_q T_PushIntArg80078F1C_q;
typedef struct T_PushFloatArg80078F1C_q T_PushFloatArg80078F1C_q;
typedef struct T_MrsMesGetFlagType_arg0 T_MrsMesGetFlagType_arg0;
typedef struct T_MrsMesExpandText_cur T_MrsMesExpandText_cur;
#define Obj80439F90_f8_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct Obj80439F90_f8 { Obj80439F90_f8_MEMBERS };
#define T_PushIntArg80078F1C_q_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    struct Obj80439F90_f8 *f8; \
    s32 fC; \
    s32 f10;
struct T_PushIntArg80078F1C_q { T_PushIntArg80078F1C_q_MEMBERS };
#define T_PushFloatArg80078F1C_q_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    struct Obj80439F90_f8 *f8; \
    f32 fC; \
    s32 f10;
struct T_PushFloatArg80078F1C_q { T_PushFloatArg80078F1C_q_MEMBERS };
#define T_MrsMesGetFlagType_arg0_MEMBERS \
    u8 p0[0xC]; \
    const u8 fC;
struct T_MrsMesGetFlagType_arg0 { T_MrsMesGetFlagType_arg0_MEMBERS };
#define T_MrsMesExpandText_cur_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
struct T_MrsMesExpandText_cur { T_MrsMesExpandText_cur_MEMBERS };
extern char lbl_803EA938[];
void *IzHslElement_AddChild(void *);
M2C_UNK IzFree(void *, M2C_UNK);
s32 IzStringRep_Create(s32 *, s32, s32, M2C_UNK);
s32 strlen(s32);
static inline void PushIntArg80078F1C(S_SetString90B48_8008F6C4 *list, s32 v) {
    T_PushIntArg80078F1C_q *q = (T_PushIntArg80078F1C_q *)IzHslElement_AddChild(list);
    Obj80439F90_f8 *str;
    q->f4 = 0; q->f10 = 0; q->fC = v;
    str = q->f8;
    if (str && --str->f8 == 0) IzFree(str, 0);
    q->f8 = NULL;
}
static inline void PushFloatArg80078F1C(S_SetString90B48_8008F6C4 *list, f32 v) {
    T_PushFloatArg80078F1C_q *q = (T_PushFloatArg80078F1C_q *)IzHslElement_AddChild(list);
    Obj80439F90_f8 *str;
    q->f4 = 0; q->f10 = 1; q->fC = v;
    str = q->f8;
    if (str && --str->f8 == 0) IzFree(str, 0);
    q->f8 = NULL;
}
extern s8 lbl_8056F40C[6];
static inline void SetString90B48(S_SetString90B48_8008F6C4 *p, s8 *text) {
s8 *name = text;
Obj80439F90_f8 *str;
s32 len;
p->f4=1;
p->f10=2;
str=p->f8;
if(str && --str->f8==0) IzFree(str,0);
if(name && *name) {
len=strlen((s32)name);
if(!name || len<=0) str=NULL;
else str=(void *)IzStringRep_Create((s32 *)(&p->f8),(s32)name,len,0);
p->f8=str;
} else p->f8=NULL;
}
#include "cls/Variant.h"

static inline s32 String_AppendBuffer(s32 *str, s32 cur, const char *s, s32 len) {
    s32 IzStringRep_Create(s32 *, s32, s32, M2C_UNK);
    s32 IzStringRep_Append(s32 *, s32, const char *);
    if (s == NULL || len <= 0) return cur;
    if (cur == 0) return IzStringRep_Create(str, (s32)s, len, 0);
    return ((s32 (*)(s32 *, s32, const char *, s32))IzStringRep_Append)(str, cur, s, len);
}

typedef struct Entry {
        u8 c;
        s32 value;
    } Entry;

s32 MrsMesGetFlagType(T_MrsMesGetFlagType_arg0 *arg0) {
    M2C_UNK IzStrIter_Next(void *, s32);
    extern const Entry MrsMesFlagTypeTable[7];
    s32 i;
    u8 c;

    c = arg0->fC;
    for (i = 0; i < 7; i++) {
        if (c == MrsMesFlagTypeTable[i].c) {
            IzStrIter_Next((void *) arg0, 1);
            return MrsMesFlagTypeTable[i].value;
        }
    }
    return -1;
}

void MrsMesValueToString(s32 *arg0, const Variant *arg1) {
    M2C_UNK IzString_Format(s32 *, const char *, ...);
    M2C_UNK IzString_ToZenkaku(s32 *);
    s32 IzStringRep_Create(s32 *, s32, s32, M2C_UNK);
    M2C_UNK IzFree(void *, M2C_UNK);
    s32 strlen(s32);
    extern char lbl_8056F3D8[3];
    extern char lbl_8056F3DC[3];
    extern char lbl_8056ED60[8];
    extern char *gIzEmptyString;
    
    const char *str;
    Obj80439F90_f8 *obj;
    s32 count;
    s32 len;
    s32 ret;
    s32 type;
    s32 v;
    f32 f;

    type = arg1->type;
    *arg0 = 0;
    switch (type) {
    case 0:
        if (arg1->type == 0) v = arg1->value.i;
        else if (arg1->type == 1) v = (s32)arg1->value.f;
        else v = 0;
        IzString_Format(arg0, lbl_8056F3D8, v);
        IzString_ToZenkaku(arg0);
        break;
    case 1:
        if (arg1->type == 0) f = (f32)arg1->value.i;
        else if (arg1->type == 1) f = arg1->value.f;
        else f = 0.0f;
        IzString_Format(arg0, lbl_8056F3DC, f);
        IzString_ToZenkaku(arg0);
        break;
    case 2:
        if (arg1->type != 2) str = lbl_8056ED60;
        else if (arg1->obj != NULL) str = arg1->obj_r->fC;
        else str = gIzEmptyString;
        obj = (void *)*arg0;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
        if (str != NULL && *str != 0) {
            len = strlen((s32)str);
            if (str == NULL || len <= 0) {
                ret = 0;
            } else {
                ret = IzStringRep_Create(arg0, (s32)str, len, 0);
            }
            *arg0 = ret;
        } else {
            *arg0 = 0;
        }
        break;
    }
}

#pragma push
#pragma opt_lifetimes off /* hack: needed for the target's code (pmin-verified); no natural form found */
void MrsMesExpandText(s32 *arg0, s32 arg1, s32 arg2) {
    typedef struct {
        void *vtable;
        u8 pad4[8];
        u8 ch;
        u8 padD[3];
        s32 state;
        u8 pad14[4];
    } Iter;
    M2C_UNK IzStrIter_ctor(void *);
    M2C_UNK IzStrIter_dtor(void *, s32);
    M2C_UNK IzStrIter_Attach(void *, s32);
    M2C_UNK IzStrIter_Next(void *, s32);
    s32 IzStringRep_Create(s32 *, s32, s32, M2C_UNK);
    s32 IzStringRep_Append(s32 *, s32, const char *);
    M2C_UNK IzFree(void *, M2C_UNK);
    s32 MrsStrIterMatch(void *, s32);
    s32 MrsStrIterReadInt(T_MrsStrIterReadInt_arg0 *);
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK ScrHandle_ReadFlag(Variant *, s32, s32, s32);
    void ScrReadFlag(void *, s32, s32);
    s32 strlen(s32);
    extern u8 IzSjisStrIter_vtbl[];
    extern char lbl_8056F3E0[3];
    extern char lbl_8056F3E4[3];
    extern char lbl_8056F3E8[3];
    extern char lbl_8056F3EC[3];
    extern char lbl_8056F3F0[8];
    extern char lbl_8056F3F8[1];
    extern char lbl_8056F3FC[1];
    extern char lbl_8056F400[1];
    extern char lbl_8056F404[3];
    extern char *gIzEmptyString;
    Iter it;
    Variant var;
    Variant tmp1;
    Variant tmp2;
    s32 str;
    s32 tag;
    s32 num;
    s32 cur;
    s32 len;
    const char *s;
    Obj80439F90_f8 *obj;
    s32 count;
    s32 c;
    void **tmp2obj, **tmp1obj;
    const char *ch;
    s32 zero=0;
    const char *first,*second,*color,*close,*unknown,*endtag,*at;
    s32 context=arg2;
    s32 *self=arg0;
    T_MrsMesExpandText_cur *rep;

#define APPEND(src) \
    s = (src); \
    if (s != NULL && *s != 0) { \
        len = strlen((s32) s); \
        cur = *arg0; \
        cur = String_AppendBuffer(arg0, cur, s, len); \
        *arg0 = cur; \
    }
#define APPEND_CH() \
    if ((s8) c != 0) { \
        s = ch; \
        len = strlen((s32) &it.ch); \
        cur = *arg0; \
        cur = String_AppendBuffer(arg0, cur, s, len); \
        *arg0 = cur; \
    }
#define APPEND_NUM() \
    if ((s8) num != 0) { \
        s = ch; \
        len = strlen((s32) &it.ch); \
        cur = *arg0; \
        cur = String_AppendBuffer(arg0, cur, s, len); \
        *arg0 = cur; \
    }
#define RELEASE(o) \
    obj = (o); \
    if (obj != NULL) { \
        count = obj->f8 - 1; \
        obj->f8 = count; \
        if (count == 0) { \
            IzFree(obj, 0); \
        } \
    }

    *arg0 = zero;
    IzStrIter_ctor(&it);
    it.vtable = IzSjisStrIter_vtbl;
    IzStrIter_Attach(&it, arg1);
    if (it.state != 2) {
        ch=(const char *)&it.ch;tmp2obj=&tmp2.obj;tmp1obj=&tmp1.obj;
        color=lbl_8056F3F0;close=lbl_8056F3F8;unknown=lbl_8056F3FC;endtag=lbl_8056F400;at=lbl_8056F404;second=lbl_8056F3EC;first=lbl_8056F3E4;
        while (it.state != 2) {
            if (MrsStrIterMatch(&it, (s32) lbl_8056F3E0)) {
                APPEND(first)
            } else if (MrsStrIterMatch(&it, (s32) lbl_8056F3E8)) {
                APPEND(second)
            } else if ((s8) it.ch == 0x3C) {
                IzStrIter_Next(&it, 1);
                if ((s32)it.ch == 0x63) {
                    APPEND(color)
                    IzStrIter_Next(&it, 1);
                    while (it.state != 2 && (num=it.ch) != 0x3E) {
                        APPEND_NUM()
                        IzStrIter_Next(&it, 1);
                    }
                    APPEND(close)
                    IzStrIter_Next(&it, 1);
                } else {
                    tag = MrsMesGetFlagType((T_MrsMesGetFlagType_arg0 *)(&it));
                    if (tag == -1) {
                        APPEND(unknown)
                        while (it.state != 2 && (num=it.ch) != 0x3E) {
                            APPEND_NUM()
                            IzStrIter_Next(&it, 1);
                        }
                        APPEND(endtag)
                        IzStrIter_Next(&it, 1);
                    } else {
                        num = MrsStrIterReadInt((T_MrsStrIterReadInt_arg0 *)(&it));
                        var.obj = (void *)zero;
                        var.value.i = zero;
                        var.type = zero;
                        if (arg2 != 0) {
                            ScrHandle_ReadFlag(&tmp1, arg2, tag, num);
                            ScrValue_Assign(&var, &tmp1);
                            if (tmp1obj != NULL) {
                                RELEASE(tmp1.obj)
                            }
                        } else {
                            ScrReadFlag(&tmp2, tag, num);
                            ScrValue_Assign(&var, &tmp2);
                            if (tmp2obj != NULL) {
                                RELEASE(tmp2.obj)
                            }
                        }
                        MrsMesValueToString(&str, &var);
                        cur = *arg0;
                        if (cur != 0 && (rep = (T_MrsMesExpandText_cur *)cur)->f4 > 0) {
                            if (str != 0) {
                                {
                                T_MrsMesExpandText_cur *vT_fn_8008F8D0_cur2 = (T_MrsMesExpandText_cur *)str;
                                len = vT_fn_8008F8D0_cur2->f4;
                                }
                            } else {
                                len = 0;
                            }
                            if (str != 0) {
                                s = (const char *) str + 0xC;
                            } else {
                                s = gIzEmptyString;
                            }
                            cur = String_AppendBuffer(arg0, cur, s, len);
                            *arg0 = cur;
                        } else {
                            cur=str;
                            if (cur != 0) {
                                {
                                T_MrsMesExpandText_cur *vT_fn_8008F8D0_cur = (T_MrsMesExpandText_cur *)cur;
                                vT_fn_8008F8D0_cur->f8 = vT_fn_8008F8D0_cur->f8 + 1;
                                }
                            }
                            *arg0 = cur;
                        }
                        RELEASE((void *) str)
                        while (it.state != 2 && (s32)it.ch != 0x3E) {
                            IzStrIter_Next(&it, 1);
                        }
                        IzStrIter_Next(&it, 1);
                        if (&var.obj != NULL) {
                            RELEASE(var.obj)
                        }
                    }
                }
            } else if ((s8) it.ch == 0x40) {
                APPEND(at)
                IzStrIter_Next(&it, 1);
            } else {
                c=it.ch;
                APPEND_CH()
                IzStrIter_Next(&it, 1);
            }
        }
    }
    IzStrIter_dtor(&it, 0);
#undef APPEND
#undef APPEND_CH
#undef APPEND_NUM
#undef RELEASE
}
#pragma pop

void MrsMesExpandTextPlain(s32 *arg0, s32 arg1, s32 arg2) {
    typedef struct {
        void *vtable;
        u8 pad4[8];
        u8 ch;
        u8 padD[3];
        s32 state;
        u8 pad14[4];
    } Iter;
    M2C_UNK IzStrIter_ctor(void *);
    M2C_UNK IzStrIter_dtor(void *, s32);
    M2C_UNK IzStrIter_Attach(void *, s32);
    M2C_UNK IzStrIter_Next(void *, s32);
    s32 IzStringRep_Create(s32 *, s32, s32, M2C_UNK);
    s32 IzStringRep_Append(s32 *, s32, const char *);
    M2C_UNK IzFree(void *, M2C_UNK);
    s32 MrsStrIterMatch(void *, s32);
    s32 MrsStrIterReadInt(T_MrsStrIterReadInt_arg0 *);
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK ScrHandle_ReadFlag(Variant *, s32, s32, s32);
    void ScrReadFlag(void *, s32, s32);
    s32 strlen(s32);
    extern u8 IzSjisStrIter_vtbl[];
    extern char lbl_8056F3E0[3];
    extern char lbl_8056F3E4[3];
    extern char lbl_8056F3E8[3];
    extern char lbl_8056F3EC[3];
    extern char lbl_8056F404[3];
    extern char *gIzEmptyString;
    Iter it;
    Variant var;
    Variant tmp1;
    Variant tmp2;
    s32 str;
    s32 tag;
    s32 num;
    T_MrsMesExpandText_cur *cur;
    s32 len;
    const char *s;
    T_MrsMesExpandText_cur *obj;
    s32 count;
    void **tmp2obj;
    void **tmp1obj;
    s32 zero = 0;
    const char *first;
    const char *second;
    const char *at;
    s32 context = arg2;
    s32 *self = arg0;
    const char *ch;

    *self = zero;
    IzStrIter_ctor(&it);
    it.vtable = IzSjisStrIter_vtbl;
    IzStrIter_Attach(&it, arg1);
    if (it.state != 2) {
        tmp2obj = &tmp2.obj;
        tmp1obj = &tmp1.obj;
        at = lbl_8056F404;
        second = lbl_8056F3EC;
        first = lbl_8056F3E4;
        ch = (const char *)&it.ch;
        while (it.state != 2) {
            if (MrsStrIterMatch(&it, (s32) lbl_8056F3E0)) {
                s = first;
                if (s != NULL && *s != 0) {
                    len = strlen((s32) s);
                    cur = (T_MrsMesExpandText_cur *)(*self);
                    cur = (T_MrsMesExpandText_cur *)String_AppendBuffer(self, ((s32)cur), s, len);
                    *self = ((s32)cur);
                }
            } else if (MrsStrIterMatch(&it, (s32) lbl_8056F3E8)) {
                s = second;
                if (s != NULL && *s != 0) {
                    len = strlen((s32) s);
                    cur = (T_MrsMesExpandText_cur *)(*self);
                    cur = (T_MrsMesExpandText_cur *)String_AppendBuffer(self, ((s32)cur), s, len);
                    *self = ((s32)cur);
                }
            } else if ((s8) it.ch == 0x3C) {
                IzStrIter_Next(&it, 1);
                tag = MrsMesGetFlagType((T_MrsMesGetFlagType_arg0 *)(&it));
                if (tag == -1) {
                    while (it.state != 2 && (s32) it.ch != 0x3E) {
                        IzStrIter_Next(&it, 1);
                    }
                    IzStrIter_Next(&it, 1);
                } else {
                    num = MrsStrIterReadInt((T_MrsStrIterReadInt_arg0 *)(&it));
                    var.obj = (void *)zero;
                    var.value.i = zero;
                    var.type = zero;
                    if (context != 0) {
                        ScrHandle_ReadFlag(&tmp1, context, tag, num);
                        ScrValue_Assign(&var, &tmp1);
                        if (tmp1obj != NULL) {
                            obj = tmp1.obj;
                            if (obj != NULL) {
                                count = obj->f8 - 1;
                                obj->f8 = count;
                                if (count == 0) {
                                    IzFree(obj, 0);
                                }
                            }
                        }
                    } else {
                        ScrReadFlag(&tmp2, tag, num);
                        ScrValue_Assign(&var, &tmp2);
                        if (tmp2obj != NULL) {
                            obj = tmp2.obj;
                            if (obj != NULL) {
                                count = obj->f8 - 1;
                                obj->f8 = count;
                                if (count == 0) {
                                    IzFree(obj, 0);
                                }
                            }
                        }
                    }
                    MrsMesValueToString(&str, &var);
                    cur = (T_MrsMesExpandText_cur *)(*self);
                    if (cur != 0 && cur->f4 > 0) {
                        if (str != 0) {
                            {
                            T_MrsMesExpandText_cur *vT_fn_8008F8D0_cur = (T_MrsMesExpandText_cur *)str;
                            len = vT_fn_8008F8D0_cur->f4;
                            }
                        } else {
                            len = 0;
                        }
                        if (str != 0) {
                            s = (const char *) str + 0xC;
                        } else {
                            s = gIzEmptyString;
                        }
                        cur = (T_MrsMesExpandText_cur *)String_AppendBuffer(self, ((s32)cur), s, len);
                        *self = ((s32)cur);
                    } else {
                        cur = (T_MrsMesExpandText_cur *)str;
                        if (cur != 0) {
                            cur->f8 = cur->f8 + 1;
                        }
                        *self = ((s32)cur);
                    }
                    obj = (void *) str;
                    if (obj != NULL) {
                        count = obj->f8 - 1;
                        obj->f8 = count;
                        if (count == 0) {
                            IzFree(obj, 0);
                        }
                    }
                    while (it.state != 2 && (s32) it.ch != 0x3E) {
                        IzStrIter_Next(&it, 1);
                    }
                    IzStrIter_Next(&it, 1);
                    if (&var.obj != NULL) {
                        obj = var.obj;
                        if (obj != NULL) {
                            count = obj->f8 - 1;
                            obj->f8 = count;
                            if (count == 0) {
                                IzFree(obj, 0);
                            }
                        }
                    }
                }
            } else if ((s8) it.ch == 0x40) {
                s = at;
                if (s != NULL && *s != 0) {
                    len = strlen((s32) s);
                    cur = (T_MrsMesExpandText_cur *)(*self);
                    cur = (T_MrsMesExpandText_cur *)String_AppendBuffer(self, ((s32)cur), s, len);
                    *self = ((s32)cur);
                }
                IzStrIter_Next(&it, 1);
            } else {
                if ((s8) it.ch != 0) {
                    s = ch;
                    len = strlen((s32) &it.ch);
                    cur = (T_MrsMesExpandText_cur *)(*self);
                    cur = (T_MrsMesExpandText_cur *)String_AppendBuffer(self, ((s32)cur), s, len);
                    *self = ((s32)cur);
                }
                IzStrIter_Next(&it, 1);
            }
        }
    }
    IzStrIter_dtor(&it, 0);
}

s32 MrsMesHasFlagTag(s32 arg0) {
    typedef struct {
        void *vtable;
        u8 pad4[8];
        u8 ch;
        u8 padD[3];
        s32 state;
        u8 pad14[0xC];
    } Iter;
    M2C_UNK IzStrIter_ctor(void *);
    M2C_UNK IzStrIter_dtor(void *, s32);
    M2C_UNK IzStrIter_Attach(void *, s32);
    M2C_UNK IzStrIter_Next(void *, s32);
    extern u8 IzSjisStrIter_vtbl[];
    Iter it;

    IzStrIter_ctor(&it);
    it.vtable = IzSjisStrIter_vtbl;
    IzStrIter_Attach(&it, arg0);
    while (it.state != 2) {
        if ((s32) it.ch == 0x3C) {
            IzStrIter_Next(&it, 1);
            if (MrsMesGetFlagType((T_MrsMesGetFlagType_arg0 *)(&it)) != -1) {
                IzStrIter_dtor(&it, 0);
                return 1;
            }
            while (it.state != 2 && (s32) it.ch != 0x3E) {
                IzStrIter_Next(&it, 1);
            }
        }
        IzStrIter_Next(&it, 1);
    }
    IzStrIter_dtor(&it, 0);
    return 0;
}
s32 MrsMesHasBangTag(s32 arg0) {
    s32 IzStringRep_Create(s32 *, s32, s32, M2C_UNK);
    s32 IzString_Find(s32 *, u8 *, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    s32 strlen(s32);
    extern u8 lbl_8056F408[3];
    s32 sp8;
    Obj80439F90_f8 *obj;
    s32 count;
    u32 flag;
    s32 len;
    s32 ret;

    flag = arg0 != 0;
    if (flag != 0) {
        flag = *(s8 *) arg0 != 0;
    }
    if (flag != 0) {
        len = strlen(arg0);
        if (arg0 == 0 || len <= 0) {
            ret = 0;
        } else {
            ret = IzStringRep_Create(&sp8, arg0, len, 0);
        }
    } else {
        ret = 0;
    }
    sp8 = ret;
    if (IzString_Find(&sp8, lbl_8056F408, 0) >= 0) {
        obj = (void *) sp8;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
        return 1;
    }
    obj = (void *) sp8;
    if (obj != NULL) {
        count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) {
            IzFree(obj, 0);
        }
    }
    return 0;
}

s32 MrsStrIterMatch(void *arg0, s32 arg1) {
M2C_UNK IzStrIter_ctor(void *);
M2C_UNK IzStrIter_dtor(void *,s32);
M2C_UNK IzStrIter_Attach(void *,s32);
M2C_UNK IzStrIter_Copy(void *,void *);
M2C_UNK IzStrIter_Next(void *,s32);
M2C_UNK IzFree(void *,M2C_UNK);
s32 IzStringRep_Create(s32 *,s32,s32,M2C_UNK);
s32 strcmp(void *,void *);
s32 strlen(s32);
extern u8 IzSjisStrIter_vtbl[];
s32 a[5], b[5]; Obj80439F90_f8 *sp8; u32 flag; s32 len; void *ret;
IzStrIter_ctor(a); a[0]=(u32)IzSjisStrIter_vtbl;
IzStrIter_ctor(b); b[0]=(u32)IzSjisStrIter_vtbl;
flag=arg1!=0; if(flag) flag=*(s8 *)arg1!=0;
if(flag) {len=strlen(arg1); if(!arg1 || len<=0) ret=0; else ret=(void *)IzStringRep_Create((s32 *)&sp8,arg1,len,0);} else ret=0;
sp8=ret; IzStrIter_Attach(b,(s32)&sp8); IzStrIter_Copy(a,arg0);
while(b[4]!=2) {
if(a[4]==2) {{ Obj80439F90_f8 *obj = sp8; if (obj) { s32 count = obj->f8-1; obj->f8=count; if (!count) IzFree(obj,0); }} IzStrIter_dtor(b,0); IzStrIter_dtor(a,0); return 0;}
if(strcmp(&a[3],&b[3])) {{ Obj80439F90_f8 *obj = sp8; if (obj) { s32 count = obj->f8-1; obj->f8=count; if (!count) IzFree(obj,0); }} IzStrIter_dtor(b,0); IzStrIter_dtor(a,0); return 0;}
IzStrIter_Next(a,1); IzStrIter_Next(b,1);
}
IzStrIter_Copy(arg0,a); { Obj80439F90_f8 *obj = sp8; if (obj) { s32 count = obj->f8-1; obj->f8=count; if (!count) IzFree(obj,0); }} IzStrIter_dtor(b,0); IzStrIter_dtor(a,0); return 1;
}

s32 MrsStrIterReadInt(T_MrsStrIterReadInt_arg0 *arg0) {
    M2C_UNK IzStrIter_Next(void *, s32);
    s32 n;
    s32 t;
    u8 c;

    n = 0;
    while (arg0->f10 == 0) {
        c = arg0->fC;
        if ((u8) (c + 0xD0) <= 9) {
            n *= 10;
            t = n + c;
            n = t - 0x30;
            IzStrIter_Next(arg0, 1);
        } else {
            return n;
        }
    }
    return n;
}

f32 MrsStrIterReadFloat(T_MrsStrIterReadInt_arg0 *arg0) {
 M2C_UNK GnkErrorf(const char *,...);
 M2C_UNK IzStrIter_Next(void *,s32);

 f32 result=0.0f;
 f32 scale=10.0f;
 f32 decimal=0.0f;
 f32 digit;
 u8 c;
 while(arg0->f10==0) {
 c=arg0->fC;
 if((u8)(c+0xD0)<=9) {
 digit=(f32)(c-'0');
 if(decimal) {
 result+=digit/scale;
 scale/=10.0f;
 } else {
 result*=10.0f;
 result+=digit;
 }
 } else if(c=='.') {
 if(decimal) {GnkErrorf(lbl_803EA938); return result;}
 decimal=1.0f;
 } else return result;
 IzStrIter_Next(arg0,1);
 }
 return result;
}

void MrsSavePartsHsl(void *arg0, GnuParts *arg1) {
u16 flags;
S_SetString90B48_8008F6C4 *p = (S_SetString90B48_8008F6C4 *)IzHslElement_AddChild(arg0);
SetString90B48(p,lbl_8056F40C);
PushFloatArg80078F1C(p,arg1->f9C);
PushFloatArg80078F1C(p,arg1->fA0);
PushFloatArg80078F1C(p,arg1->fA4);
PushFloatArg80078F1C(p,arg1->fAC);
PushFloatArg80078F1C(p,arg1->fB0);
PushFloatArg80078F1C(p,arg1->fBC);
PushFloatArg80078F1C(p,arg1->fC0);
PushIntArg80078F1C(p,arg1->fD4);
PushIntArg80078F1C(p,arg1->f74);
PushIntArg80078F1C(p,arg1->f78);
PushIntArg80078F1C(p,arg1->f7C);
PushIntArg80078F1C(p,arg1->f80);
PushIntArg80078F1C(p,arg1->fDC);
PushIntArg80078F1C(p,arg1->fE4);
PushIntArg80078F1C(p,arg1->fE8);
PushIntArg80078F1C(p,arg1->f94);
flags=((s32)arg1->fF0);
PushIntArg80078F1C(p,flags);
}

void MrsLoadPartsHsl(void *arg0, GnuParts *arg1) {
    typedef union { u64 v; struct { s32 hi, lo; } i; struct { s32 hi; f32 lo; } f; } Val;
    u64 IzHslNode_GetChild(void *, s32);
    u64 IzHslNode_GetValue(void *);
    u64 IzHslNode_GetNext(void *);
    Val x;
    Val t0; Val t1; Val t2; Val t3; Val t4; Val t5; Val t6; Val t7; Val t8; Val t9;
    Val t10; Val t11; Val t12; Val t13; Val t14; Val t15; Val t16; Val t17; Val t18; Val t19;
    Val t20; Val t21; Val t22; Val t23; Val t24; Val t25; Val t26; Val t27; Val t28; Val t29;
    Val t30; Val t31; Val t32; Val t33;

    t0.v = IzHslNode_GetChild(arg0, 0); x = t0;
    t1.v = IzHslNode_GetValue(&x);
    arg1->f9C = t1.f.lo;
    arg1->fF0 |= 0x80000000;
    t2.v = IzHslNode_GetNext(&x); x = t2;
    t3.v = IzHslNode_GetValue(&x);
    arg1->fA0 = t3.f.lo;
    arg1->fF0 |= 0x80000000;
    t4.v = IzHslNode_GetNext(&x); x = t4;
    t5.v = IzHslNode_GetValue(&x);
    arg1->fA4 = arg1->fB4 = t5.f.lo;
    arg1->fF0 |= 0x80000000;
    t6.v = IzHslNode_GetNext(&x); x = t6;
    t7.v = IzHslNode_GetValue(&x);
    arg1->fAC = t7.f.lo;
    arg1->fF0 |= 0x80000000;
    t8.v = IzHslNode_GetNext(&x); x = t8;
    t9.v = IzHslNode_GetValue(&x);
    arg1->fB0 = t9.f.lo;
    arg1->fF0 |= 0x80000000;
    t10.v = IzHslNode_GetNext(&x); x = t10;
    t11.v = IzHslNode_GetValue(&x);
    arg1->fBC = t11.f.lo;
    arg1->fF0 |= 0x80000000;
    t12.v = IzHslNode_GetNext(&x); x = t12;
    t13.v = IzHslNode_GetValue(&x);
    arg1->fC0 = t13.f.lo;
    arg1->fF0 |= 0x80000000;
    t14.v = IzHslNode_GetNext(&x); x = t14;
    t15.v = IzHslNode_GetValue(&x);
    arg1->fD4 = t15.i.lo;
    arg1->fF0 |= 0x80000000;
    t16.v = IzHslNode_GetNext(&x); x = t16;
    t17.v = IzHslNode_GetValue(&x);
    arg1->f74 = t17.i.lo;
    t18.v = IzHslNode_GetNext(&x); x = t18;
    t19.v = IzHslNode_GetValue(&x);
    arg1->f78 = t19.i.lo;
    t20.v = IzHslNode_GetNext(&x); x = t20;
    t21.v = IzHslNode_GetValue(&x);
    arg1->f7C = t21.i.lo;
    t22.v = IzHslNode_GetNext(&x); x = t22;
    t23.v = IzHslNode_GetValue(&x);
    arg1->f80 = t23.i.lo;
    t24.v = IzHslNode_GetNext(&x); x = t24;
    t25.v = IzHslNode_GetValue(&x);
    arg1->fDC = t25.i.lo;
    t26.v = IzHslNode_GetNext(&x); x = t26;
    t27.v = IzHslNode_GetValue(&x);
    arg1->fE4 = t27.i.lo;
    t28.v = IzHslNode_GetNext(&x); x = t28;
    t29.v = IzHslNode_GetValue(&x);
    arg1->fE8 = t29.i.lo;
    t30.v = IzHslNode_GetNext(&x); x = t30;
    t31.v = IzHslNode_GetValue(&x);
    arg1->f94 = t31.i.lo;
    t32.v = IzHslNode_GetNext(&x); x = t32;
    t33.v = IzHslNode_GetValue(&x);
    arg1->fF0 = (arg1->fF0 & 0xFFFF0000) | (u16)t33.i.lo;
}

s32 MrsIsSkip(void){
s32 MrsPad_IsHold(u64);void ScrReadFlag(void*,s32,s32);M2C_UNK IzFree(void*,M2C_UNK);
extern s32 gMrsDebugSkip;
Variant a,b,c,d; s32 cond,buttons,value,mode,count;Obj80439F90_f8 *obj;
buttons=MrsPad_IsHold(0x200)|MrsPad_IsHold(0x800);
ScrReadFlag(&a,2,3);if(a.type==0)mode=a.value.i;else if(a.type==1)mode=(s32)a.value.f;else mode=0;if(&a.obj!=NULL){obj=a.obj;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
if(gMrsDebugSkip)mode=5;
else{ScrReadFlag(&b,0,16);if(b.type==0)value=b.value.i;else if(b.type==1)value=(s32)b.value.f;else value=0;cond=value==0;if(&b.obj!=NULL){obj=b.obj;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}if(cond)mode=0;}
switch(mode){case 0:case 3:case 6:return 0;
case 1:ScrReadFlag(&c,2,18);if(c.type==0)value=c.value.i;else if(c.type==1)value=(s32)c.value.f;else value=0;if(&c.obj!=NULL){obj=c.obj;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}return value!=0;
case 2:return 1;
}
if(!buttons)return 0;
switch(mode){case 4:ScrReadFlag(&d,2,18);if(d.type==0)value=d.value.i;else if(d.type==1)value=(s32)d.value.f;else value=0;if(&d.obj!=NULL){obj=d.obj;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}return value!=0;case 5:return 1;}
return 0;
}

f32 MrsGetMesCharWait(void) {
    s32 MrsIsSkip(void);
    void ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    
    Variant a;
    Variant b;
    Variant c;
    f32 result;
    Obj80439F90_f8 *obj;
    s32 count;
    s32 value;
    s32 flag;
    s32 cond;

    flag = 0;
    cond = MrsIsSkip() != 0;
    if (cond != 0) {
        ScrReadFlag(&a, 2, 4);
        flag = 1;
        if (a.type == 0) {
            value = a.value.i;
        } else if (a.type == 1) {
            value = (s32) a.value.f;
        } else {
            value = 0;
        }
        cond = value == 0;
    }
    if (flag != 0) {
        if (&a.obj != NULL) {
            obj = a.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
    }
    if (cond != 0) {
        ScrReadFlag(&b, 2, 0xD);
        if (b.type == 0) {
            result = (f32) b.value.i;
        } else if (b.type == 1) {
            result = b.value.f;
        } else {
            result = 0.0f;
        }
        if (&b.obj != NULL) {
            obj = b.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
    } else {
        ScrReadFlag(&c, 2, 8);
        if (c.type == 0) {
            result = (f32) c.value.i;
        } else if (c.type == 1) {
            result = c.value.f;
        } else {
            result = 0.0f;
        }
        if (&c.obj != NULL) {
            obj = c.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
    }
    return result;
}

f32 MrsGetMesPageWait(void) {
    s32 MrsIsSkip(void);
    void ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    
    Variant a;
    Variant b;
    Variant c;
    f32 result;
    Obj80439F90_f8 *obj;
    s32 count;
    s32 value;
    s32 flag;
    s32 cond;

    flag = 0;
    cond = MrsIsSkip() != 0;
    if (cond != 0) {
        ScrReadFlag(&a, 2, 5);
        flag = 1;
        if (a.type == 0) {
            value = a.value.i;
        } else if (a.type == 1) {
            value = (s32) a.value.f;
        } else {
            value = 0;
        }
        cond = value == 0;
    }
    if (flag != 0) {
        if (&a.obj != NULL) {
            obj = a.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
    }
    if (cond != 0) {
        ScrReadFlag(&b, 2, 0xE);
        if (b.type == 0) {
            result = (f32) b.value.i;
        } else if (b.type == 1) {
            result = b.value.f;
        } else {
            result = 0.0f;
        }
        if (&b.obj != NULL) {
            obj = b.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
    } else {
        ScrReadFlag(&c, 2, 9);
        if (c.type == 0) {
            result = (f32) c.value.i;
        } else if (c.type == 1) {
            result = c.value.f;
        } else {
            result = 0.0f;
        }
        if (&c.obj != NULL) {
            obj = c.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
    }
    if (result <= 0.00100000005f) {
        result = 1.0f;
    }
    return result;
}

s32 MrsGetMesAutoMode(void) {
    s32 MrsIsSkip(void);
    void ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant b;
    Variant a;
    Obj80439F90_f8 *obj;
    s32 value;
    s32 result;
    s32 count;

    if (MrsIsSkip() != 0) {
        ScrReadFlag(&b, 2, 0x11);
        if (b.type == 0) {
            value = b.value.i;
        } else if (b.type == 1) {
            value = (s32) b.value.f;
        } else {
            value = 0;
        }
        result = (value - 1) == 0;
        if (&b.obj != NULL) {
            obj = b.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
        return result;
    }
    ScrReadFlag(&a, 2, 0xC);
    if (a.type == 0) {
        value = a.value.i;
    } else if (a.type == 1) {
        value = (s32) a.value.f;
    } else {
        value = 0;
    }
    result = (value - 1) == 0;
    if (&a.obj != NULL) {
        obj = a.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
    return result;
}

f32 MrsGetActionSpeed(void) {
s32 MrsIsSkip(void);
void ScrReadFlag(void *,s32,s32);
M2C_UNK IzFree(void *,M2C_UNK);

Variant a; Variant b; f32 result; Obj80439F90_f8 *obj; s32 count;
if(MrsIsSkip()!=0) {
ScrReadFlag(&a,2,15);
if(a.type==0) result=(f32)a.value.i;
else if(a.type==1) result=a.value.f;
else result=0.0f;
if(&a.obj!=NULL) {
obj=a.obj;
if(obj!=NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) IzFree(obj,0);
}
}
} else {
ScrReadFlag(&b,2,10);
if(b.type==0) result=(f32)b.value.i;
else if(b.type==1) result=b.value.f;
else result=0.0f;
if(&b.obj!=NULL) {
obj=b.obj;
if(obj!=NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) IzFree(obj,0);
}
}
}
if(result<=0.00100000005f) result=1.0f;
return result;
}

f32 MrsGetFadeSpeed(void) {
    s32 MrsIsSkip(void);
    void ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    
    Variant a;
    Variant b;
    f32 result;
    Obj80439F90_f8 *obj;
    s32 count;

    if (MrsIsSkip() != 0) {
        ScrReadFlag(&a, 2, 0x10);
        if (a.type == 0) {
            result = (f32) a.value.i;
        } else if (a.type == 1) {
            result = a.value.f;
        } else {
            result = 0.0f;
        }
        if (&a.obj != NULL) {
            obj = a.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
    } else {
        ScrReadFlag(&b, 2, 0xB);
        if (b.type == 0) {
            result = (f32) b.value.i;
        } else if (b.type == 1) {
            result = b.value.f;
        } else {
            result = 0.0f;
        }
        if (&b.obj != NULL) {
            obj = b.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
    }
    if (result <= 0.00100000005f) {
        result = 1.0f;
    }
    return result;
}

s32 MrsGetDebugSkip(void) {
    extern s32 gMrsDebugSkip;
    return gMrsDebugSkip;
}

/* .data 803EA938-803EA948 */
char lbl_803EA938[15] = "Too many dots!";

const Entry MrsMesFlagTypeTable[7] = { { 115, 0 }, { 103, 1 }, { 109, 2 }, { 100, 3 }, { 119, 4 }, { 116, 5 }, { 114, 6 } };

s32 gMrsDebugSkip = 0;

char lbl_8056F3D8[3] = "%d";
char lbl_8056F3DC[3] = "%f";
char lbl_8056F3E0[3] = "!!";
char lbl_8056F3E4[3] = "\201\270";  /* Shift-JIS */
char lbl_8056F3E8[3] = "!?";
char lbl_8056F3EC[3] = "\201\254";  /* Shift-JIS */
char lbl_8056F3F0[8] = "@fcff";
char lbl_8056F3F8[1] = ":";
char lbl_8056F3FC[1] = "<";
char lbl_8056F400[1] = ">";
char lbl_8056F404[3] = "@@";
u8 lbl_8056F408[3] = "<!";
s8 lbl_8056F40C[6] = "Parts";
