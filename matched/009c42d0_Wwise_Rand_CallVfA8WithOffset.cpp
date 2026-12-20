// STATUS: PARTIAL 97.9%
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) int __cdecl rand(void);
struct Target {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41();
    virtual void vf(int z, int a, int b);
};
struct RngObj {
    char pad[0x30];
    int m_base;
    int m_min;
    int m_max;
    int m_id;
    void Call(Target* t);
};
// FUNCTION: 0x009c42d0
void RngObj::Call(Target* t) {
    int delta = 0;
    int range = m_max - m_min;
    if (range != 0) {
        double d = (double)rand() * (1.0 / 32767.0);
        delta = (int)(d * range + 0.5);
    }
    t->vf(0, m_id, m_min + m_base + delta);
}
