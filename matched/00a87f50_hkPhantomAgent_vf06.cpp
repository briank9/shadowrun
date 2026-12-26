// FUNCTION: 0x00a87f50
// STATUS: MATCH (100.0%)
// DOES: [Physics] Tells the phantom shapes of a pair that the other body has left, and deletes the agent.
// NAME: hkPhantomAgent_cleanup
struct Body {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(void* a, void* b);
};
struct hkPhantomAgent {
    int pad4;
    int pad8;
    void* m_a;
    void* m_b;
    Body* m_b0;
    Body* m_b1;
    int m_t0;
    int m_t1;
    virtual ~hkPhantomAgent();
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void vf06(void* unused);
};
void hkPhantomAgent::vf06(void* unused) {
    if (m_t0 == 0x1d) {
        m_b0->v9(m_a, m_b);
    }
    if (m_t1 == 0x1d) {
        m_b1->v9(m_b, m_a);
    }
    delete this;
}
