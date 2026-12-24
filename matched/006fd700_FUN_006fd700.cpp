// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Lights] Probably: sets the first light of the level to a fixed colour.
// NAME: sr::srLightManager::SetFirstLightColor
extern int g_unlisted_1942c1c;
extern const float g_unlisted_f42bb0;
extern const float g_unlisted_f0b038;
struct UnlistedComp {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual char* f23(int x);
    virtual int f24();
    void Fn();
};
// FUNCTION: 006fd700 ?Fn@UnlistedComp@@QAEXXZ
void UnlistedComp::Fn() {
    if (g_unlisted_1942c1c == 0) return;
    if (this->f24() <= 0) return;
    char* p = this->f23(0);
    float* q = (float*)(p + 0x180);
    float c = g_unlisted_f42bb0;
    q[0] = c;
    q[1] = c;
    q[2] = c;
    q[3] = g_unlisted_f0b038;
}
