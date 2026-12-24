// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Memory] Takes room for an array of 512-byte records from the scratch memory of the physics thread.
// NAME: HavokStack512_Allocate_0062e4b0

typedef unsigned int DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsIndex;

struct hkMemory {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void* allocTemp(unsigned int size);
    char m_pad04[0x1c];
    unsigned char* m_cur;
    char m_pad24[8];
    unsigned char* m_end;
};

struct hkTempStackAlloc {
    void* m_ptr;

    hkTempStackAlloc(unsigned int count, unsigned int unused);
};

// FUNCTION: 0062e4b0
hkTempStackAlloc::hkTempStackAlloc(unsigned int count, unsigned int unused) {
    (void)unused;
    hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
    unsigned int size = ((count << 9) + 16) & ~15u;
    unsigned char* cur = mem->m_cur;
    unsigned char* next = cur + size;
    if (next <= mem->m_end) {
        mem->m_cur = next;
        m_ptr = cur;
    } else {
        m_ptr = mem->allocTemp(size);
    }
}
