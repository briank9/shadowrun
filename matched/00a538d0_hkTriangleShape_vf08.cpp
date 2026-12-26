// STATUS: MATCH
// DOES: [Physics] Returns the number of small spheres that stand for a triangle: three, or six when it is thickened.
// NAME: hkTriangleShape_getNumCollisionSpheres
// FUNCTION: 00a538d0
struct hkTriangleShape {
    unsigned char pad0[0x17];
    unsigned char m_17;
    int vf08();
};
int hkTriangleShape::vf08() { return (m_17 + 1) * 3; }
