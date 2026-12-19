// FUNCTION: 0x00b491b0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
typedef unsigned long DWORD;

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_hkMemoryTlsSlot;

struct FreeNode {
    FreeNode* m_next;
};

struct hkMemory {
    void deallocateChunk(void* p, int nbytes, int cls);
    void releasePool(int a, int b);
    char m_pad[0x34];
    int m_maxFree;
    char m_pad38[0x10];
    FreeNode* m_freeList;
    int m_freeCount;
};

namespace Havok {
struct hk_00b491b0_s {
    void* m_data;
    int m_size;
    int m_cap;

    hk_00b491b0_s* dtor(unsigned char flags);
};

hk_00b491b0_s* hk_00b491b0_s::dtor(unsigned char flags) {
    int cap = m_cap;
    if (cap >= 0) {
        int n = cap & 0x3fffffff;
        hkMemory* mem = (hkMemory*)TlsGetValue(g_hkMemoryTlsSlot);
        mem->deallocateChunk(m_data, n * 8, 0x15);
    }
    if (flags & 1) {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_hkMemoryTlsSlot);
        if (mem->m_freeCount >= mem->m_maxFree) {
            mem->releasePool(2, 0);
        }
        mem->m_freeCount++;
        ((FreeNode*)this)->m_next = mem->m_freeList;
        mem->m_freeList = (FreeNode*)this;
    }
    return this;
}
}
