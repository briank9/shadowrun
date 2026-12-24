// STATUS: MATCH 100.0% (77/77b, VS2005 SP1 cl 14.00.50727.762)
// FUNCTION: 0x00825810
// FLAGS: /O2 /Gy
// DOES: [Magic] Saves the settings of the mission script action for tech.
// NAME: sr::Action_Tech::Save
struct Stream_825810 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void rw(void* p, int size);
};
struct Ver_825810 {
    int a, b, c;
    int m_c;
};
struct ActionBase_825810 {
    virtual void vf02(Stream_825810* s, Ver_825810* v);
};
struct Action_Tech : public ActionBase_825810 {
    char pad[0x54];
    int m_58;
    int m_5c;
    int m_60;
    virtual void vf02(Stream_825810* s, Ver_825810* v);
};
void Action_Tech::vf02(Stream_825810* s, Ver_825810* v) {
    ActionBase_825810::vf02(s, v);
    if (v->m_c <= 0) {
        s->rw(&m_58, 4);
        s->rw(&m_5c, 4);
        s->rw(&m_60, 4);
    }
}
