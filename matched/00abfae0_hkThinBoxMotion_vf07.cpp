// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Sets the inverse inertia of a body from the three values on the diagonal.
// NAME: hkBoxMotion_setInertiaInvLocal
struct Vec4 {
    float x, y, z, w;
};
static inline void set4(Vec4& out, float a, float b, float c, float d) {
    out.x = a; out.y = b; out.z = c; out.w = d;
}
struct hkMotion {
    char pad0[0xd0];
    Vec4 m_d0;
    void __thiscall vf07(const float* m);
};
// FUNCTION: 00abfae0
void __thiscall hkMotion::vf07(const float* m) {
    set4(m_d0, m[0], m[5], m[10], m_d0.w);
}
