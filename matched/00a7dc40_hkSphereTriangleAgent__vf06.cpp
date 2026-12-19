// FUNCTION: 0x00a7dc40
// STATUS: MATCH (100.0%)
struct Mgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(unsigned short id, void* out);
};
struct hkSphereTriangleAgent {
    void* pad;
    Mgr* m_mgr;
    unsigned short m_id;
    virtual ~hkSphereTriangleAgent();
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void vf06(void* out);
};
void hkSphereTriangleAgent::vf06(void* out) {
    if (m_id != 0xffff) {
        m_mgr->v4(m_id, out);
    }
    delete this;
}
