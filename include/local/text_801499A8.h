#ifndef LOCAL_TEXT_801499A8_H
#define LOCAL_TEXT_801499A8_H
/* Group80401940: one of the three actor groups of the auto/text_801499A8.cpp scene (SlgArmsAreaViewPanels[3]): slot = the
   group actor in SlgArmsAreaView::f60, first = its 6 child slots, anim/hold/alt = motion ids [normal, f90 set];
   base/attach are byte-swapped FourCC motion tags filled at startup by SlgArmsAreaView_InitTables */
typedef struct Group80401940 {
    s32 slot;
    s32 first;
    s32 anim[2];
    s32 hold[2];
    s32 alt[2];
    s32 base;
    s32 attach;
} Group80401940;
#endif
