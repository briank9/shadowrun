// STATUS: PARTIAL
struct Collector_a94380 {
    unsigned char m_flag;
    virtual void pad0();
    virtual void vf01(int a, int b);
};
struct hkSymmetricAgentFlipBodyCollector {
    char pad[4];
    unsigned char m_flag;
    char pad2[3];
    Collector_a94380* m_child;
    void vf01(int a, int b);
};

// FUNCTION: 00a94380
void hkSymmetricAgentFlipBodyCollector::vf01(int a, int b)
{
    m_child->vf01(b, a);
    m_flag = m_child->m_flag;
}
