// FUNCTION: 0x00a90f50
// STATUS: MATCH (100.0%)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT
// DOES: [Physics] Frees the four tables that are used to check the order in which agents are registered.
// NAME: hkCollisionDispatcher_freeDebugTables

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tls_195b754;

struct MemAlloc {
    void __thiscall freeMem(void* p);
};

static __forceinline void hkFree(void* p) {
    void* _p = p;
    MemAlloc* m = (MemAlloc*)TlsGetValue(g_tls_195b754);
    m->freeMem(_p);
}

struct Self_a90f50 {
    char pad0[0x1cf0];
    void* p0;
    void* p1;
    void* p2;
    void* p3;

    void __thiscall fn();
};

void __thiscall Self_a90f50::fn() {
    if (p0 != 0) {
        hkFree(p0);
        hkFree(p1);
        hkFree(p2);
        hkFree(p3);
        p0 = 0;
        p1 = 0;
        p2 = 0;
        p3 = 0;
    }
}
