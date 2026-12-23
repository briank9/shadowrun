// STATUS: MATCH
// DOES: [Physics] Creates the lock object of a broad phase on first use, from the thread's small-block memory.
// FLAGS: /O2 /Gy /EHs-c-
// FUNCTION: 0x00b28af0
typedef unsigned long DWORD;

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_hkMemoryTlsSlot;

struct FreeNode {
    FreeNode* m_next;
    void* init(void* arg);
};

struct hkMemory {
    char m_pad[0x58];
    FreeNode* m_freeList;
    int m_freeCount;
    void* allocSmall(int n);
    void* alloc4() {
        FreeNode* p = m_freeList;
        if (p != 0) {
            m_freeCount--;
            m_freeList = p->m_next;
            return p;
        }
        return allocSmall(4);
    }
};

struct hkSub8 {
    int m_a;
    int m_b;
    void update();
};

namespace Havok {
struct hk_00b28af0_s {
    int m_pad0;
    int m_pad4;
    hkSub8 m_sub;
    void* m_ptr;

    void hk_00b28af0(void* arg);
};

void hk_00b28af0_s::hk_00b28af0(void* arg) {
    if (m_ptr == 0) {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_hkMemoryTlsSlot);
        FreeNode* n = (FreeNode*)mem->alloc4();
        m_ptr = n ? n->init(arg) : 0;
        m_sub.update();
    }
}
}
