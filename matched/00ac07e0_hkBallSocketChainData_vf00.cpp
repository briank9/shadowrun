// FUNCTION: 0x00ac07e0
extern void* g_vtbl;
extern void* g_baseVtbl;
extern unsigned int g_tls;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);

struct Pool {
    void FreeBlock(void* p, int size, int tag);
};

struct hkArray32 {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    ~hkArray32() {
        int cap = m_capacityAndFlags;
        if (cap >= 0) {
            Pool* p = (Pool*)TlsGetValue(g_tls);
            p->FreeBlock(m_data, (cap & 0x3fffffff) << 5, 0x15);
        }
    }
};

struct hkBallSocketChainData {
    void* m_vtbl;
    unsigned short m_memSizeAndFlags;
    short m_ref;
    char pad8[0x10];
    hkArray32 m_arr;

    void* vf00(unsigned int flags);
};

void* hkBallSocketChainData::vf00(unsigned int flags) {
    m_vtbl = &g_vtbl;
    m_arr.~hkArray32();
    m_vtbl = &g_baseVtbl;
    if (flags & 1) {
        Pool* p = (Pool*)TlsGetValue(g_tls);
        p->FreeBlock(this, m_memSizeAndFlags, 0x2a);
    }
    return this;
}
