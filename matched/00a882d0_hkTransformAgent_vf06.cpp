// STATUS: MATCH
// DOES: [Physics] Ends the agent: ends the agent of the inner shape and destroys itself.
// NAME: hkTransformAgent_cleanup
// FUNCTION: 00a882d0
struct Inner {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(int a);
};
struct hkTransformAgent {
    virtual ~hkTransformAgent();
    int pad4[2];
    Inner* m_0c;
    void vf06(int a);
};
void hkTransformAgent::vf06(int a) {
    m_0c->v6(a);
    delete this;
}
