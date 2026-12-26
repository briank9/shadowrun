// STATUS: MATCH (plain max a>b?a:b locals; zero guard as if/else 'inv = 1/r2; else inv = 0', not a ternary)
// FUNCTION: 0x00ab1cd0
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Sets the inertia of a body: 1 divided by the largest of the three values.
// NAME: hkSphereMotion_setInertiaLocal
struct hkSphereMotion {
    char pad[0xd0];
    float m_x;
    float m_y;
    float m_z;
    void vf06(const float* m);
};

void hkSphereMotion::vf06(const float* m) {
    float a = m[0];
    float b = m[5];
    float r = a > b ? a : b;
    float c = m[10];
    float r2 = r > c ? r : c;
    float inv; if (r2 > 0.0f) inv = 1.0f / r2; else inv = 0.0f;
    m_x = inv;
    m_y = inv;
    m_z = inv;
}
