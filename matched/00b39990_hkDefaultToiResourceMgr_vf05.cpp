// STATUS: 52.3% (TlsGetValue + compare m_18/m_28 + vcall vf06)
// FUNCTION: 00b39990
extern void* g_0195b754;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
struct Arg_00b39990 {
    virtual void vf00(); virtual void vf01(); virtual void vf02();
    virtual void vf03(); virtual void vf04(); virtual void vf05();
    virtual void vf06(void* p);
    unsigned char pad[0x14];
    void* m_18;
    int m_1c;
    void* m_20;
    int m_24;
    void* m_28;
};
struct hkDefaultToiResourceMgr {
    virtual void vf05(void* a, void* b, Arg_00b39990* c);
};
void hkDefaultToiResourceMgr::vf05(void* a, void* b, Arg_00b39990* c) {
    void* v = c->m_18;
    c->m_20 = TlsGetValue((unsigned long)g_0195b754);
    if (v == c->m_28) {
        c->vf06(v);
    }
}
