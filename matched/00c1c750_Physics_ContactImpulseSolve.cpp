// STATUS: MATCH
// FLAGS: /O2 /Gy
// NAME: hkSimpleConstraintUtil_Collide
// DOES: [Physics] Collides two bodies with friction and restitution, applies the impulse to both and returns its normal part.
#include <math.h>
typedef float hkReal;
typedef hkReal hkSimdReal;
namespace hkMath {
  __forceinline hkReal sqrt(hkReal r) { return ::sqrtf(r); }
}
struct hkMatrix3; struct hkRotation; struct hkTransform;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void setZero4() { x = y = z = w = 0; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline void subMul3(hkReal rs, const hkVector4& a) { const hkReal& s = rs; (*this)(0) -= s * a(0); (*this)(1) -= s * a(1); (*this)(2) -= s * a(2); }
  __forceinline void _setMul3(const hkMatrix3& r, const hkVector4& v);
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
  __forceinline const hkReal& operator()(int r, int c) const { return (&(&m_col0)[c].x)[r]; }
};
__forceinline void hkVector4::_setMul3(const hkMatrix3& r, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2); hkVector4& t = *this;
  t(0) = r(0,0) * v0 + r(0,1) * v1 + r(0,2) * v2;
  t(1) = r(1,0) * v0 + r(1,1) * v1 + r(1,2) * v2;
  t(2) = r(2,0) * v0 + r(2,1) * v1 + r(2,2) * v2;
  t(3) = 0;
}
template<class T> __forceinline T max2(T a, T b) { return a > b ? a : b; }
struct Info {
    char pad_0[0x110];
    hkMatrix3 mass;
    hkMatrix3 inverse;
};
struct Contact {
    char pad_0[0x10];
    hkReal friction;
    hkReal restitution;
    hkReal separating;
    hkReal target;
    hkReal extra;
};
struct Body;
void Math_ComputeJacobianRow(const Info*, const Body*, const Body*, hkVector4*);   // 0xc1c550
void Physics_ApplyTransformAccumulate(const Info*, const hkVector4*, Body*, Body*); // 0xc1c2c0
// FUNCTION: 00c1c750
float Physics_ContactImpulseSolve(const Info* info, const Contact* contact, Body* a, Body* b)
{
    hkVector4 v;
    Math_ComputeJacobianRow(info, a, b, &v);
    if (v(0) > contact->separating) {
        v(0) = contact->separating;
        if (contact->separating >= contact->target) return 0.0f;
    }
    v(0) = -v(0); v(1) = -v(1); v(2) = -v(2);
    v(0) *= 1.0f + contact->restitution;
    v(0) = hkReal(contact->target) + v(0);
    hkVector4 impulse; { const hkMatrix3& im = info->inverse; impulse._setMul3(im, v); }
    hkVector4 sq; sq.setMul4(impulse, impulse);
    hkReal sideSq = sq(1) + sq(2); hkReal coneSq = sq(0) * (contact->friction * contact->friction);
    if (sideSq > coneSq) {
        hkReal initialSq = v(1) * v(1) + v(2) * v(2);
        impulse.setZero4();
        const hkMatrix3& m = info->mass;
        hkReal normal = m(3,0) * v(0); impulse(0) += normal; v.subMul3(normal, m.getColumn(0));
        {
            hkReal y = (m(1,1) * v(1) - m(1,2) * v(2)) * m(3,1); hkReal z = (m(2,2) * v(2) - m(1,2) * v(2)) * m(3,1);
            hkReal tangentSq = y*y + z*z;
            const hkReal& normalImpulse = impulse(0); hkReal lim = normalImpulse * contact->friction; hkReal limit = lim * lim;
            if (tangentSq > limit) { hkReal scale = hkMath::sqrt(limit / tangentSq); y *= scale; z *= scale; }
            impulse(1) = y; impulse(2) = z;
            v.subMul3(y, m.getColumn(1)); v.subMul3(z, m.getColumn(2));
        }
         hkReal extra = max2(hkReal(0.0f), m(3,0) * v(0)); impulse(0) += extra; v(1) -= m(1,0) * extra; v(2) -= m(2,0) * extra; 
        hkReal finalSq = v(1) * v(1) + v(2) * v(2); if (!(finalSq < initialSq)) finalSq = initialSq; hkReal speed = hkMath::sqrt(finalSq); impulse(0) += speed * m(3,0) * contact->extra;
    }
    Physics_ApplyTransformAccumulate(info, &impulse, a, b);
    return impulse(0);
}
