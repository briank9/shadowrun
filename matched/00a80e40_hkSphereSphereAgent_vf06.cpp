// STATUS: MATCH 100.0% (51/51 bytes) agent=g7
// FUNCTION: 0x00a80e40
// FLAGS: /O2 /Gy
// DOES: [Physics] Ends the agent: takes its contact point back from the contact manager and destroys itself.
// NAME: hkSphereSphereAgent_cleanup
struct Manager_a80e40 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(unsigned short id, void* p);
};
struct hkSphereSphereAgent {
    virtual void dtor(int flags);
    int pad;
    Manager_a80e40* m_mgr;
    unsigned short m_id;
    void vf06(void* p);
};
void hkSphereSphereAgent::vf06(void* p) {
    if (m_id != 0xffff) {
        m_mgr->v4(m_id, p);
        m_id = 0xffff;
    }
    this->dtor(1);
}
