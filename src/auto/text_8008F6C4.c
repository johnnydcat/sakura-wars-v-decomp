/* Functions from 0x8008F6C4 to 0x800924D8, found by decomp-toolkit. */
#include "common.h"
void *fn_803AF448(void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
s32 fn_803ACD98(s32 *, s32, s32, M2C_UNK);
s32 strlen(s32);
static inline void PushIntArg80078F1C(void *list, s32 v) {
    u8 *q = (u8 *)fn_803AF448(list);
    void *str;
    M2C_FIELD(q, s32 *, 4) = 0; M2C_FIELD(q, s32 *, 0x10) = 0; M2C_FIELD(q, s32 *, 0xC) = v;
    str = M2C_FIELD(q, void **, 8);
    if (str && --M2C_FIELD(str, s32 *, 8) == 0) fn_8037D0E8(str, 0);
    M2C_FIELD(q, void **, 8) = NULL;
}
static inline void PushFloatArg80078F1C(void *list, f32 v) {
    u8 *q = (u8 *)fn_803AF448(list);
    void *str;
    M2C_FIELD(q, s32 *, 4) = 0; M2C_FIELD(q, s32 *, 0x10) = 1; M2C_FIELD(q, f32 *, 0xC) = v;
    str = M2C_FIELD(q, void **, 8);
    if (str && --M2C_FIELD(str, s32 *, 8) == 0) fn_8037D0E8(str, 0);
    M2C_FIELD(q, void **, 8) = NULL;
}
extern s8 lbl_8056F40C[8];
static inline void SetString90B48(u8 *p, s8 *text) {
s8 *name = text;
void *str;
s32 len;
M2C_FIELD(p,s32 *,4)=1;
M2C_FIELD(p,s32 *,0x10)=2;
str=M2C_FIELD(p,void **,8);
if(str && --M2C_FIELD(str,s32 *,8)==0) fn_8037D0E8(str,0);
if(name && *name) {
len=strlen((s32)name);
if(!name || len<=0) str=NULL;
else str=(void *)fn_803ACD98((s32 *)(p+8),(s32)name,len,0);
M2C_FIELD(p,void **,8)=str;
} else M2C_FIELD(p,void **,8)=NULL;
}
typedef struct { union { s32 i; f32 f; } value; void *obj; s32 unk8, unkC, type; } Variant;

static inline s32 Variant_GetInt(Variant *v) {
    if (v->type == 0) return v->value.i;
    if (v->type == 1) return (s32)v->value.f;
    return 0;
}

static inline f32 Variant_GetFloat(Variant *v) {
    extern const f32 lbl_80571A18;
    if (v->type == 0) return (f32)v->value.i;
    if (v->type == 1) return v->value.f;
    return lbl_80571A18;
}

static inline const char *Variant_GetString(Variant *v) {
    extern char lbl_8056ED60[8];
    extern char *lbl_8056FC10;
    if (v->type != 2) return lbl_8056ED60;
    if (v->obj != NULL) return (const char *)v->obj + 0xC;
    return lbl_8056FC10;
}

static inline s32 String_AppendBuffer(s32 *str, s32 cur, const char *s, s32 len) {
    s32 fn_803ACD98(s32 *, s32, s32, M2C_UNK);
    s32 fn_803ACF1C(s32 *, s32, const char *);
    if (s == NULL || len <= 0) return cur;
    if (cur == 0) return fn_803ACD98(str, (s32)s, len, 0);
    return ((s32 (*)(s32 *, s32, const char *, s32))fn_803ACF1C)(str, cur, s, len);
}

static inline void String_AppendCStr(s32 *str, const char *s) {
    s32 fn_803ACD98(s32 *, s32, s32, M2C_UNK);
    s32 fn_803ACF1C(s32 *, s32, const char *);
    s32 strlen(s32);
    s32 len;
    s32 cur;
    if (s != NULL && *s != 0) {
        len = strlen((s32) s);
        cur = *str;
        if (s != NULL && len > 0) {
            if (cur == 0) {
                cur = fn_803ACD98(str, (s32) s, len, 0);
            } else {
                cur = fn_803ACF1C(str, cur, s);
            }
        }
        *str = cur;
    }
}

static inline void String_AppendN(s32 *str, const char *s, s32 len) {
    s32 fn_803ACD98(s32 *, s32, s32, M2C_UNK);
    s32 fn_803ACF1C(s32 *, s32, const char *);
    s32 cur = *str;
    if (s != NULL && len > 0) {
        if (cur == 0) {
            cur = fn_803ACD98(str, (s32) s, len, 0);
        } else {
            cur = fn_803ACF1C(str, cur, s);
        }
    }
    *str = cur;
}

static inline void String_Release(s32 *str) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void *obj = (void *) *str;
    s32 count;
    if (obj != NULL) {
        count = M2C_FIELD(obj, s32 *, 8) - 1;
        M2C_FIELD(obj, s32 *, 8) = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
}

#pragma push
#pragma dont_inline on
s32 fn_8008F6C4(const void *arg0) {
    typedef struct Entry {
        u8 c;
        s32 value;
    } Entry;
    M2C_UNK fn_803AD110(void *, s32);
    extern const Entry lbl_803B8640[7];
    s32 i;
    u8 c;

    c = M2C_FIELD(arg0, const u8 *, 0xC);
    for (i = 0; i < 7; i++) {
        if (c == lbl_803B8640[i].c) {
            fn_803AD110((void *) arg0, 1);
            return lbl_803B8640[i].value;
        }
    }
    return -1;
}

#pragma pop
void fn_8008F73C(s32 *arg0, const Variant *arg1) {
    M2C_UNK fn_803AC664(s32 *, const char *, ...);
    M2C_UNK fn_803ACA8C(s32 *);
    s32 fn_803ACD98(s32 *, s32, s32, M2C_UNK);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 strlen(s32);
    extern char lbl_8056F3D8[3];
    extern char lbl_8056F3DC[3];
    extern char lbl_8056ED60[8];
    extern char *lbl_8056FC10;
    extern const f32 lbl_80571A18;
    const char *str;
    void *obj;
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
        fn_803AC664(arg0, lbl_8056F3D8, v);
        fn_803ACA8C(arg0);
        break;
    case 1:
        if (arg1->type == 0) f = (f32)arg1->value.i;
        else if (arg1->type == 1) f = arg1->value.f;
        else f = lbl_80571A18;
        fn_803AC664(arg0, lbl_8056F3DC, f);
        fn_803ACA8C(arg0);
        break;
    case 2:
        if (arg1->type != 2) str = lbl_8056ED60;
        else if (arg1->obj != NULL) str = (const char *)arg1->obj + 0xC;
        else str = lbl_8056FC10;
        obj = (void *)*arg0;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
        if (str != NULL && *str != 0) {
            len = strlen((s32)str);
            if (str == NULL || len <= 0) {
                ret = 0;
            } else {
                ret = fn_803ACD98(arg0, (s32)str, len, 0);
            }
            *arg0 = ret;
        } else {
            *arg0 = 0;
        }
        break;
    }
}

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma opt_lifetimes off
void fn_8008F8D0(s32 *arg0, s32 arg1, s32 arg2) {
    typedef struct {
        void *vtable;
        u8 pad4[8];
        u8 ch;
        u8 padD[3];
        s32 state;
        u8 pad14[4];
    } Iter;
    M2C_UNK fn_803AD000(void *);
    M2C_UNK fn_803AD01C(void *, s32);
    M2C_UNK fn_803AD05C(void *, s32);
    M2C_UNK fn_803AD110(void *, s32);
    s32 fn_803ACD98(s32 *, s32, s32, M2C_UNK);
    s32 fn_803ACF1C(s32 *, s32, const char *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_80090750(void *, s32);
    s32 fn_8009094C(void *);
    M2C_UNK fn_8009AE54(Variant *, Variant *);
    M2C_UNK fn_800A5464(Variant *, s32, s32, s32);
    void fn_800A6B68(void *, s32, s32);
    s32 strlen(s32);
    extern u8 lbl_80439F78[];
    extern char lbl_8056F3E0[3];
    extern char lbl_8056F3E4[1];
    extern char lbl_8056F3E8[3];
    extern char lbl_8056F3EC[1];
    extern char lbl_8056F3F0[8];
    extern char lbl_8056F3F8[1];
    extern char lbl_8056F3FC[1];
    extern char lbl_8056F400[1];
    extern char lbl_8056F404[1];
    extern char *lbl_8056FC10;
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
    void *obj;
    s32 count;
    s32 c;
    void **tmp2obj, **tmp1obj;
    const char *ch;
    s32 zero=0;
    const char *first,*second,*color,*close,*unknown,*endtag,*at;
    s32 context=arg2;
    s32 *self=arg0;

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
        count = M2C_FIELD(obj, s32 *, 8) - 1; \
        M2C_FIELD(obj, s32 *, 8) = count; \
        if (count == 0) { \
            fn_8037D0E8(obj, 0); \
        } \
    }

    *arg0 = zero;
    fn_803AD000(&it);
    it.vtable = lbl_80439F78;
    fn_803AD05C(&it, arg1);
    if (it.state != 2) {
        ch=(const char *)&it.ch;tmp2obj=&tmp2.obj;tmp1obj=&tmp1.obj;
        color=lbl_8056F3F0;close=lbl_8056F3F8;unknown=lbl_8056F3FC;endtag=lbl_8056F400;at=lbl_8056F404;second=lbl_8056F3EC;first=lbl_8056F3E4;
        while (it.state != 2) {
            if (fn_80090750(&it, (s32) lbl_8056F3E0)) {
                APPEND(first)
            } else if (fn_80090750(&it, (s32) lbl_8056F3E8)) {
                APPEND(second)
            } else if ((s8) it.ch == 0x3C) {
                fn_803AD110(&it, 1);
                if ((s32)it.ch == 0x63) {
                    APPEND(color)
                    fn_803AD110(&it, 1);
                    while (it.state != 2 && (num=it.ch) != 0x3E) {
                        APPEND_NUM()
                        fn_803AD110(&it, 1);
                    }
                    APPEND(close)
                    fn_803AD110(&it, 1);
                } else {
                    tag = fn_8008F6C4(&it);
                    if (tag == -1) {
                        APPEND(unknown)
                        while (it.state != 2 && (num=it.ch) != 0x3E) {
                            APPEND_NUM()
                            fn_803AD110(&it, 1);
                        }
                        APPEND(endtag)
                        fn_803AD110(&it, 1);
                    } else {
                        num = fn_8009094C(&it);
                        var.obj = (void *)zero;
                        var.value.i = zero;
                        var.type = zero;
                        if (arg2 != 0) {
                            fn_800A5464(&tmp1, arg2, tag, num);
                            fn_8009AE54(&var, &tmp1);
                            if (tmp1obj != NULL) {
                                RELEASE(tmp1.obj)
                            }
                        } else {
                            fn_800A6B68(&tmp2, tag, num);
                            fn_8009AE54(&var, &tmp2);
                            if (tmp2obj != NULL) {
                                RELEASE(tmp2.obj)
                            }
                        }
                        fn_8008F73C(&str, &var);
                        cur = *arg0;
                        if (cur != 0 && M2C_FIELD(cur, s32 *, 4) > 0) {
                            if (str != 0) {
                                len = M2C_FIELD(str, s32 *, 4);
                            } else {
                                len = 0;
                            }
                            if (str != 0) {
                                s = (const char *) str + 0xC;
                            } else {
                                s = lbl_8056FC10;
                            }
                            cur = String_AppendBuffer(arg0, cur, s, len);
                            *arg0 = cur;
                        } else {
                            cur=str;
                            if (cur != 0) {
                                M2C_FIELD(cur, s32 *, 8) = M2C_FIELD(cur, s32 *, 8) + 1;
                            }
                            *arg0 = cur;
                        }
                        RELEASE((void *) str)
                        while (it.state != 2 && (s32)it.ch != 0x3E) {
                            fn_803AD110(&it, 1);
                        }
                        fn_803AD110(&it, 1);
                        if (&var.obj != NULL) {
                            RELEASE(var.obj)
                        }
                    }
                }
            } else if ((s8) it.ch == 0x40) {
                APPEND(at)
                fn_803AD110(&it, 1);
            } else {
                c=it.ch;
                APPEND_CH()
                fn_803AD110(&it, 1);
            }
        }
    }
    fn_803AD01C(&it, 0);
#undef APPEND
#undef APPEND_CH
#undef APPEND_NUM
#undef RELEASE
}
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
void fn_8009008C(s32 *arg0, s32 arg1, s32 arg2) {
    typedef struct {
        void *vtable;
        u8 pad4[8];
        u8 ch;
        u8 padD[3];
        s32 state;
        u8 pad14[4];
    } Iter;
    M2C_UNK fn_803AD000(void *);
    M2C_UNK fn_803AD01C(void *, s32);
    M2C_UNK fn_803AD05C(void *, s32);
    M2C_UNK fn_803AD110(void *, s32);
    s32 fn_803ACD98(s32 *, s32, s32, M2C_UNK);
    s32 fn_803ACF1C(s32 *, s32, const char *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_80090750(void *, s32);
    s32 fn_8009094C(void *);
    M2C_UNK fn_8009AE54(Variant *, Variant *);
    M2C_UNK fn_800A5464(Variant *, s32, s32, s32);
    void fn_800A6B68(void *, s32, s32);
    s32 strlen(s32);
    extern u8 lbl_80439F78[];
    extern char lbl_8056F3E0[3];
    extern char lbl_8056F3E4[1];
    extern char lbl_8056F3E8[3];
    extern char lbl_8056F3EC[1];
    extern char lbl_8056F404[1];
    extern char *lbl_8056FC10;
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
    void *obj;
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
    fn_803AD000(&it);
    it.vtable = lbl_80439F78;
    fn_803AD05C(&it, arg1);
    if (it.state != 2) {
        tmp2obj = &tmp2.obj;
        tmp1obj = &tmp1.obj;
        at = lbl_8056F404;
        second = lbl_8056F3EC;
        first = lbl_8056F3E4;
        ch = (const char *)&it.ch;
        while (it.state != 2) {
            if (fn_80090750(&it, (s32) lbl_8056F3E0)) {
                s = first;
                if (s != NULL && *s != 0) {
                    len = strlen((s32) s);
                    cur = *self;
                    cur = String_AppendBuffer(self, cur, s, len);
                    *self = cur;
                }
            } else if (fn_80090750(&it, (s32) lbl_8056F3E8)) {
                s = second;
                if (s != NULL && *s != 0) {
                    len = strlen((s32) s);
                    cur = *self;
                    cur = String_AppendBuffer(self, cur, s, len);
                    *self = cur;
                }
            } else if ((s8) it.ch == 0x3C) {
                fn_803AD110(&it, 1);
                tag = fn_8008F6C4(&it);
                if (tag == -1) {
                    while (it.state != 2 && (s32) it.ch != 0x3E) {
                        fn_803AD110(&it, 1);
                    }
                    fn_803AD110(&it, 1);
                } else {
                    num = fn_8009094C(&it);
                    var.obj = (void *)zero;
                    var.value.i = zero;
                    var.type = zero;
                    if (context != 0) {
                        fn_800A5464(&tmp1, context, tag, num);
                        fn_8009AE54(&var, &tmp1);
                        if (tmp1obj != NULL) {
                            obj = tmp1.obj;
                            if (obj != NULL) {
                                count = M2C_FIELD(obj, s32 *, 8) - 1;
                                M2C_FIELD(obj, s32 *, 8) = count;
                                if (count == 0) {
                                    fn_8037D0E8(obj, 0);
                                }
                            }
                        }
                    } else {
                        fn_800A6B68(&tmp2, tag, num);
                        fn_8009AE54(&var, &tmp2);
                        if (tmp2obj != NULL) {
                            obj = tmp2.obj;
                            if (obj != NULL) {
                                count = M2C_FIELD(obj, s32 *, 8) - 1;
                                M2C_FIELD(obj, s32 *, 8) = count;
                                if (count == 0) {
                                    fn_8037D0E8(obj, 0);
                                }
                            }
                        }
                    }
                    fn_8008F73C(&str, &var);
                    cur = *self;
                    if (cur != 0 && M2C_FIELD(cur, s32 *, 4) > 0) {
                        if (str != 0) {
                            len = M2C_FIELD(str, s32 *, 4);
                        } else {
                            len = 0;
                        }
                        if (str != 0) {
                            s = (const char *) str + 0xC;
                        } else {
                            s = lbl_8056FC10;
                        }
                        cur = String_AppendBuffer(self, cur, s, len);
                        *self = cur;
                    } else {
                        cur = str;
                        if (cur != 0) {
                            M2C_FIELD(cur, s32 *, 8) = M2C_FIELD(cur, s32 *, 8) + 1;
                        }
                        *self = cur;
                    }
                    obj = (void *) str;
                    if (obj != NULL) {
                        count = M2C_FIELD(obj, s32 *, 8) - 1;
                        M2C_FIELD(obj, s32 *, 8) = count;
                        if (count == 0) {
                            fn_8037D0E8(obj, 0);
                        }
                    }
                    while (it.state != 2 && (s32) it.ch != 0x3E) {
                        fn_803AD110(&it, 1);
                    }
                    fn_803AD110(&it, 1);
                    if (&var.obj != NULL) {
                        obj = var.obj;
                        if (obj != NULL) {
                            count = M2C_FIELD(obj, s32 *, 8) - 1;
                            M2C_FIELD(obj, s32 *, 8) = count;
                            if (count == 0) {
                                fn_8037D0E8(obj, 0);
                            }
                        }
                    }
                }
            } else if ((s8) it.ch == 0x40) {
                s = at;
                if (s != NULL && *s != 0) {
                    len = strlen((s32) s);
                    cur = *self;
                    cur = String_AppendBuffer(self, cur, s, len);
                    *self = cur;
                }
                fn_803AD110(&it, 1);
            } else {
                if ((s8) it.ch != 0) {
                    s = ch;
                    len = strlen((s32) &it.ch);
                    cur = *self;
                    cur = String_AppendBuffer(self, cur, s, len);
                    *self = cur;
                }
                fn_803AD110(&it, 1);
            }
        }
    }
    fn_803AD01C(&it, 0);
}
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop

#pragma push
#pragma dont_inline on
s32 fn_80090578(s32 arg0) {
    typedef struct {
        void *vtable;
        u8 pad4[8];
        u8 ch;
        u8 padD[3];
        s32 state;
        u8 pad14[0xC];
    } Iter;
    M2C_UNK fn_803AD000(void *);
    M2C_UNK fn_803AD01C(void *, s32);
    M2C_UNK fn_803AD05C(void *, s32);
    M2C_UNK fn_803AD110(void *, s32);
    extern u8 lbl_80439F78[];
    Iter it;

    fn_803AD000(&it);
    it.vtable = lbl_80439F78;
    fn_803AD05C(&it, arg0);
    while (it.state != 2) {
        if ((s32) it.ch == 0x3C) {
            fn_803AD110(&it, 1);
            if (fn_8008F6C4(&it) != -1) {
                fn_803AD01C(&it, 0);
                return 1;
            }
            while (it.state != 2 && (s32) it.ch != 0x3E) {
                fn_803AD110(&it, 1);
            }
        }
        fn_803AD110(&it, 1);
    }
    fn_803AD01C(&it, 0);
    return 0;
}
#pragma pop
s32 fn_80090650(s32 arg0) {
    s32 fn_803ACD98(s32 *, s32, s32, M2C_UNK);
    s32 fn_803AC458(s32 *, u8 *, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 strlen(s32);
    extern u8 lbl_8056F408[3];
    s32 sp8;
    void *obj;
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
            ret = fn_803ACD98(&sp8, arg0, len, 0);
        }
    } else {
        ret = 0;
    }
    sp8 = ret;
    if (fn_803AC458(&sp8, lbl_8056F408, 0) >= 0) {
        obj = (void *) sp8;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
        return 1;
    }
    obj = (void *) sp8;
    if (obj != NULL) {
        count = M2C_FIELD(obj, s32 *, 8) - 1;
        M2C_FIELD(obj, s32 *, 8) = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
    return 0;
}

s32 fn_80090750(void *arg0, s32 arg1) {
M2C_UNK fn_803AD000(void *);
M2C_UNK fn_803AD01C(void *,s32);
M2C_UNK fn_803AD05C(void *,s32);
M2C_UNK fn_803AD064(void *,void *);
M2C_UNK fn_803AD110(void *,s32);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
s32 fn_803ACD98(s32 *,s32,s32,M2C_UNK);
s32 fn_8021C530(void *,void *);
s32 strlen(s32);
extern u8 lbl_80439F78[];
s32 a[5], b[5]; void *sp8; u32 flag; s32 len; void *ret;
fn_803AD000(a); a[0]=(u32)lbl_80439F78;
fn_803AD000(b); b[0]=(u32)lbl_80439F78;
flag=arg1!=0; if(flag) flag=*(s8 *)arg1!=0;
if(flag) {len=strlen(arg1); if(!arg1 || len<=0) ret=0; else ret=(void *)fn_803ACD98((s32 *)&sp8,arg1,len,0);} else ret=0;
sp8=ret; fn_803AD05C(b,(s32)&sp8); fn_803AD064(a,arg0);
while(b[4]!=2) {
if(a[4]==2) {{ void *obj=sp8; if (obj) { s32 count = M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if (!count) fn_8037D0E8(obj,0); }} fn_803AD01C(b,0); fn_803AD01C(a,0); return 0;}
if(fn_8021C530(&a[3],&b[3])) {{ void *obj=sp8; if (obj) { s32 count = M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if (!count) fn_8037D0E8(obj,0); }} fn_803AD01C(b,0); fn_803AD01C(a,0); return 0;}
fn_803AD110(a,1); fn_803AD110(b,1);
}
fn_803AD064(arg0,a); { void *obj=sp8; if (obj) { s32 count = M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if (!count) fn_8037D0E8(obj,0); }} fn_803AD01C(b,0); fn_803AD01C(a,0); return 1;
}

s32 fn_8009094C(void *arg0) {
    M2C_UNK fn_803AD110(void *, s32);
    s32 n;
    s32 t;
    u8 c;

    n = 0;
    while (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        c = M2C_FIELD(arg0, u8 *, 0xC);
        if ((u8) (c + 0xD0) <= 9) {
            n *= 10;
            t = n + c;
            n = t - 0x30;
            fn_803AD110(arg0, 1);
        } else {
            return n;
        }
    }
    return n;
}

#pragma fp_contract off
f32 fn_800909CC(void *arg0) {
 M2C_UNK fn_8000ED4C(const char *,...);
 M2C_UNK fn_803AD110(void *,s32);
 extern char lbl_803EA938[];
 extern const f32 lbl_80571A18,lbl_80571A28,lbl_80571A2C;
 f32 result=lbl_80571A18;
 f32 scale=lbl_80571A28;
 f32 decimal=lbl_80571A18;
 f32 digit;
 u8 c;
 while(M2C_FIELD(arg0,s32 *,0x10)==0) {
 c=M2C_FIELD(arg0,u8 *,0xC);
 if((u8)(c+0xD0)<=9) {
 digit=(f32)(c-'0');
 if(decimal!=lbl_80571A18) {
 result+=digit/scale;
 scale/=lbl_80571A28;
 } else {
 result*=lbl_80571A28;
 result+=digit;
 }
 } else if(c=='.') {
 if(decimal!=lbl_80571A18) {fn_8000ED4C(lbl_803EA938); return result;}
 decimal=lbl_80571A2C;
 } else return result;
 fn_803AD110(arg0,1);
 }
 return result;
}

#pragma global_optimizer off
void fn_80090B48(void *arg0, void *arg1) {
u16 flags;
u8 *p = (u8 *)fn_803AF448(arg0);
SetString90B48(p,lbl_8056F40C);
PushFloatArg80078F1C(p,M2C_FIELD(arg1,f32 *,0x9C));
PushFloatArg80078F1C(p,M2C_FIELD(arg1,f32 *,0xA0));
PushFloatArg80078F1C(p,M2C_FIELD(arg1,f32 *,0xA4));
PushFloatArg80078F1C(p,M2C_FIELD(arg1,f32 *,0xAC));
PushFloatArg80078F1C(p,M2C_FIELD(arg1,f32 *,0xB0));
PushFloatArg80078F1C(p,M2C_FIELD(arg1,f32 *,0xBC));
PushFloatArg80078F1C(p,M2C_FIELD(arg1,f32 *,0xC0));
PushIntArg80078F1C(p,M2C_FIELD(arg1,s32 *,0xD4));
PushIntArg80078F1C(p,M2C_FIELD(arg1,s32 *,0x74));
PushIntArg80078F1C(p,M2C_FIELD(arg1,s32 *,0x78));
PushIntArg80078F1C(p,M2C_FIELD(arg1,s32 *,0x7C));
PushIntArg80078F1C(p,M2C_FIELD(arg1,s32 *,0x80));
PushIntArg80078F1C(p,M2C_FIELD(arg1,s32 *,0xDC));
PushIntArg80078F1C(p,M2C_FIELD(arg1,s32 *,0xE4));
PushIntArg80078F1C(p,M2C_FIELD(arg1,s32 *,0xE8));
PushIntArg80078F1C(p,M2C_FIELD(arg1,s32 *,0x94));
flags=M2C_FIELD(arg1,s32 *,0xF0);
PushIntArg80078F1C(p,flags);
}
#pragma global_optimizer reset

void fn_8009110C(void *arg0, void *arg1) {
    typedef union { u64 v; struct { s32 hi, lo; } i; struct { s32 hi; f32 lo; } f; } Val;
    u64 fn_803AD5E0(void *, s32);
    u64 fn_803AD394(void *);
    u64 fn_803AD7F8(void *);
    Val x;
    Val t0; Val t1; Val t2; Val t3; Val t4; Val t5; Val t6; Val t7; Val t8; Val t9;
    Val t10; Val t11; Val t12; Val t13; Val t14; Val t15; Val t16; Val t17; Val t18; Val t19;
    Val t20; Val t21; Val t22; Val t23; Val t24; Val t25; Val t26; Val t27; Val t28; Val t29;
    Val t30; Val t31; Val t32; Val t33;

    t0.v = fn_803AD5E0(arg0, 0); x = t0;
    t1.v = fn_803AD394(&x);
    M2C_FIELD(arg1, f32 *, 0x9C) = t1.f.lo;
    M2C_FIELD(arg1, u32 *, 0xF0) |= 0x80000000;
    t2.v = fn_803AD7F8(&x); x = t2;
    t3.v = fn_803AD394(&x);
    M2C_FIELD(arg1, f32 *, 0xA0) = t3.f.lo;
    M2C_FIELD(arg1, u32 *, 0xF0) |= 0x80000000;
    t4.v = fn_803AD7F8(&x); x = t4;
    t5.v = fn_803AD394(&x);
    M2C_FIELD(arg1, f32 *, 0xA4) = M2C_FIELD(arg1, f32 *, 0xB4) = t5.f.lo;
    M2C_FIELD(arg1, u32 *, 0xF0) |= 0x80000000;
    t6.v = fn_803AD7F8(&x); x = t6;
    t7.v = fn_803AD394(&x);
    M2C_FIELD(arg1, f32 *, 0xAC) = t7.f.lo;
    M2C_FIELD(arg1, u32 *, 0xF0) |= 0x80000000;
    t8.v = fn_803AD7F8(&x); x = t8;
    t9.v = fn_803AD394(&x);
    M2C_FIELD(arg1, f32 *, 0xB0) = t9.f.lo;
    M2C_FIELD(arg1, u32 *, 0xF0) |= 0x80000000;
    t10.v = fn_803AD7F8(&x); x = t10;
    t11.v = fn_803AD394(&x);
    M2C_FIELD(arg1, f32 *, 0xBC) = t11.f.lo;
    M2C_FIELD(arg1, u32 *, 0xF0) |= 0x80000000;
    t12.v = fn_803AD7F8(&x); x = t12;
    t13.v = fn_803AD394(&x);
    M2C_FIELD(arg1, f32 *, 0xC0) = t13.f.lo;
    M2C_FIELD(arg1, u32 *, 0xF0) |= 0x80000000;
    t14.v = fn_803AD7F8(&x); x = t14;
    t15.v = fn_803AD394(&x);
    M2C_FIELD(arg1, s32 *, 0xD4) = t15.i.lo;
    M2C_FIELD(arg1, u32 *, 0xF0) |= 0x80000000;
    t16.v = fn_803AD7F8(&x); x = t16;
    t17.v = fn_803AD394(&x);
    M2C_FIELD(arg1, s32 *, 0x74) = t17.i.lo;
    t18.v = fn_803AD7F8(&x); x = t18;
    t19.v = fn_803AD394(&x);
    M2C_FIELD(arg1, s32 *, 0x78) = t19.i.lo;
    t20.v = fn_803AD7F8(&x); x = t20;
    t21.v = fn_803AD394(&x);
    M2C_FIELD(arg1, s32 *, 0x7C) = t21.i.lo;
    t22.v = fn_803AD7F8(&x); x = t22;
    t23.v = fn_803AD394(&x);
    M2C_FIELD(arg1, s32 *, 0x80) = t23.i.lo;
    t24.v = fn_803AD7F8(&x); x = t24;
    t25.v = fn_803AD394(&x);
    M2C_FIELD(arg1, s32 *, 0xDC) = t25.i.lo;
    t26.v = fn_803AD7F8(&x); x = t26;
    t27.v = fn_803AD394(&x);
    M2C_FIELD(arg1, s32 *, 0xE4) = t27.i.lo;
    t28.v = fn_803AD7F8(&x); x = t28;
    t29.v = fn_803AD394(&x);
    M2C_FIELD(arg1, s32 *, 0xE8) = t29.i.lo;
    t30.v = fn_803AD7F8(&x); x = t30;
    t31.v = fn_803AD394(&x);
    M2C_FIELD(arg1, s32 *, 0x94) = t31.i.lo;
    t32.v = fn_803AD7F8(&x); x = t32;
    t33.v = fn_803AD394(&x);
    M2C_FIELD(arg1, u32 *, 0xF0) = (M2C_FIELD(arg1, u32 *, 0xF0) & 0xFFFF0000) | (u16)t33.i.lo;
}

s32 fn_800914AC(void){
s32 fn_80092B34(u64);void fn_800A6B68(void*,s32,s32);M2C_UNK fn_8037D0E8(void*,M2C_UNK);
extern s32 lbl_8056FE10;
Variant a,b,c,d; s32 cond,buttons,value,mode,count;void *obj;
buttons=fn_80092B34(0x200)|fn_80092B34(0x800);
fn_800A6B68(&a,2,3);if(a.type==0)mode=a.value.i;else if(a.type==1)mode=(s32)a.value.f;else mode=0;if(&a.obj!=NULL){obj=a.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
if(lbl_8056FE10)mode=5;
else{fn_800A6B68(&b,0,16);if(b.type==0)value=b.value.i;else if(b.type==1)value=(s32)b.value.f;else value=0;cond=value==0;if(&b.obj!=NULL){obj=b.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}if(cond)mode=0;}
switch(mode){case 0:case 3:case 6:return 0;
case 1:fn_800A6B68(&c,2,18);if(c.type==0)value=c.value.i;else if(c.type==1)value=(s32)c.value.f;else value=0;if(&c.obj!=NULL){obj=c.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}return value!=0;
case 2:return 1;
}
if(!buttons)return 0;
switch(mode){case 4:fn_800A6B68(&d,2,18);if(d.type==0)value=d.value.i;else if(d.type==1)value=(s32)d.value.f;else value=0;if(&d.obj!=NULL){obj=d.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}return value!=0;case 5:return 1;}
return 0;
}

f32 fn_80091774(void) {
    s32 fn_800914AC(void);
    void fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern const f32 lbl_80571A18;
    Variant a;
    Variant b;
    Variant c;
    f32 result;
    void *obj;
    s32 count;
    s32 value;
    s32 flag;
    s32 cond;

    flag = 0;
    cond = fn_800914AC() != 0;
    if (cond != 0) {
        fn_800A6B68(&a, 2, 4);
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
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    }
    if (cond != 0) {
        fn_800A6B68(&b, 2, 0xD);
        if (b.type == 0) {
            result = (f32) b.value.i;
        } else if (b.type == 1) {
            result = b.value.f;
        } else {
            result = lbl_80571A18;
        }
        if (&b.obj != NULL) {
            obj = b.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    } else {
        fn_800A6B68(&c, 2, 8);
        if (c.type == 0) {
            result = (f32) c.value.i;
        } else if (c.type == 1) {
            result = c.value.f;
        } else {
            result = lbl_80571A18;
        }
        if (&c.obj != NULL) {
            obj = c.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    }
    return result;
}

f32 fn_8009195C(void) {
    s32 fn_800914AC(void);
    void fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern const f32 lbl_80571A18, lbl_80571A30, lbl_80571A2C;
    Variant a;
    Variant b;
    Variant c;
    f32 result;
    void *obj;
    s32 count;
    s32 value;
    s32 flag;
    s32 cond;

    flag = 0;
    cond = fn_800914AC() != 0;
    if (cond != 0) {
        fn_800A6B68(&a, 2, 5);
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
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    }
    if (cond != 0) {
        fn_800A6B68(&b, 2, 0xE);
        if (b.type == 0) {
            result = (f32) b.value.i;
        } else if (b.type == 1) {
            result = b.value.f;
        } else {
            result = lbl_80571A18;
        }
        if (&b.obj != NULL) {
            obj = b.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    } else {
        fn_800A6B68(&c, 2, 9);
        if (c.type == 0) {
            result = (f32) c.value.i;
        } else if (c.type == 1) {
            result = c.value.f;
        } else {
            result = lbl_80571A18;
        }
        if (&c.obj != NULL) {
            obj = c.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    }
    if (result <= lbl_80571A30) {
        result = lbl_80571A2C;
    }
    return result;
}

#pragma fp_contract reset

s32 fn_80091B58(void) {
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
    s32 fn_800914AC(void);
    void fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant b;
    Variant a;
    void *obj;
    s32 value;
    s32 result;
    s32 count;

    if (fn_800914AC() != 0) {
        fn_800A6B68(&b, 2, 0x11);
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
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        return result;
    }
    fn_800A6B68(&a, 2, 0xC);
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
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    return result;
}

f32 fn_80091C8C(void) {
s32 fn_800914AC(void);
void fn_800A6B68(void *,s32,s32);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
extern const f32 lbl_80571A18,lbl_80571A30,lbl_80571A2C;
Variant a; Variant b; f32 result; void *obj; s32 count;
if(fn_800914AC()!=0) {
fn_800A6B68(&a,2,15);
if(a.type==0) result=(f32)a.value.i;
else if(a.type==1) result=a.value.f;
else result=lbl_80571A18;
if(&a.obj!=NULL) {
obj=a.obj;
if(obj!=NULL) {
count=M2C_FIELD(obj,s32 *,8)-1;
M2C_FIELD(obj,s32 *,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
} else {
fn_800A6B68(&b,2,10);
if(b.type==0) result=(f32)b.value.i;
else if(b.type==1) result=b.value.f;
else result=lbl_80571A18;
if(&b.obj!=NULL) {
obj=b.obj;
if(obj!=NULL) {
count=M2C_FIELD(obj,s32 *,8)-1;
M2C_FIELD(obj,s32 *,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
}
if(result<=lbl_80571A30) result=lbl_80571A2C;
return result;
}

f32 fn_80091DE0(void) {
    s32 fn_800914AC(void);
    void fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern const f32 lbl_80571A18, lbl_80571A30, lbl_80571A2C;
    Variant a;
    Variant b;
    f32 result;
    void *obj;
    s32 count;

    if (fn_800914AC() != 0) {
        fn_800A6B68(&a, 2, 0x10);
        if (a.type == 0) {
            result = (f32) a.value.i;
        } else if (a.type == 1) {
            result = a.value.f;
        } else {
            result = lbl_80571A18;
        }
        if (&a.obj != NULL) {
            obj = a.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    } else {
        fn_800A6B68(&b, 2, 0xB);
        if (b.type == 0) {
            result = (f32) b.value.i;
        } else if (b.type == 1) {
            result = b.value.f;
        } else {
            result = lbl_80571A18;
        }
        if (&b.obj != NULL) {
            obj = b.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    }
    if (result <= lbl_80571A30) {
        result = lbl_80571A2C;
    }
    return result;
}

s32 fn_80091F34(void) {
    extern s32 lbl_8056FE10;
    return lbl_8056FE10;
}

void *fn_80091F3C(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_80092000(void *);
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_803EA9B0[14];
    extern M2C_UNK lbl_803EA948[16];

    fn_80093C3C(arg0, arg1, 0x121);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EA9B0;
    fn_80092000(arg0);
    fn_8009518C(arg0, lbl_803EA948);
    return arg0;
}

void *fn_80091F94(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_80092018();
    extern M2C_UNK lbl_803EA9B0[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EA9B0;
        fn_80092018(arg0, lbl_803EA9B0);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80092000(void *arg0) {
    extern const f32 lbl_80571A38;
    s32 temp = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x94) = lbl_80571A38;
    M2C_FIELD(arg0, s32 *, 4) = temp & 0xFFFF0000;
}

void fn_80092018(void *arg0) {
    M2C_UNK fn_80011D80();
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x4000)) {
        return;
    }
    fn_80011D80();
}

#pragma dont_inline on
#pragma opt_common_subs off
void fn_8009202C(void *arg0) {
s32 fn_80011D50(s32,s32,s32); s32 fn_80011D6C(s32); s32 fn_80011D9C(void);
M2C_UNK fn_800179FC(void*,char*,...);
void fn_8009429C(void*,s32*);
extern char lbl_803EA988[];
s32 a,b,c;
void *p;
s32 i;
switch(M2C_FIELD(arg0,s32*,0x58)) {
case 0:
fn_80092018(arg0);
fn_80092000(arg0);
if(!fn_80011D50(M2C_FIELD(arg0,s32*,0x38),1,0)) {
fn_800179FC(arg0,lbl_803EA988); a=-1; fn_8009429C(arg0,&a); return;
}
p=(u8*)arg0+4;
for(i=1;i<M2C_FIELD(arg0,s32*,0x34);p=(u8*)p+4,i++) {
if(M2C_FIELD(p,s32*,0x38)>=0 && !fn_80011D6C(M2C_FIELD(p,s32*,0x38))) {
fn_800179FC(arg0,lbl_803EA988); b=-1; fn_8009429C(arg0,&b); return;
}
}
M2C_FIELD(arg0,s32*,4)|=0x4000;
M2C_FIELD(arg0,s32*,0x58)++;
break;
case 1:
if(fn_80011D9C()) {
M2C_FIELD(arg0,s32*,4)|=0x8000;
c=0; fn_8009429C(arg0,&c);
}
break;
}
}

#pragma fp_contract off
void fn_80092178(void *arg0) {
M2C_UNK fn_800179FC(void *, char *, ...);
void fn_8009429C(void *, s32 *);
M2C_UNK fn_80011D80(void);
void fn_80011D88(s32);
s32 fn_80011DA4(void);
s32 fn_80011DB8(void);
s32 fn_80091F34(void);
s32 fn_80092B6C(s32,s32);
s32 __cvt_fp2unsigned(f32);
void fn_803B0328(s32,s32);
extern char lbl_803EA998[];
extern u8 lbl_8043B210[];
extern const f32 lbl_80571A38;
extern const f32 lbl_80571A3C, lbl_80571A40, lbl_80571A44;
    s32 spC;
    s32 sp8;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r29;
    s32 temp_r30;
    s32 handle;
    u32 color;
    s32 alpha;

    temp_r6 = M2C_FIELD(arg0, s32 *, 0x58);
    switch (temp_r6) {                              /* irregular */
    case 0:
        if (((s32) M2C_FIELD(arg0, s32 *, 0x34) < 1) || (M2C_FIELD(arg0, f32 *, 0x38) <= lbl_80571A3C)) {
            M2C_FIELD(arg0, f32 *, 0x38) = (f32) lbl_80571A3C;
        }
        if (((s32) M2C_FIELD(arg0, s32 *, 0x34) < 2) || (M2C_FIELD(arg0, f32 *, 0x3C) <= lbl_80571A3C)) {
            M2C_FIELD(arg0, f32 *, 0x3C) = (f32) lbl_80571A3C;
        }
        if (!(M2C_FIELD(arg0, s32 *, 0x4) & 0x8000)) {
            fn_800179FC(arg0, lbl_803EA998);
            spC = -1;
            fn_8009429C(arg0, &spC);
            return;
        }
        fn_80011D88(0);
        M2C_FIELD(arg0, s32 *, 0x4) = (s32) (M2C_FIELD(arg0, s32 *, 0x4) & 0xFFFF7FFF);
        M2C_FIELD(arg0, f32 *, 0x94) = (f32) lbl_80571A38;
        M2C_FIELD(arg0, s32 *, 0x58) = (s32) (M2C_FIELD(arg0, s32 *, 0x58) + 1);
    case 1:
        temp_r30 = fn_80011DB8();
        var_r29 = 0;
        temp_f1 = M2C_FIELD(arg0, f32 *, 0x94) + ((f32) M2C_FIELD(lbl_8043B210, u32 *, 0) * M2C_FIELD(lbl_8043B210, f32 *, 0x44));
        M2C_FIELD(arg0, f32 *, 0x94) = temp_f1;
        if (temp_f1 >= M2C_FIELD(arg0, f32 *, 0x38)) {
            var_r29 = 1;
            M2C_FIELD(arg0, f32 *, 0x94) = M2C_FIELD(arg0, f32 *, 0x38);
        }
        alpha = __cvt_fp2unsigned((lbl_80571A40 * M2C_FIELD(arg0, f32 *, 0x94)) / M2C_FIELD(arg0, f32 *, 0x38));
        color = 0xFFFFFF | (alpha << 24);
        fn_803B0328(temp_r30, color);
        if (var_r29 != 0) {
            M2C_FIELD(arg0, s32 *, 0x58) = (s32) (M2C_FIELD(arg0, s32 *, 0x58) + 1);
        }
        break;
    case 2:
        temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x94) + ((f32) M2C_FIELD(lbl_8043B210, u32 *, 0) * M2C_FIELD(lbl_8043B210, f32 *, 0x44));
        M2C_FIELD(arg0, f32 *, 0x94) = temp_f1_2;
        if (!(temp_f1_2 < lbl_80571A44)) {
            temp_r5 = M2C_FIELD(arg0, s32 *, 0x4);
            ++M2C_FIELD(arg0, s32 *, 0x58);
            M2C_FIELD(arg0, s32 *, 0x4) = temp_r5 | 0x2000;
            return;
        }
        break;
    case 3:
        if ((fn_80011DA4() != 0) || ((fn_80091F34() != 0) && (fn_80092B6C(0, 0x41000) != 0)) || (M2C_FIELD(arg0, s32 *, 0x4) & 0x1000)) {
            M2C_FIELD(arg0, f32 *, 0x94) = (f32) lbl_80571A38;
            M2C_FIELD(arg0, s32 *, 0x4) = (s32) (M2C_FIELD(arg0, s32 *, 0x4) | 0x400);
            M2C_FIELD(arg0, s32 *, 0x58) = (s32) (M2C_FIELD(arg0, s32 *, 0x58) + 1);
        case 4:
            if (M2C_FIELD(arg0, s32 *, 0x4) & 0x1000) {
                var_r29 = fn_80011DB8();
                temp_r30 = 0;
                temp_f1_3 = M2C_FIELD(arg0, f32 *, 0x94) + ((f32) M2C_FIELD(lbl_8043B210, u32 *, 0) * M2C_FIELD(lbl_8043B210, f32 *, 0x44));
                M2C_FIELD(arg0, f32 *, 0x94) = temp_f1_3;
                        if (temp_f1_3 >= M2C_FIELD(arg0, f32 *, 0x3C)) {
                    temp_r30 = 1;
                    M2C_FIELD(arg0, f32 *, 0x94) = M2C_FIELD(arg0, f32 *, 0x3C);
                }
                alpha = 0xFF - __cvt_fp2unsigned((lbl_80571A40 * M2C_FIELD(arg0, f32 *, 0x94)) / M2C_FIELD(arg0, f32 *, 0x3C));
                color = 0xFFFFFF | (alpha << 24);
                fn_803B0328(var_r29, color);
                if (temp_r30 != 0) {
                    M2C_FIELD(arg0, s32 *, 0x58) = (s32) (M2C_FIELD(arg0, s32 *, 0x58) + 1);
                case 5:
                    fn_80011D80();
                    if ((handle = fn_80011DB8()) != 0) {
                        fn_803B0328(handle, -1);
                    }
                    temp_r5 = M2C_FIELD(arg0, s32 *, 0x4) & 0xFFFF0000;
                    M2C_FIELD(arg0, s32 *, 0x4) = temp_r5;
                    sp8 = 0;
                    fn_8009429C(arg0, &sp8);
                }
            }
        }
        break;
    }
}
#pragma fp_contract reset
