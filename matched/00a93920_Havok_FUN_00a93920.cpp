// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);

struct hkTlsAlloc {
    void* alloc(int size, int pool);
};
extern unsigned long g_hkTlsIndex;

struct hkBase {
    virtual void vf0();
    unsigned short memSizeAndFlags;
    hkBase(void* b, void* a, void* c, void* d);
};

struct hkDerived_00a93920 : hkBase {
    virtual void vf0();
    __forceinline hkDerived_00a93920(void* a, void* b, void* c, void* d) : hkBase(b, a, c, d) {}
};

inline void* operator new(unsigned int, void* p) { return p; }

// FUNCTION: 00a93920
hkDerived_00a93920* createAgent_00a93920(void* a, void* b, void* c, void* d) {
    hkTlsAlloc* t = (hkTlsAlloc*)TlsGetValue(g_hkTlsIndex);
    hkDerived_00a93920* mem = (hkDerived_00a93920*)t->alloc(0x14, 0x1d);
    mem->memSizeAndFlags = 0x14;
    return new (mem) hkDerived_00a93920(a, b, c, d);
}
