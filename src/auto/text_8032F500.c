/* Functions from 0x8032F500 to 0x8032F620, a part of text_8032F1C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

/* (CharWriter's static objects are text_8032F620.c's) */

/* lbl_803D84F8 (0.0f), lbl_803D84FC (1.0f), lbl_803D8508 (0.5f), 4503599627370496.0: this file's literals */

#include "stdarg.h"

/* The SDK's fast float/u16 casts throCC0). */

u16 fn_8032F500(u8 *volatile *arg0) {
 u8 *s=*arg0;
 u16 c=*s;
 if (!(c&0x80)) { *arg0+=1; }
 else if ((c&0xE0)==0xC0) {
 c=((c&0x1F)<<6)|(s[1]&0x3F); *arg0+=2;
 } else {
 c=((c&0x1F)<<12)|((s[1]&0x3F)<<6)|(s[2]&0x3F); *arg0+=3;
 }
 return c;
}

u16 fn_8032F580(u16 *volatile *arg0) {
    u16 v = **arg0;

    *arg0 = *arg0 + 1;
    return v;
}

u8 fn_8032F5A0(u8 *volatile *arg0) {
 u8 v = **arg0;
 *arg0 = *arg0 + 1;
 return v;
}

u16 fn_8032F5C0(u8 **arg0) {
u8 *s=*arg0;
BOOL lead=FALSE;
u8 c=*s;
u16 v;
if(c<0x81)goto high;
if(c<0xA0)goto yes;
high: if(c<0xE0)goto done;
yes: lead=TRUE;
done:
if(lead){v=(c<<8)|s[1];*arg0+=2;}
else{v=c;*arg0+=1;}
return v;
}

