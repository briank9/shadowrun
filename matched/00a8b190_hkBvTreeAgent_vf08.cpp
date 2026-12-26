// STATUS: MATCH (begin()/end() walk over 12-byte entries, agent tested through a __restrict local so cl does not reuse the first load)
// FLAGS: /O2 /Gy
// DOES: [Physics] Passes a call on to all child agents of a shape tree agent. Probably: the time information of the pair is no longer valid.
// NAME: hkBvTreeAgent_invalidateTim
struct TreeChildAgent {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void updateShapeCollectionFilter(void* arg);    // slot 8 (+0x20)
};
struct TreeAgentEntry { int keyA; int keyB; TreeChildAgent* agent; };
struct TreeAgentArray {
    TreeAgentEntry* data; int count; int capacity;
    TreeAgentEntry* begin() { return data; }
    TreeAgentEntry* end() { return data + count; }
};
struct hkBvTreeAgent {
    char pad_0[0xc];
    TreeAgentArray m_agents;    // 0xc
    void vf08(void* arg);
};
// FUNCTION: 00a8b190
void hkBvTreeAgent::vf08(void* arg) {
    TreeAgentEntry* it = m_agents.begin();
    TreeAgentEntry* end = m_agents.end();
    for (; it != end; ++it) {
        TreeChildAgent* const* __restrict held = &it->agent;
        if (*held != 0)
            it->agent->updateShapeCollectionFilter(arg);
    }
}
