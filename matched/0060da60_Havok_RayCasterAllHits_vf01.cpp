// STATUS: MATCH (store m_hasHit=0 before m_hitFraction=1.0f)
// DOES: [Physics] Sets the 32-bit value at offset 0x64 of the object to zero and sets the float at offset 0x54 of the object to 1; virtual function 1 of Havok::RayCasterAllHits.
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
