// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Cleans up the agents of the bounding shape and of the child shape, and deletes the agent.
// NAME: hkBvAgent_cleanup

struct hkAgent {
    virtual void* scalarDtor(unsigned int flags) = 0;
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void vf03() = 0;
    virtual void vf04() = 0;
    virtual void vf05() = 0;
    virtual void vf06(void* param) = 0;
};

struct hkBvAgent : public hkAgent {
    char m_pad04[8];
    hkAgent* m_0c;
    hkAgent* m_10;

    virtual void vf06(void* param);
};

// FUNCTION: 00a92d80
void hkBvAgent::vf06(void* param) {
    m_0c->vf06(param);
    if (m_10) {
        m_10->vf06(param);
        m_10 = 0;
    }
    scalarDtor(1);
}
