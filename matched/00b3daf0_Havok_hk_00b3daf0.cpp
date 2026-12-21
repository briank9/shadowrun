// STATUS: 76.3% (was 59.2%, now COMPILER: RTM as the old note said; sink/check honour it) (insn 92%) hkQuaternion shortest-rotation-to-rotated-dir; only needs RTM (mov reg,imm vs lea) + cross operand order in setRotatedDir; scratch/fresh_0695_b.cpp = setCross variant insn 95%
// FLAGS: /O2 /Gy
// COMPILER: RTM
#include <math.h>
#pragma intrinsic(fabs, sqrt)
typedef float hkReal;
namespace hkMath {
    inline hkReal fabs(hkReal r) { return (hkReal)::fabs(r); }
    inline hkReal sqrtInverse(hkReal r) { return 1.0f / (hkReal)::sqrt(r); }
}
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    hkReal dot3(const hkVector4& v) const { return x * v.x + y * v.y + z * v.z; }
    __forceinline hkReal lengthInverse3() const { hkReal l2 = lengthSquared3(); return l2 ? hkMath::sqrtInverse(l2) : 0.0f; }
    void setCross(const hkVector4& a, const hkVector4& b) {
        x = a.y * b.z - a.z * b.y;
        y = a.z * b.x - a.x * b.z;
        z = a.x * b.y - a.y * b.x;
        w = 0.0f;
    }
    void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void normalize3() { hkReal i = lengthInverse3(); x = i * x; y = i * y; z = i * z; w = i * 0.0f; }
    void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};

extern const hkVector4 hkQuadRealMinusHalf;
extern hkReal Math_SafeAcos(hkReal x);

struct hkQuaternion {
    hkVector4 m_vec;
    void setAxisAngle(const hkVector4& axis, hkReal angle);
    void setIdentity() { m_vec.x = 0.0f; m_vec.y = 0.0f; m_vec.z = 0.0f; m_vec.w = 1.0f; }
    void setShortest(const hkVector4& from);
};

// FUNCTION: 00b3daf0
void hkQuaternion::setShortest(const hkVector4& from)
{
    hkVector4 rotated;
    {
        hkVector4 minusHalf = hkQuadRealMinusHalf;
        hkReal qw = m_vec.w;
        hkVector4 q2minus1;
        q2minus1.x = minusHalf.x + qw * qw;
        q2minus1.y = minusHalf.y + qw * qw;
        q2minus1.z = minusHalf.z + qw * qw;
        hkVector4 ret;
        ret.x = from.x * q2minus1.x;
        ret.y = q2minus1.y * from.y;
        ret.z = from.z * q2minus1.z;
        hkReal d = m_vec.y * from.y + from.x * m_vec.x + from.z * m_vec.z;
        ret.x = ret.x + m_vec.x * d;
        ret.y = ret.y + m_vec.y * d;
        ret.z = ret.z + m_vec.z * d;
        hkVector4 cr;
        cr.x = from.z * m_vec.y - m_vec.z * from.y;
        cr.y = m_vec.z * from.x - from.z * m_vec.x;
        cr.z = m_vec.x * from.y - m_vec.y * from.x;
        ret.x = cr.x * qw + ret.x;
        ret.y = cr.y * qw + ret.y;
        ret.z = qw * cr.z + ret.z;
        rotated.x = ret.x + ret.x;
        rotated.y = ret.y + ret.y;
        rotated.z = ret.z + ret.z;
    }
    hkReal dot = from.x * rotated.x + rotated.y * from.y + from.z * rotated.z;

    if (dot - 1.0 > -0.001) {
        setIdentity();
        return;
    }
    if (dot + 1.0 < 0.001) {
        int min = 0;
        int ok1 = 1;
        int ok2 = 2;
        hkReal a0 = hkMath::fabs(from(0));
        hkReal a1 = hkMath::fabs(from(1));
        hkReal a2 = hkMath::fabs(from(2));
        if (a1 < a0) {
            ok1 = 0;
            min = 1;
            a0 = a1;
        }
        if (a2 < a0) {
            ok2 = min;
            min = 2;
        }
        hkVector4 v;
        v.x = v.y = v.z = v.w = 0.0f;
        v(ok1) = from(ok2);
        v(ok2) = -from(ok1);
        setAxisAngle(v, 3.14159265f);
        return;
    }
    hkReal angle = Math_SafeAcos(dot);
    hkVector4 axis;
    axis.setCross(rotated, from);
    axis.normalize3();
    setAxisAngle(axis, angle);
}
