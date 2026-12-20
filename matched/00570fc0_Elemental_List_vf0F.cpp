// FUNCTION: 00570fc0
// STATUS: 22.9% partial
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct HandleEntry {
    void* ptr;
    unsigned int handle;
};
#define g_HandleTable ((HandleEntry*)0x011e8cf0)

static __forceinline void* ResolveHandle(unsigned int h) {
    volatile HandleEntry e;
    HandleEntry* p = &g_HandleTable[h & 0xffff];
    e.ptr = p->ptr;
    e.handle = p->handle;
    return ((unsigned __int64)e.handle == (unsigned __int64)h) ? e.ptr : 0;
}

struct ElementalList {
    unsigned char m_pad[0xc0];
    unsigned int* m_handles;
    unsigned short m_count;
    void vf0F(void* target);
};

void ElementalList::vf0F(void* target) {
    unsigned short count = m_count;
    for (unsigned short i = 0; i < count; i++) {
        unsigned int* hp = &m_handles[i];
        volatile HandleEntry e;
        HandleEntry* p = &g_HandleTable[*hp & 0xffff];
        e.ptr = p->ptr;
        e.handle = p->handle;
        void* obj = ((unsigned __int64)e.handle == (unsigned __int64)*hp) ? e.ptr : 0;
        if (obj == target) {
            m_handles[i] = 0;
            *(unsigned int*)((char*)target + 0x10) = 0;
            return;
        }
    }
    *(unsigned int*)((char*)target + 0x10) = 0;
}
