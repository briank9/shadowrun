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

struct hkDerived_00a76110 : hkBase {
    virtual void vf0();
    __forceinline hkDerived_00a76110(void* a, void* b, void* c, void* d) : hkBase(b, a, c, d) {}
};

inline void* operator new(unsigned int, void* p) { return p; }

// FUNCTION: 00a76110
hkDerived_00a76110* createAgent_00a76110(void* a, void* b, void* c, void* d) {
    hkTlsAlloc* t = (hkTlsAlloc*)TlsGetValue(g_hkTlsIndex);
    hkDerived_00a76110* mem = (hkDerived_00a76110*)t->alloc(0x20, 0x1d);
    mem->memSizeAndFlags = 0x20;
    return new (mem) hkDerived_00a76110(a, b, c, d);
}
