// FUNCTION: 0x00ac1790
// STATUS: MATCH (100.0%)
// DOES: [Physics] Destroys a hkAabbPhantom and frees its memory if asked to.
// NAME: hkAabbPhantom_DeletingDestructor_00ac1790
extern void* g_vtbl;
extern unsigned int g_tls;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);

struct Pool {
    void FreeBlock(void* p, int size, int tag);
};
struct hkArray4 {
    void* m_data;
    int m_size;
    int m_cap;
    ~hkArray4() {
        if ((m_cap & 0x80000000) == 0) {
            int n = m_cap & 0x3fffffff;
            Pool* p = (Pool*)TlsGetValue(g_tls);
            p->FreeBlock(m_data, n * 4, 0x15);
        }
    }
};
struct hkPhantom {
    void* m_vtbl;
    unsigned short m_memSize;
    short m_ref;
    ~hkPhantom();
};
struct hkAabbPhantom : hkPhantom {
    char pad8[0x88];
    hkArray4 m_arr;

    void* vf00(unsigned int flags);
};

void* hkAabbPhantom::vf00(unsigned int flags) {
    m_vtbl = &g_vtbl;
    m_arr.~hkArray4();
    hkPhantom::~hkPhantom();
    if (flags & 1) {
        Pool* p = (Pool*)TlsGetValue(g_tls);
        p->FreeBlock(this, m_memSize, 0x2f);
    }
    return this;
}
