// FUNCTION: 0x00a87ad0
// STATUS: PARTIAL (6.0%)
extern void* g_colVtbl;
extern void __stdcall hk_00a89d60(void* p1, void* p2, void* p3, void* col);
struct Collector {
    void* vtbl;
    unsigned char flag;
    char pad[3];
    void* ptr;
};
struct hkSymmetricAgentLinearCast {
    void __stdcall vf02(void* p1, void* p2, void* p3, void* p4);
};
void __stdcall hkSymmetricAgentLinearCast::vf02(void* p1, void* p2, void* p3, void* p4) {
    Collector a;
    Collector b;
    a.flag = 0;
    b.flag = 0;
    a.vtbl = &g_colVtbl;
    b.vtbl = &g_colVtbl;
    a.ptr = p4;
    b.ptr = &a;
    hk_00a89d60(p1, p2, p3, &b);
}
