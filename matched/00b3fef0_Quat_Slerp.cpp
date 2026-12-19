// STATUS: 35.8% hkSweptTransformUtil::_lerp2, x87 operand/mul order diffs
// FLAGS: /O2 /Gy
#include <math.h>
typedef float hkReal;

namespace hkMath {
    __forceinline hkReal sqrt(hkReal r) { return hkReal(::sqrt(r)); }
    __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
}

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setAdd4(const hkVector4& v0, const hkVector4& v1) {
        x = v0.x + v1.x; y = v0.y + v1.y; z = v0.z + v1.z; w = v0.w + v1.w;
    }
    __forceinline void sub4(const hkVector4& v) {
        x -= v.x; y -= v.y; z -= v.z; w -= v.w;
    }
    __forceinline void mul4(hkReal s) {
        x *= s; y *= s; z *= s; w *= s;
    }
    __forceinline hkReal dot4(const hkVector4& a) const {
        return ((x * a.x) + (y * a.y)) + ((z * a.z) + (w * a.w));
    }
    __forceinline hkReal lengthSquared4() const { return this->dot4(*this); }
    __forceinline hkReal lengthInverse4() const {
        hkReal l2 = (x * x) + (y * y) + (z * z) + (w * w);
        return l2 ? hkMath::sqrtInverse(l2) : 0;
    }
    __forceinline void normalize4() { this->mul4(this->lengthInverse4()); }
    __forceinline void setInterpolate4(const hkVector4& v0, const hkVector4& v1, hkReal t) {
        hkReal s = 1.0f - t;
        hkVector4& d = *this;
        d(0) = s * v0(0) + t * v1(0);
        d(1) = s * v0(1) + t * v1(1);
        d(2) = s * v0(2) + t * v1(2);
        d(3) = s * v0(3) + t * v1(3);
    }
    __forceinline void _setRotatedDir(const struct hkRotation& r, const hkVector4& v);
};

struct hkQuaternion {
    hkVector4 m_vec;
};

struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    const hkReal& operator()(int r, int c) const { return (&m_col0)[c](r); }
};

struct hkRotation : hkMatrix3 {
    void set(const hkQuaternion& q);
};

__forceinline void hkVector4::_setRotatedDir(const hkRotation& r, const hkVector4& v) {
    hkReal v0 = v(0);
    hkReal v1 = v(1);
    hkReal v2 = v(2);
    hkVector4& t = *this;
    t(0) = r(0,0)*v0 + r(0,1)*v1 + r(0,2)*v2;
    t(1) = r(1,0)*v0 + r(1,1)*v1 + r(1,2)*v2;
    t(2) = r(2,0)*v0 + r(2,1)*v1 + r(2,2)*v2;
    t(3) = 0;
}

struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
    void setRotation(const hkQuaternion& q) { m_rotation.set(q); }
    const hkRotation& getRotation() const { return m_rotation; }
    hkVector4& getTranslation() { return m_translation; }
};

struct hkSweptTransform {
    hkVector4 m_centerOfMass0;
    hkVector4 m_centerOfMass1;
    hkQuaternion m_rotation0;
    hkQuaternion m_rotation1;
    hkVector4 m_centerOfMassLocal;
};

static __forceinline void lerp2_quat(const hkSweptTransform& sweptTrans, hkReal t, hkQuaternion& quatOut) {
    hkVector4 rot0 = sweptTrans.m_rotation0.m_vec;
    hkVector4 rot1 = sweptTrans.m_rotation1.m_vec;
    {
        quatOut.m_vec.setAdd4(rot0, rot1);
        hkReal len2 = quatOut.m_vec.lengthSquared4();
        hkReal r = 0.75f - 0.125f * len2;
        r = r * (1.5f - 0.5f * len2 * r * r);
        quatOut.m_vec.mul4(r);
    }
    if (t < 0.5f) {
        quatOut.m_vec.setInterpolate4(rot0, quatOut.m_vec, 2.0f * t);
    } else {
        quatOut.m_vec.setInterpolate4(quatOut.m_vec, rot1, 2.0f * t - 1.0f);
    }
    quatOut.m_vec.normalize4();
}

// FUNCTION: 00b3fef0
void __cdecl lerp2_transform(const hkSweptTransform& sweptTrans, hkReal t, hkTransform& transformOut) {
    hkQuaternion qt;
    lerp2_quat(sweptTrans, t, qt);
    transformOut.setRotation(qt);
    transformOut.getTranslation().setInterpolate4(sweptTrans.m_centerOfMass0, sweptTrans.m_centerOfMass1, t);
    hkVector4 centerShift;
    centerShift._setRotatedDir(transformOut.getRotation(), sweptTrans.m_centerOfMassLocal);
    transformOut.getTranslation().sub4(centerShift);
}
