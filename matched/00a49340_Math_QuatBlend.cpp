// STATUS: MATCH
// hkQsTransform interpolate (Havok FPU build, x87)
// FLAGS: /O2 /Gy
// DOES: [Math] Mixes two transforms by a factor; the turn takes the shorter way and is made a proper one again.
// NAME: hkQsTransform_Blend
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
    __forceinline float lengthSquared4() const { return x * x + y * y + z * z + w * w; }
    __forceinline void mul4(double s) { x *= s; y *= s; z *= s; w *= s; }
};

struct hkQuaternion {
    hkVector4 m_vec;
    void normalize();
    __forceinline void setIdentity() { m_vec.x = 0.0f; m_vec.y = 0.0f; m_vec.z = 0.0f; m_vec.w = 1.0f; }
};

struct hkQsTransform {
    hkVector4 m_translation;
    hkQuaternion m_rotation;
    hkVector4 m_scale;
};

// FUNCTION: 00a49340
void Math_QuatBlend(const hkQsTransform& a, const hkQsTransform& b, float t, hkQsTransform& out)
{
    const hkVector4& qA = a.m_rotation.m_vec;
    const hkVector4& qB = b.m_rotation.m_vec;
    const hkVector4& sA = a.m_scale;
    const hkVector4& sB = b.m_scale;
    out.m_translation.setInterpolate4(a.m_translation, b.m_translation, t);
    hkVector4 rB = b.m_rotation.m_vec;
    if (qB.dot4(qA) < 0.0f) {
        rB.mul4(-1.0);
    }
    out.m_rotation.m_vec.setInterpolate4(a.m_rotation.m_vec, rB, t);
    out.m_scale.setInterpolate4(sA, sB, t);
    hkQuaternion& r = out.m_rotation;
    const float len = r.m_vec.lengthSquared4();
    if (len < 1.1920929e-07f) {
        r.setIdentity();
    } else {
        r.normalize();
    }
}
