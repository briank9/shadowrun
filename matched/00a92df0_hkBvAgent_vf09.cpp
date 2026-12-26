// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Passes a change of the time step on to the agents of the bounding shape and of the child shape.
// NAME: hkBvAgent_warpTime

struct hkAgent {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09(float a, float b, int c);
};

struct hkBvAgent {
    char m_pad00[0x0c];
    hkAgent* m_0c;
    hkAgent* m_10;

    void vf09(float a, float b, int c);
};

// FUNCTION: 00a92df0
void hkBvAgent::vf09(float a, float b, int c) {
    m_0c->vf09(a, b, c);
    if (m_10) {
        m_10->vf09(a, b, c);
    }
}
