// STATUS: MATCH (store m_hasHit=0 before m_hitFraction=1.0f)
// FUNCTION: 0060da60
struct RayCasterAllHits {
    virtual void vf00();
    virtual void vf01();
    unsigned char m_pad[0x50];
    float m_hitFraction;
    unsigned char m_pad2[0x0c];
    int m_hasHit;
};
void RayCasterAllHits::vf01() {
    m_hasHit = 0;
    m_hitFraction = 1.0f;
}
