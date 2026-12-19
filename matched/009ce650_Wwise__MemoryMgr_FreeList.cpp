// STATUS: PARTIAL 2.7%
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009ce650
// NAME: Wwise::MemoryMgr_FreeList

namespace AK {
namespace MemoryMgr {
    void* __cdecl Malloc(long in_poolId, unsigned long in_uSize); // 0x009d9090
    int __cdecl Free(long in_poolId, void* in_pvMemAddress);      // 0x009d9150
}
}
extern long g_poolId; // 0x01106f94

struct ListNode {
    unsigned char pad00[0x0a];
    unsigned short m_count; // +0x0a
    void* m_pData;          // +0x0c
};

struct Elem20 {
    unsigned char data[0x14];
};

struct Elem400 {
    unsigned char data[0x190];
};

struct Merger {
    void Merge(ListNode* pSrc, ListNode* pDst);
};

void Merger::Merge(ListNode* pSrc, ListNode* pDst) {
    if (pSrc->m_count == 0) {
        return;
    }
    if (pDst->m_pData == 0) {
        pDst->m_pData = pSrc->m_pData;
        pDst->m_count += pSrc->m_count;
        return;
    }
    unsigned int totalBytes = ((unsigned int)pSrc->m_count + (unsigned int)pDst->m_count) * 0x14;
    unsigned char* pNew = (unsigned char*)AK::MemoryMgr::Malloc(g_poolId, totalBytes);
    unsigned char* pDstBytes = (unsigned char*)pDst->m_pData;
    unsigned int nDst = (unsigned int)pDst->m_count * 0x14;
    unsigned int i;
    for (i = 0; i < (nDst >> 2); ++i) {
        ((unsigned int*)pNew)[i] = ((unsigned int*)pDstBytes)[i];
    }
    for (i = (nDst & ~3u); i < nDst; ++i) {
        pNew[i] = pDstBytes[i];
    }
    unsigned char* pAppend = pNew + (unsigned int)pDst->m_count * 0x190;
    unsigned char* pSrcBytes = (unsigned char*)pSrc->m_pData;
    unsigned int nSrc = (unsigned int)pSrc->m_count * 0x14;
    for (i = 0; i < (nSrc >> 2); ++i) {
        ((unsigned int*)pAppend)[i] = ((unsigned int*)pSrcBytes)[i];
    }
    for (i = (nSrc & ~3u); i < nSrc; ++i) {
        pAppend[i] = pSrcBytes[i];
    }
    AK::MemoryMgr::Free(g_poolId, pDst->m_pData);
    AK::MemoryMgr::Free(g_poolId, pSrc->m_pData);
    pDst->m_pData = pNew;
    pDst->m_count += pSrc->m_count;
}
