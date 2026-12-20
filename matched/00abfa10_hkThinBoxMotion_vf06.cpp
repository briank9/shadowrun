// STATUS: 32.5% (from twin 00abfae0)
// FLAGS: /O2 /Gy /EHsc
struct Vec4 {
    float x, y, z, w;
};
static inline void set4(Vec4& out, float a, float b, float c, float d) {
    out.x = a; out.y = b; out.z = c; out.w = d;
}
struct hkMotion {
    char pad0[0xd0];
    Vec4 m_d0;
    void __thiscall vf06(const float* m);
};
// FUNCTION: 00abfa10
void __thiscall hkMotion::vf06(const float* m) {
    set4(m_d0, m[0], m[5], m[10], m_d0.w);
}
