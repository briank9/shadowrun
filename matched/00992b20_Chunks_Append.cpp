// STATUS: MATCH
// FUNCTION: 00992b20
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds an order to the queue; when it does not fit into the present block of 2048 bytes, the next one is used or a new one is made.
// NAME: Wwise::OrderQueue_Append
// COMPILER: 1310

#include <string.h>

namespace AK {
namespace MemoryMgr {
    void* __cdecl Malloc(long in_poolId, unsigned long in_uSize);
    long __cdecl Free(long in_poolId, void* in_pvMemAddress);
}
}

extern long g_poolId;

struct ChunkEntry {
    unsigned char* ptr;
    unsigned long size;
};

struct ChunkList {
    unsigned long m_0;
    ChunkEntry* m_pItems;
    ChunkEntry* m_pEnd;
    unsigned long m_c;
    unsigned long m_10;
    unsigned long m_14;
    unsigned long m_18;

    ChunkEntry* Deque_PushFront(unsigned long idx);
    int Chunks_Append(void* pData, unsigned long uSize);
};

int ChunkList::Chunks_Append(void* pData, unsigned long uSize) {
    if (0x800 - m_18 >= uSize) {
        memcpy(m_pItems[m_14].ptr + m_18, pData, uSize);
        m_18 += uSize;
    } else {
        unsigned long idx = m_14 + 1;
        if (idx >= (unsigned long)(m_pEnd - m_pItems)) {
            idx = 0;
        }
        unsigned char* pChunk;
        if (m_c == idx) {
            pChunk = (unsigned char*)AK::MemoryMgr::Malloc(g_poolId, 0x800);
            if (!pChunk)
                return 0x34;
            ChunkEntry* pEntry = Deque_PushFront(idx);
            if (!pEntry) {
                AK::MemoryMgr::Free(g_poolId, pChunk);
                return 0x34;
            }
            pEntry->ptr = pChunk;
            ++m_c;
        } else {
            pChunk = m_pItems[idx].ptr;
        }
        m_14 = idx;
        m_18 = uSize;
        memcpy(pChunk, pData, uSize);
    }
    m_pItems[m_14].size = m_18;
    return 1;
}
