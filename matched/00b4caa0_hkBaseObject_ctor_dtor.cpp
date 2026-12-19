// FUNCTION: 0x00b4caa0
// STATUS: PARTIAL (15.7%)
extern void* g_baseVtbl;
struct ObjA {
    int x;
    ObjA();
};
struct StreamWriter {
    void* vtbl;
    char pad[0xc];
    StreamWriter();
};
struct PlatformWriter {
    char pad[0x10];
    PlatformWriter(ObjA* a);
    void Write(StreamWriter* sw, void* p1, void* p2, void* p3);
    ~PlatformWriter();
};
void hk_00b4caa0(void* p1, void* p2, void* p3) {
    ObjA a;
    PlatformWriter pw(&a);
    StreamWriter sw;
    pw.Write(&sw, p1, p2, p3);
    sw.vtbl = &g_baseVtbl;
}
