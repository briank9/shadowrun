// STATUS: MATCH
// FLAGS: /O2 /Gy
struct hkMotion {
    unsigned char m_pad[4];
    unsigned char m_type;
    virtual void vf00();
    hkMotion(void* a, void* b, int c);
};
struct hkStabilizedSphereMotion : hkMotion {
    hkStabilizedSphereMotion(void* a, void* b);
};
// FUNCTION: 00ab3bf0
hkStabilizedSphereMotion::hkStabilizedSphereMotion(void* a, void* b) : hkMotion(a, b, 0) {
    m_type = 3;
}
