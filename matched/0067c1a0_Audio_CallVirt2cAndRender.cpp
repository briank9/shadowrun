// STATUS: MATCH
struct AudioIface {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10();
    virtual void v11();   // slot 0x2c
};
extern AudioIface* g_audioIface;
struct Audio {
    void CallVirt2cAndRender();
    void RenderAndUpdateVolume();
};
// FUNCTION: 0067c1a0
void Audio::CallVirt2cAndRender() {
    AudioIface* a = g_audioIface;
    if (a != 0) {
        a->v11();
    }
    RenderAndUpdateVolume();
}
