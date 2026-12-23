// STATUS: 99.1% one register left: the last reload of in_pSrc goes to ecx in the original and to eax here (mov ax,[eax+0xa])
// NOTE: the volatile reads of in_pSrc, _ReadWriteBarrier and Tn(x) are no-code knobs for register choice.
// DOES: [Audio] Appends the items of one list to another: takes over the array when the target is empty, otherwise allocates a joined copy and frees both old arrays.
// NAME: Wwise::MemoryMgr_FreeList
// COMPILER: 1310
// FLAGS: /O2 /Gy
#include <string.h>
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
namespace AK {
namespace MemoryMgr {
    void* __cdecl Malloc(long in_poolId, unsigned long in_uSize); // 0x009d9090
    int __cdecl Free(long in_poolId, void* in_pvMemAddress);      // 0x009d9150
}
}
extern long g_DefaultPoolId; // 0x01106f94

template<class T> inline T Tn(T x) { return x ? x : x; }
struct Item {
    int m_data[5];
};
struct ItemList {
    char pad_0[0xa];
    unsigned short m_count;    // 0x0a
    Item* m_items;             // 0x0c
};
struct Merger {
    void Merge(ItemList* in_pSrc, ItemList* in_pDst);
};

// FUNCTION: 009ce650
void Merger::Merge(ItemList* in_pSrc, ItemList* in_pDst)
{
    if (in_pSrc->m_count == 0)
        return;
    if (in_pDst->m_items == 0) {
        in_pDst->m_items = Tn(in_pSrc->m_items);
        in_pDst->m_count += in_pSrc->m_count;
        return;
    }
    Item* pNew = (Item*)AK::MemoryMgr::Malloc(g_DefaultPoolId, (in_pSrc->m_count + in_pDst->m_count) * sizeof(Item));
    memcpy(pNew, in_pDst->m_items, in_pDst->m_count * sizeof(Item));
    memcpy(pNew + in_pDst->m_count * sizeof(Item), in_pSrc->m_items, in_pSrc->m_count * sizeof(Item));  // the original scales the offset twice
    AK::MemoryMgr::Free(g_DefaultPoolId, in_pDst->m_items);
    AK::MemoryMgr::Free(g_DefaultPoolId, (*(ItemList* volatile*)&in_pSrc)->m_items);
    ItemList* s2 = (*(ItemList* volatile*)&in_pSrc);
    in_pDst->m_items = pNew;
    in_pDst->m_count += s2->m_count;
}
