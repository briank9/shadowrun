// FUNCTION: 00a5e8d0
// STATUS: MATCH
// DOES: [Physics] Destroys an object of class hkPackedConvexVerticesShape and returns the memory if asked to.
// NAME: hkPackedConvexVerticesShape_DeletingDestructor
struct Pool {
    void FreeBlock(void* p, int size, int tag);
};
extern unsigned int g_tls;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);
extern void* g_baseVtbl;
struct hkArray {
    char npad2[4]; void* m_data;
    int m_size;
    unsigned int m_capAndFlags;
    ~hkArray() {
        if ((m_capAndFlags & 0x80000000u) == 0) {
            int cap = m_capAndFlags & 0x3fffffff;
            Pool* pool = (Pool*)TlsGetValue(g_tls);
            pool->FreeBlock(m_data, cap * 0x10, 0x15);
        }
    }
};
struct hkTraceStream {
    void* m_vtbl;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    int pad8[2];
    hkArray m_arr;
    void* scalar_dtor(unsigned char flags);
};
void* hkTraceStream::scalar_dtor(unsigned char flags) {
    m_arr.~hkArray();
    m_vtbl = &g_baseVtbl;
    if (flags & 1) {
        Pool* pool = (Pool*)TlsGetValue(g_tls);
        pool->FreeBlock(this, m_memSizeAndFlags, 0x25);
    }
    return this;
}
