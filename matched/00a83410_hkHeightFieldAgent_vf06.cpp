// STATUS: MATCH
// FUNCTION: 0x00a83410
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Physics] Ends the agent: takes all its contact points back from the contact manager and destroys itself.
// NAME: hkHeightFieldAgent_cleanup

struct Shape {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04(unsigned short key, void* p);
};

struct hkHeightFieldAgent {
    virtual void dtor(int flags);
    int m_04;
    Shape* m_shape;
    unsigned short* m_keys;
    int m_numKeys;

    void vf06(void* p);
};

void hkHeightFieldAgent::vf06(void* p)
{
    if (m_shape) {
        for (int i = 0; i < m_numKeys; ++i) {
            unsigned short k = m_keys[i];
            if (k != 0xffff) {
                m_shape->vf04(k, p);
            }
        }
    }
    dtor(1);
}
