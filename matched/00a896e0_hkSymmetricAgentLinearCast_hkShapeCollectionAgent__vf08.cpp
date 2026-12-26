// FUNCTION: 0x00a896e0
// STATUS: MATCH (100.0%)
// DOES: [Physics] Has all agents of the parts of a collection forget their stored times.
// NAME: hkShapeCollectionAgent_invalidateTim
struct Agent {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void vf08(void* p);
};
struct Entry {
    int key;
    Agent* agent;
};
struct hkSymmetricAgentLinearCast {
    char pad[0xc];
    Entry* m_data;
    int m_size;
    void vf08(void* p);
};
void hkSymmetricAgentLinearCast::vf08(void* p) {
    for (int i = 0; i < m_size; ++i) {
        m_data[i].agent->vf08(p);
    }
}
