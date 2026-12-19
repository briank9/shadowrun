// STATUS: pending
// FUNCTION: 00b4c670
struct Mgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void* v4(int c);
};
extern Mgr* g_mgr;
struct hkBinaryPackfileWriter {
    virtual void v0(); virtual void v1();
    virtual void v2(int a, int b, void* p);
    void vf03(int a, int b, int c);
};
void hkBinaryPackfileWriter::vf03(int a, int b, int c) {
    v2(a, b, g_mgr->v4(c));
}
