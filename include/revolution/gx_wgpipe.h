#ifndef REVOLUTION_GX_WGPIPE_H
#define REVOLUTION_GX_WGPIPE_H
/* PC port only (TARGET_PC). The game writes vertex data straight into the GX write-gather pipe at
   0xCC008000 (`*(volatile f32 *)0xCC008000 = x;`: the SDK's GXPosition/GXColor/GXTexCoord inlines as m2c
   expanded them). On PC there is no pipe to write to; these calls hand the values to the port's GX bridge
   (platform/gfx, swv_gfx), which forwards them to aurora in GX (big-endian) order and closes the primitive
   once GXBegin's vertex count is reached. The Wii build never sees this header. */
#ifdef TARGET_PC
#ifdef __cplusplus
extern "C" {
#endif
void swv_wgp_u8(unsigned char v);
void swv_wgp_u16(unsigned short v);
void swv_wgp_u32(unsigned int v);
void swv_wgp_f32(float v);
#ifdef __cplusplus
}
#endif
/* same conversions as the original stores: `*(volatile T *)0xCC008000 = v` */
#define SWV_WGP_U8(v) swv_wgp_u8((unsigned char)(v))
#define SWV_WGP_S8(v) swv_wgp_u8((unsigned char)(signed char)(v))
#define SWV_WGP_U16(v) swv_wgp_u16((unsigned short)(v))
#define SWV_WGP_S16(v) swv_wgp_u16((unsigned short)(short)(v))
#define SWV_WGP_U32(v) swv_wgp_u32((unsigned int)(v))
#define SWV_WGP_F32(v) swv_wgp_f32((float)(v))
/* A u32 store of a word *loaded from memory* (e.g. a colour array entry) keeps the memory byte order on
   the Wii (big-endian load, big-endian pipe). On PC the load is little-endian: reverse it first. */
#define SWV_WGP_U32_MEM(v) swv_wgp_u32(__builtin_bswap32((unsigned int)(v)))
#endif
#endif
