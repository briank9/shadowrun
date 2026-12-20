// STATUS: 33.3% 56/60B Havok dtor calling TlsGetValue->deallocateChunk(p34, c38<<4, 0x38) with Base vtable; orig saves p34/c38 in ebx/esi before TlsGetValue call
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsIdx;
struct hkMemory {
    void deallocateChunk(void* p, int nbytes, int tag);
};
struct Base {
    virtual ~Base();
};
Base::~Base() {}
struct Derived : Base {
    unsigned short w4;
    char pad[0x34 - 6];
    void* p34;
    int c38;
    virtual ~Derived();
};
// FUNCTION: 00a42460
Derived::~Derived() {
    if (w4 != 0) {
        hkMemory* m = (hkMemory*)TlsGetValue(g_tlsIdx);
        m->deallocateChunk(p34, c38 << 4, 0x38);
    }
}
