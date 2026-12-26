// FUNCTION: 0x00aadd10
// STATUS: MATCH (100.0%)
// DOES: [Physics] Destroys a phantom: frees its list of near bodies, then the base part.
// NAME: hkSimpleShapePhantom_dtor
struct Pool {
    void FreeBlock(void* p, int size, int tag);
};
extern unsigned int g_tls;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);
extern void* g_derivedVtbl;
struct hkArray {
    void* m_data;
    int m_size;
    unsigned int m_capacityAndFlags;
    ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000u) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            Pool* pool = (Pool*)TlsGetValue(g_tls);
            pool->FreeBlock(m_data, cap * 4, 0x15);
        }
    }
};
struct hkPhantom {
    void* m_vtbl;
    void base_dtor();
};
struct hkSimpleShapePhantom : public hkPhantom {
    char pad[0x12c];
    hkArray m_arr;
    void dtor();
};
void hkSimpleShapePhantom::dtor() {
    m_vtbl = &g_derivedVtbl;
    m_arr.~hkArray();
    base_dtor();
}
