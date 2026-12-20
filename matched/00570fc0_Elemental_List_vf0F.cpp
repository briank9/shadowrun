// STATUS: 41.5%
// FLAGS: /O2 /Gy /EHsc /MD
// FUNCTION: 00570fc0
struct HandleEntry_57b {
    void* ptr;
    unsigned int handle;
};

extern HandleEntry_57b g_HandleTable_57[];

struct ElementalList_57b {
    unsigned char m_pad[0xc0];
    unsigned int* m_handles;
    unsigned short m_count;

    void __thiscall vf0F(void* target);
};

static __forceinline void* ResolveHandle_b(unsigned int h) {
    HandleEntry_57b* p = &g_HandleTable_57[h & 0xffff];
    volatile HandleEntry_57b e;
    e.ptr = p->ptr;
    e.handle = p->handle;
    unsigned __int64 a = (unsigned int)e.handle;
    unsigned __int64 b = (unsigned int)h;
    return (a == b) ? e.ptr : 0;
}

void __thiscall ElementalList_57b::vf0F(void* target) {
    unsigned short n = m_count;
    for (unsigned short i = 0; i < n; i++) {
        if (ResolveHandle_b(m_handles[i]) == target) {
            m_handles[i] = 0;
            *(unsigned int*)((char*)target + 0x10) = 0;
            return;
        }
    }
    *(unsigned int*)((char*)target + 0x10) = 0;
}
