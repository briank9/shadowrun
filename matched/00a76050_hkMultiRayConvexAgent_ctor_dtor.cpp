// FUNCTION: 0x00a76050
// FLAGS: /O2 /Gy /MD
extern void* g_vtbl;
struct hkArrayU16 {
    unsigned short* m_data;
    int m_size;
    int m_capacityAndFlags;
    void Reserve(int cap, int elemSize);
};
extern "C" void __cdecl ReallocArray(hkArrayU16* arr, int cap, int elemSize);

struct SrcInfo {
    char pad[0x14];
    int m_count;
};
struct hkMultiRayConvexAgent {
    void* m_vtbl;
    unsigned short m_memSize;
    short m_ref;
    void* m_8;
    hkArrayU16 m_arr;
    unsigned short m_inlineBuf[4];

    hkMultiRayConvexAgent* ctor_dtor(SrcInfo** src, void* a, void* b, void* c);
};

hkMultiRayConvexAgent* hkMultiRayConvexAgent::ctor_dtor(SrcInfo** src, void*, void*, void* c) {
    m_8 = c;
    m_ref = 1;
    m_vtbl = &g_vtbl;
    m_arr.m_data = m_inlineBuf;
    m_arr.m_size = 0;
    m_arr.m_capacityAndFlags = 0x80000004;
    int count = (*src)->m_count;
    int cap = m_arr.m_capacityAndFlags & 0x3fffffff;
    if (cap < count) {
        int newCap = cap * 2;
        if (count > newCap) newCap = count;
        ReallocArray(&m_arr, newCap, 2);
    }
    m_arr.m_size = count;
    for (int i = 0; i < count; ++i) {
        m_arr.m_data[i] = 0xffff;
    }
    return this;
}
