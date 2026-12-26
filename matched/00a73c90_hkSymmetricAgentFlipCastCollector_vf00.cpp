// FUNCTION: 0x00a73c90
// STATUS: MATCH (inline base vftable store + TLS temp pool free, /O2 /Gy)
// FLAGS: /O2 /Gy
// DOES: [Physics] Destroys an object of class hkSymmetricAgentFlipCastCollector and returns the memory if asked to.
// NAME: hkSymmetricAgentFlipCastCollector_DeletingDestructor

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkMemoryTlsIndex;

struct hkTempAlloc {
    char pad0[0x34];
    int m_limit;             // 0x34
    char pad1[32];
    void* m_head;            // 0x58
    int m_count;             // 0x5c
    void growPool(int cls, int flags);
};

struct hkSymmetricAgentFlipCastCollector_Base {
    void* m_vt;
    void* scalarDeletingDtor(unsigned char flags);
};

extern void* hkSymmetricAgentFlipCastCollector_base_vft;

void* hkSymmetricAgentFlipCastCollector_Base::scalarDeletingDtor(unsigned char flags) {
    m_vt = &hkSymmetricAgentFlipCastCollector_base_vft;
    if (flags & 1) {
        hkTempAlloc* mem = (hkTempAlloc*)TlsGetValue(g_hkMemoryTlsIndex);
        if (mem->m_count >= mem->m_limit) {
            mem->growPool(4, 0);
        }
        mem->m_count++;
        *(void**)this = mem->m_head;
        mem->m_head = this;
    }
    return this;
}
