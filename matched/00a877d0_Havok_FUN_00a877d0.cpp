// FUNCTION: 0x00a877d0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
typedef unsigned long DWORD;
typedef unsigned short WORD;

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_hkMemoryTlsSlot;

struct hkMemory {
    void* allocateChunk(int nbytes, int cls);
};

struct hkArray {
    void* m_data;
    int m_size;
    int m_cap;
    hkArray() : m_data(0), m_size(0), m_cap(0x80000000) {}
};

extern "C" void hk_af68b0(hkArray* a);

struct hkObj_00a877d0 {
    virtual void dtor();
    WORD m_memSizeAndFlags;
    WORD m_referenceCount;
    void* m_f8;
    int m_fc;
    hkArray m_arr;

    hkObj_00a877d0(int* p3, void* p4)
        : m_f8(p4)
        , m_fc(*p3)
    {
        m_memSizeAndFlags = 0x1c;
        m_referenceCount = 1;
        hk_af68b0(&m_arr);
    }
};

hkObj_00a877d0* Havok_FUN_00a877d0(int p1, int p2, int* p3, void* p4) {
    (void)p1; (void)p2;
    hkMemory* mem = (hkMemory*)TlsGetValue(g_hkMemoryTlsSlot);
    hkObj_00a877d0* p = (hkObj_00a877d0*)mem->allocateChunk(0x1c, 0x1d);
    p->m_memSizeAndFlags = 0x1c;
    p->m_referenceCount = 1;
    p->m_f8 = p4;
    p->m_arr.m_data = 0;
    p->m_arr.m_size = 0;
    p->m_arr.m_cap = 0x80000000;
    p->m_fc = *p3;
    hk_af68b0(&p->m_arr);
    return p;
}
