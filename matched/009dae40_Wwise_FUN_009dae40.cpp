// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct ITarget {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(int id, int arg);
};
extern ITarget* g_pTarget;
struct WwiseSub {
    char pad[0x70];
    int m_id;
    void Forward(int arg);
};
// FUNCTION: 009dae40
void WwiseSub::Forward(int arg) {
    int id = m_id;
    ITarget* t = g_pTarget;
    t->v7(id, arg);
}
