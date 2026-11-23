/* nw4hbm::ut::List, the intrusive list of the HOME Button Menu library's nw4hbm::ut (ut_list.cpp); the vendored tp
 * nw4hbm headers have no list.h. Adapted from doldecomp/ogws include/nw4r/ut/ut_list.h (CC0), nw4r -> nw4hbm. */
#ifndef HOMEBUTTON_NW4HBM_UT_LIST_H
#define HOMEBUTTON_NW4HBM_UT_LIST_H
#include <revolution/types.h>

namespace nw4hbm {
namespace ut {

struct Link {
    void* prevObject; // at 0x0
    void* nextObject; // at 0x4
};

struct List {
    void* headObject; // at 0x0
    void* tailObject; // at 0x4
    u16 numObjects;   // at 0x8
    u16 offset;       // at 0xA
};

void List_Init(List* pList, u16 offset);
void List_Append(List* pList, void* pObject);
void List_Remove(List* pList, void* pObject);
void* List_GetNext(const List* pList, const void* pObject);
void* List_GetNth(const List* pList, u16 index);

inline void* List_GetFirst(const List* pList) { return List_GetNext(pList, NULL); }
inline u16 List_GetSize(const List* pList) { return pList->numObjects; }

} // namespace ut
} // namespace nw4hbm

#define NW4HBM_UT_LIST_LINK_DECL() nw4hbm::ut::Link link
#define NW4HBM_UT_LIST_INIT(LIST, T) nw4hbm::ut::List_Init(&(LIST), offsetof(T, link))

#endif
