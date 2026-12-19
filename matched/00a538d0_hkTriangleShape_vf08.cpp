// STATUS: MATCH
// FUNCTION: 00a538d0
struct hkTriangleShape {
    unsigned char pad0[0x17];
    unsigned char m_17;
    int vf08();
};
int hkTriangleShape::vf08() { return (m_17 + 1) * 3; }
