// STATUS: MATCH
// DOES: [Physics] Gives back all contact points of the two boxes and deletes the agent.
// NAME: hkBoxBoxAgent_cleanup
struct Mgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void release(unsigned int id, void* ctx);
};
struct Entry {
    unsigned short a;
    unsigned short id;
};
struct hkBoxBoxAgent {
    virtual void dtor(int flags);
    int m4;
    Mgr* m_mgr;
    int mc;
    Entry m_entries[8];
    unsigned char m30;
    unsigned char m_count;
    void cleanup(void* ctx);
};
// FUNCTION: 00a81aa0
void hkBoxBoxAgent::cleanup(void* ctx) {
    for (int i = 0; i < (int)m_count; ++i) {
        m_mgr->release(m_entries[i].id, ctx);
    }
    dtor(1);
}
