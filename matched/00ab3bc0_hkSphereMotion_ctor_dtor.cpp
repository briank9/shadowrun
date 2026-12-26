// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of the motion of a body with a ball inertia (kind 2).
// NAME: hkSphereMotion_ctor
struct hkMotion {
    unsigned char m_pad[4];
    unsigned char m_type;
    virtual void vf00();
    hkMotion(void* a, void* b, int c);
};
struct hkSphereMotion : hkMotion {
    hkSphereMotion(void* a, void* b);
};
// FUNCTION: 00ab3bc0
hkSphereMotion::hkSphereMotion(void* a, void* b) : hkMotion(a, b, 0) {
    m_type = 2;
}
