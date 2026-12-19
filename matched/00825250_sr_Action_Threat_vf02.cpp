// STATUS: PARTIAL
struct Stream_825250 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
    virtual void p4(); virtual void p5(); virtual void p6();
    virtual void vf1C(void* p, int n);
};
struct Param_825250 { char pad[0x0c]; int m_0c; };
void __stdcall Wrap_ArchiveWriteWString(Stream_825250* s, void* ws);
struct ActionBase_825250 {
    void vf02(Stream_825250* s, Param_825250* p);
};
struct Action_Threat : ActionBase_825250 {
    char pad[0x58];
    char m_ws[0x2c];
    int m_84;
    void vf02(Stream_825250* s, Param_825250* p);
};

// FUNCTION: 00825250
void Action_Threat::vf02(Stream_825250* s, Param_825250* p)
{
    ActionBase_825250::vf02(s, p);
    if (p->m_0c <= 0) {
        Wrap_ArchiveWriteWString(s, m_ws);
        s->vf1C(&m_84, 4);
    }
}
