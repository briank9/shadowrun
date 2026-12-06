// STATUS: MATCH
// FUNCTION: 004090c0
struct Timer {
    float __thiscall GetDeltaMs(void);
};
struct CXuiModule {
    virtual void vf0(void);
    virtual void vf1(void);
    virtual void vf2(float ms);
    char pad_4[0x1c];
    Timer timer;
    void __thiscall vf03(void);
};
typedef void (__thiscall *VF2Fn)(CXuiModule* self, float ms);

void CXuiModule::vf03(void) {
    void** vt = *(void***)this;
    ((VF2Fn)vt[2])(this, timer.GetDeltaMs());
}
