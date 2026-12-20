// FUNCTION: 00a89710
// STATUS: 28.6% (from twin 00a89710)
struct Agent {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void vf09(void* p);
};
struct Entry {
    int key;
    Agent* agent;
};
struct hkSymmetricAgentLinearCast {
    char pad[0xc];
    Entry* m_data;
    int m_size;
    void vf09(void* p);
};
void hkSymmetricAgentLinearCast::vf09(void* p) {
    for (int i = 0; i < m_size; ++i) {
        m_data[i].agent->vf09(p);
    }
}
