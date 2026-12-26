// FUNCTION: 0x00ab1d60
// STATUS: MATCH (100.0%)
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Sets the inverse inertia of a body to the smallest of the three values.
// NAME: hkSphereMotion_setInertiaInvLocal
struct hkSphereMotion {
    char pad[0xd0];
    float m_x;
    float m_y;
    float m_z;
    void vf07(const float* m);
};

void hkSphereMotion::vf07(const float* m) {
    float a = m[0];
    float b = m[5];
    float r = a < b ? a : b;
    float c = m[10];
    float r2 = r < c ? r : c;
    m_x = r2;
    m_y = r2;
    m_z = r2;
}
