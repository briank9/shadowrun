// STATUS: MATCH (Havok flags + explicit init with volatile m_a..m_d stores)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Physics] Creates a collision agent for a pair of bodies: multi sphere against triangle, with the two bodies swapped.
// NAME: hkMultiSphereTriangleAgent_createSwapped
// FUNCTION: 00a77010 ?Havok_FUN_00a77010@@YAPAUDerived770@@PAUHolder770@@HHPAX@Z
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
extern void* vt_fce0e4;
extern void* vt_fce11c;
extern void InitSub(void* src, void* dst);
struct Derived770 {
    void* vptr;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    void* m_ptr;
    unsigned char m_sub[0x10];
    int m_a, m_b, m_c, m_d;
};
struct Holder770 {
    unsigned char* m_p;
};
Derived770* Havok_FUN_00a77010(Holder770* h, int, int, void* p) {
    Derived770* d = (Derived770*)hkThreadMemory::getInstance().allocateChunk(sizeof(Derived770), 0x1d);
    d->m_ptr = p;
    d->m_memSizeAndFlags = 0x2c;
    d->m_referenceCount = 1;
    d->vptr = &vt_fce0e4;
    *(volatile int*)&d->m_a = -1;
    *(volatile int*)&d->m_b = -1;
    *(volatile int*)&d->m_c = -1;
    *(volatile int*)&d->m_d = -1;
    InitSub(h->m_p + 0x20, d->m_sub);
    d->vptr = &vt_fce11c;
    return d;
}
