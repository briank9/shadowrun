// STATUS: MATCH
// NOTE: J_ only changes the identity of one operand, it emits no code
// FUNCTION: 0076e920
// FLAGS: /O2 /Gy /EHs-c- /GS- /arch:SSE2
// DOES: [AI] Returns the point where a line of sight hit something.
// NAME: sr::SightCaster::GetHitPoint
typedef float hkReal;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
__declspec(align(16)) struct hkVector4 {
    hkReal x, y, z, w;
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkReal t) {
        hkReal s = 1.0f - t;
        x = b.x * t + J_(&a)->x * s;
        y = a.y * s + b.y * t; z = a.z * s + b.z * t; w = a.w * s + b.w * t;
    }
};
void Vec3_Copy(void* dst, const hkVector4& src);
struct SightCaster {
    int pad[4];
    hkVector4 m_from;
    hkVector4 m_to;
    int pad30[0x40 / 4];
    hkReal m_hitFraction;
    void Lerp(void* out);
};
void SightCaster::Lerp(void* out) {
    hkVector4 p;
    p.setInterpolate4(m_from, m_to, m_hitFraction);
    Vec3_Copy(out, p);
}
