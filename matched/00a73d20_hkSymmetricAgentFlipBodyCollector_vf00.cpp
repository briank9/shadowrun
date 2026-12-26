// FUNCTION: 0x00a73d20
// STATUS: MATCH (inline base vftable store + TLS temp pool free, /O2 /Gy)
// FLAGS: /O2 /Gy
// DOES: [Physics] Destroys an object of class hkSymmetricAgentFlipBodyCollector and returns the memory if asked to.
// NAME: hkSymmetricAgentFlipBodyCollector_DeletingDestructor

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkMemoryTlsIndex;

struct hkTempAlloc {
    char pad0[0x34];
    int m_limit;             // 0x34
    char pad1[16];
    void* m_head;            // 0x48
    int m_count;             // 0x4c
    void growPool(int cls, int flags);
};

struct hkSymmetricAgentFlipBodyCollector_Base {
    void* m_vt;
    void* scalarDeletingDtor(unsigned char flags);
};

extern void* hkSymmetricAgentFlipBodyCollector_base_vft;

void* hkSymmetricAgentFlipBodyCollector_Base::scalarDeletingDtor(unsigned char flags) {
    m_vt = &hkSymmetricAgentFlipBodyCollector_base_vft;
    if (flags & 1) {
        hkTempAlloc* mem = (hkTempAlloc*)TlsGetValue(g_hkMemoryTlsIndex);
        if (mem->m_count >= mem->m_limit) {
            mem->growPool(2, 0);
        }
        mem->m_count++;
        *(void**)this = mem->m_head;
        mem->m_head = this;
    }
    return this;
}
