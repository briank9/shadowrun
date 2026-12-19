// FLAGS: /O2 /Gy
// COMPILER: 1310
// FUNCTION: 009c33a0 ?SetRandVal@Obj@@QAEXPAUTarget@@@Z
extern "C" __declspec(dllimport) int __cdecl rand();

struct Target {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94(int zero, long id, float val);
};

struct Curve {
    float Eval(long a, long b);
};

struct Obj {
    unsigned char pad00[0x30];
    long m_base;
    long m_min;
    long m_max;
    long m_a;
    Curve m_curve;
    unsigned char pad44[0x4c - 0x44];
    long m_id;
    void SetRandVal(Target* t);
};

void Obj::SetRandVal(Target* t) {
    long offset = 0;
    long range = m_max - m_min;
    if (range != 0) {
        offset = (long)(rand() * (1.0 / 32767.0) * range + 0.5);
    }
    float v = m_curve.Eval(m_a, m_min + m_base + offset);
    t->vf94(0, m_id, v);
}
