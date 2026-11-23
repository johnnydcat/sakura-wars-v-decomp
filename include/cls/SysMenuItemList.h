#ifndef CLS_S800D861C_H
#define CLS_S800D861C_H
/* SysMenuItemList: first parameter of SysMenuItem_FindChild */
#define S800D861C_MEMBERS \
    u8 p0[0x30]; \
    void *f30; \
    s32 f34;
typedef struct SysMenuItemList { S800D861C_MEMBERS } SysMenuItemList;
#endif
