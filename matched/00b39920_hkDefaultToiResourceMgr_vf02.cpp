// STATUS: MATCH
// FLAGS: /O2 /Oy /Gy
// DOES: [Physics] Gives out the memory and limits for solving an exact hit: a stack block and up to 1000 bodies, constraints and so on.
// NAME: hkDefaultToiResourceMgr_beginToiAndSetupResources
struct hkThreadMemory {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void* vf14(int nbytes);
    char pad[0x1c];
    unsigned char* m_stackTop;
    char pad2[8];
    unsigned char* m_stackEnd;

    void* allocateStack(int nbytes)
    {
        int aligned = (nbytes + 0x10) & ~0xf;
        unsigned char* top = m_stackTop;
        unsigned char* next = top + aligned;
        if (next <= m_stackEnd) {
            m_stackTop = next;
            return top;
        }
        return vf14(aligned);
    }
};

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsIndex;

struct OutParams {
    int f0;
    int f1;
    int f2;
    int f3;
    int f4;
    int f5;
    void* buf;
    int size;
};

struct hkDefaultToiResourceMgr {
    char pad[8];
    int m_size;
    int vf02(int, int, OutParams* out);
};

// FUNCTION: 00b39920
int hkDefaultToiResourceMgr::vf02(int, int, OutParams* out)
{
    int sz = m_size;
    out->size = sz;
    hkThreadMemory* tm = (hkThreadMemory*)TlsGetValue(g_tlsIndex);
    out->buf = tm->allocateStack(sz);
    out->f2 = 1000;
    out->f3 = 1000;
    out->f1 = 1000;
    out->f4 = 3;
    out->f5 = 4;
    out->f0 = 2;
    return 0;
}
