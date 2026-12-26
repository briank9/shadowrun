// STATUS: MATCH (/O1 /Gy, COM Release + __stdcall helper)
// FUNCTION: 00ba5441
// FLAGS: /O1 /Gy
// DOES: [Rendering] Lets go of the texture of a brush with a round colour gradient and gives it back to the texture cache.
// NAME: XuiRadialGradientBrush_FreeResources
struct IUnk {
    virtual long __stdcall QI(void*, void**);
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
};
extern "C" void __stdcall Factory_ConnectPair(void* p, int flag);
struct Holder {
    char pad[0xc];
    void* m_c;
    IUnk* m_10;
    void ReleaseTwo();
};
void Holder::ReleaseTwo() {
    if (m_10) {
        m_10->Release();
    }
    m_10 = 0;
    if (m_c) {
        Factory_ConnectPair(m_c, 1);
        m_c = 0;
    }
}
