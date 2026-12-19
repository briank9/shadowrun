// STATUS: PARTIAL
struct Inner_4af780 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
    virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();
    virtual void p8(); virtual void p9(); virtual void pA(); virtual void pB();
    virtual void pC(); virtual void pD();
    virtual float vf38();
};
struct Mid_4af780 {
    char pad[0x38];
    Inner_4af780* m_38;
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
    virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();
    virtual void p8(); virtual void p9(); virtual void pA();
    virtual float vf2C();
};
struct Obj_4af780 {
    char pad[0x64];
    Mid_4af780* m_64;
    float fn();
};

// FUNCTION: 004af780
float Obj_4af780::fn()
{
    if (m_64) {
        if (m_64->m_38) {
            float v = m_64->m_38->vf38();
            if (v >= 0.0f)
                return v;
        }
        return m_64->vf2C();
    }
    return 0.0f;
}
