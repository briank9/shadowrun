// STATUS: MATCH
// NOTE: Tn(&v0) (x ? x : x) in setInterpolate4 is a no-code knob.
// FLAGS: /O2 /Gy
template<class T> __forceinline T Tn(T x) { return x ? x : x; }
// DOES: [Physics] Moves the character position along its path up to the keep distance in front of the hit and returns the time used.
#include <math.h>
struct hkSimdReal { float r; hkSimdReal(float x) : r(x) {} operator float() const { return r; } };
namespace hkMath {
inline float sqrt(float r) { return (float)::sqrt(r); }
template<class T> inline T min2(T x, T y) { return x < y ? x : y; }
template<class T> inline T max2(T x, T y) { return x > y ? x : y; }
}
struct hkVector4 {
    float x, y, z, w;
    inline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
    inline hkSimdReal length3() const { return hkMath::sqrt((*this)(0)*(*this)(0) + (*this)(1)*(*this)(1) + (*this)(2)*(*this)(2)); }
    inline float dot3(const hkVector4& a) const { return y*a.y + x*Tn(&a)->x + z*a.z; }
    __forceinline void setInterpolate4(const hkVector4& v0, const hkVector4& v1, float rt) {
        float t = rt; float s = 1.0f - t; hkVector4& d = *this;
        d(0) = s * v0(0) + t * v1(0);
        d(1) = s * v0(1) + t * v1(1);
        d(2) = s * v0(2) + t * v1(2);
        d(3) = s * v0(3) + t * v1(3);
    }
};
struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; float getDistance() const { return m_position.w; } const hkVector4& getNormal() const { return m_separatingNormal; } };
struct hkCastCollector { char pad[0x10]; const hkContactPoint* m_hit; };
struct hkPath { hkVector4 m_path; char pad[0x10]; float m_time; };
struct hkCharacterProxy {
    char pad[0x58];
    float m_keepDistance;
    float moveAlong(const hkPath& path, const hkCastCollector& c, const hkVector4& to, hkVector4& pos);
};
// FUNCTION: 00b594c0
float hkCharacterProxy::moveAlong(const hkPath& path, const hkCastCollector& c, const hkVector4& to, hkVector4& pos)
{
    float len = path.m_path.length3();
    const hkContactPoint& hit = *c.m_hit;
    float cosA = path.m_path.dot3(hit.getNormal()); cosA = cosA / len;
    float k = m_keepDistance / -cosA; float t = hit.getDistance() - k / len;
    float u; if (t < 1.0f) u = t; else u = 1.0f; t = u;
    { float v = t; t = 0.0 > v ? 0.0f : v; }
    pos.setInterpolate4(pos, to, t);
    return t * path.m_time;
}
