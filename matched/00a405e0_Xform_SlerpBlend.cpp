// STATUS: MATCH (polarity test reads b.m_rotation.m_vec.dot4(a.m_rotation.m_vec) directly, not through the hoisted const refs)
// hkQsTransform::setInterpolate4 (Havok FPU build, x87)
// FLAGS: /O2 /Gy
// DOES: [Math] Mixes two transforms: position and size in a straight line, the turn along the shorter way.
// NAME: hkQsTransform::setInterpolate4
struct hkSimdReal {
    float m_real;
    __forceinline hkSimdReal() {}
    __forceinline hkSimdReal(float x) : m_real(x) {}
    __forceinline operator float() const { return m_real; }
};

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkSimdReal t) {
        const hkSimdReal s = 1.0f - t;
        x = s * a.x + t * b.x;
        y = s * a.y + t * b.y;
        z = s * a.z + t * b.z;
        w = s * a.w + t * b.w;
    }
    __forceinline float dot4(const hkVector4& o) const { return x * o.x + y * o.y + z * o.z + w * o.w; }
    __forceinline void setMul4(const hkSimdReal& s, const hkVector4& v) { x = s * v.x; y = s * v.y; z = s * v.z; w = s * v.w; }
    __forceinline void addMul4(const hkSimdReal& s, const hkVector4& v) { x += s * v.x; y += s * v.y; z += s * v.z; w += s * v.w; }
};

struct hkQuaternion {
    hkVector4 m_vec;
    void normalize();
};

struct hkQsTransform {
    hkVector4 m_translation;
    hkQuaternion m_rotation;
    hkVector4 m_scale;
    void setInterpolate4(const hkQsTransform& a, const hkQsTransform& b, float t);
};

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 00a405e0
void hkQsTransform::setInterpolate4(const hkQsTransform& a, const hkQsTransform& b, float t)
{
    const hkVector4& sA = a.m_scale;
    const hkVector4& rA = a.m_rotation.m_vec;
    const hkVector4& sB = b.m_scale;
    const hkVector4& rB = b.m_rotation.m_vec;
    m_translation.setInterpolate4(a.m_translation, b.m_translation, J_(t));
    {
        const float oneMinusT = 1.0f - t;
        const hkSimdReal signedT = (b.m_rotation.m_vec.dot4(a.m_rotation.m_vec) < 0.0f) ? -t : t;
        hkQuaternion rot;
        rot.m_vec.setMul4(signedT, rB);
        rot.m_vec.addMul4(oneMinusT, rA);
        rot.normalize();
        m_rotation.m_vec.x = rot.m_vec.x;
        m_rotation.m_vec.y = rot.m_vec.y;
        m_rotation.m_vec.z = rot.m_vec.z;
        m_rotation.m_vec.w = rot.m_vec.w;
    }
    m_scale.setInterpolate4(sA, sB, t);
}
