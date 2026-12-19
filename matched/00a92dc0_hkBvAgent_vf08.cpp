// STATUS: MATCH (/O2 /Gy)
// FUNCTION: 00a92dc0
// FLAGS: /O2 /Gy
struct Agent {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(void* p);
};
struct hkBvAgent {
    char pad[0xc];
    Agent* m_a;
    Agent* m_b;
    void vf08(void* p);
};
void hkBvAgent::vf08(void* p) {
    m_a->v8(p);
    if (m_b) {
        m_b->v8(p);
    }
}
