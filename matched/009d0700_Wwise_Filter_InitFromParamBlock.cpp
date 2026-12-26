// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009d0700
// STATUS: MATCH
// DOES: [Audio] Prepares a mixing step and carries it out.
// NAME: Wwise::Mixer_SetupStepB
struct Param {
    int f0;
    short f4;
    short f6;
};
struct Obj {
    Param* m_p;
    short m_f4;
    short m_pad6;
    void (Obj::*m_fn)(Param*);
    short m_padC;
    short m_padE;
    short m_f10;
    void Init(Param* p);
    void Filter_InitFromParamBlock(Param* p1, Param* p2);
};
void Obj::Filter_InitFromParamBlock(Param* p1, Param* p2) {
    m_p = p2;
    m_fn = &Obj::Init;
    m_f4 = p1->f6;
    Init(p1);
    m_p->f6 = m_f4;
    m_p->f4 = m_f10;
}
