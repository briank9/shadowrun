// STATUS: MATCH
// DOES: [Containers] Frees the memory of two arrays unless it is not their own.
// NAME: hkTwoArrays_dtor_00b6c710
extern "C" __declspec(dllimport) void* __stdcall GetTlsPool(void* key);
extern void* g_poolKey2;
struct Pool10 {
    void Free(void* p, unsigned int sz, int tag);
};
struct Blk10 {
    void* f0;
    int f4;
    int f8;
    void* fc;
    int f10;
    int f14;
    void Release();
};

// FUNCTION: 00b6c710
void Blk10::Release() {
    typedef void* (__stdcall *GTP)(void*);
    GTP gp = GetTlsPool;
    if (!(f14 & 0x80000000)) {
        unsigned int size = f14 & 0x3fffffff;
        Pool10* pl = (Pool10*)gp(g_poolKey2);
        pl->Free(fc, size, 0x15);
    }
    if (!(f8 & 0x80000000)) {
        unsigned int count = f8 & 0x3fffffff;
        Pool10* pl = (Pool10*)gp(g_poolKey2);
        pl->Free(f0, count * 4, 0x15);
    }
}
