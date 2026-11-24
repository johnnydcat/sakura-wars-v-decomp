#ifndef CLS_CRIHDR80282EF4_H
#define CLS_CRIHDR80282EF4_H
/* CriEnt80282EF4: one 0x40-byte entry of the header's table (26 entries at +0x180); the fields are big-endian
   byte strings read by SFHLOCAL_GetNbyteL(field, width) */
typedef struct CriEnt80282EF4 {
    u8 p0[0x18];
    u8 f18;
    u8 f19;
    u8 f1A;
    u8 f1B;
    u8 f1C;
    u8 f1D;
    u8 f1E;
    u8 f1F;
    u8 f20;
    u8 f21;
    u8 f22;
    u8 f23;
    u8 f24;
    u8 f25;
    u8 f26;
    u8 f27;
    u8 f28;
    u8 f29;
    u8 f2A;
    u8 f2B;
    u8 p2C[0x14];
} CriEnt80282EF4;
/* CriHdr80282EF4: the header the handles S8024D19C, S80282BF8 and S80282E88 point to at f4 (f4_h) */
typedef struct CriHdr80282EF4 {
    u8 p0[0x20];
    u8 signature[0x18];
    u8 f38;
    u8 f39;
    u8 p3A[0x26];
    u8 f60[0x20];
    u8 f80[4];
    u8 f84;
    u8 p85[3];
    u8 f88[2];
    u8 p8A[2];
    u8 f8C[4];
    u8 p90[0x20];
    u8 fB0;
    u8 fB1;
    u8 fB2;
    u8 fB3;
    u8 fB4[4];
    u8 fB8[4];
    u8 fBC[4];
    u8 fC0[4];
    u8 fC4[4];
    u8 pC8[0xB8];
    CriEnt80282EF4 entries[26];
} CriHdr80282EF4;
#endif
