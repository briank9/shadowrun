// STATUS: 97.4% size exact, 9 masked differences; left: x87 load order of single products in the two rotation interpolations
// FLAGS: /O2 /Gy
// NOTE: J_() self-joins and dead self-assignments emit no code
// NOTE: the unused references zu0 to zu16 emit no code; their number sets the x87 load order
// DOES: [Physics] Blends a swept transform at a given time: interpolates the rotation through a normalized half way quaternion and the centre of mass, then shifts by the rotated local centre; takes the interpolation value directly.
// FUNCTION: 00b3fef0
template<class T> __forceinline T J_(T x) { return x ? x : x; }
typedef float hkReal;
typedef hkReal hkSimdReal;
typedef hkReal hkSimdRealParameter;
typedef float hkTime;
struct hkMatrix3;
struct hkRotation;
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
namespace hkMath {
  __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt((double)r); }
  __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
  template<class T> inline T max2(T x, T y) { return x > y ? x : y; }
}
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void setAdd4A(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = b.z + a.z; w = a.w + b.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void sub4(const hkVector4& v) { x -= v.x; y -= v.y; z -= v.z; w -= v.w; }
  __forceinline void mul4(hkSimdRealParameter rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
  __forceinline hkSimdReal dot4(const hkVector4& a) const { return (x * a.x) + ( y * a.y ) + ( z * a.z ) + ( w * a.w ); }
  __forceinline hkSimdReal lengthSquared4() const { return this->dot4(*this); }
  __forceinline hkSimdReal lengthSquared4A() const { const_cast<hkVector4*>(this)->w = w; hkReal X=x; hkReal Y=y; hkReal Z=z; hkReal W=w; return X*X+Y*Y+Z*Z+W*W; }
  __forceinline hkSimdReal lengthInverse4() const { hkReal X=x; hkReal Y=y; hkReal Z=z; hkReal W=w; hkReal l2 = hkReal(Y*Y+X*X+Z*Z+W*W); return l2 ? hkMath::sqrtInverse(l2) : 0; }
  __forceinline void normalize4() { this->mul4( this->lengthInverse4() ); }
  __forceinline void setInterpolate4(const hkVector4& v0, const hkVector4& v1, hkSimdRealParameter rt) {
    hkReal t = hkReal(rt);
    hkReal s = 1.0f - t;
    hkVector4& d = *this;
    d(0) = s * v0(0) + t * v1(0);
    d(1) = s * v0(1) + t * v1(1);
    d(2) = s * v0(2) + t * v1(2);
    d(3) = s * v0(3) + t * v1(3);
  }
  __forceinline void setInterpolate4A(const hkVector4& v0, const hkVector4& v1, hkSimdRealParameter rt) {
    hkReal t = hkReal(rt); hkReal s = 1.0f - t; hkVector4& d = *this; d(0) = s * v0(0) + t * v1(0); d(1) = s * v0(1) + t * v1(1); d(2) = s * v0(2) + t * v1(2); d(3) = s * v0(3) + t * v1(3);
  }
  __forceinline void setInterpolate4B(const hkVector4& v0, const hkVector4& v1, hkSimdRealParameter rt) {
    hkReal t = hkReal(rt); hkReal s = 1.0f - t; hkVector4& d = *this; d(0) = s * v0(0) + t * v1(0); d(1) = s * v0(1) + t * v1(1); d(2) = s * v0(2) + t * v1(2); d(3) = s * v0(3) + t * v1(3);
  }
  __forceinline void setInterpolate4C(const hkVector4& v0, const hkVector4& v1, hkSimdRealParameter rt) {
    hkReal t = hkReal(rt); hkReal s = 1.0f - t; hkVector4& d = *this; d(0) = s * J_(&v0(0))[0] + t * J_(&v1(0))[0]; d(1) = s * J_(&v0(1))[0] + t * J_(&v1(1))[0]; d(2) = s * J_(&v0(2))[0] + t * J_(&v1(2))[0]; d(3) = s * J_(&v0(3))[0] + t * J_(&v1(3))[0];
  }
  __forceinline void mul4N(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
  __forceinline void normalize4N() { this->mul4N(this->lengthInverse4()); }
  __forceinline void _setMul3(const hkMatrix3& r, const hkVector4& v);
  __forceinline void _setRotatedDir(const hkRotation& r, const hkVector4& v);
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline hkReal& operator()(int r, int c) { return (&m_col0)[c](r); }
  __forceinline const hkReal& operator()(int r, int c) const { return (&m_col0)[c](r); }
};
struct hkQuaternion { hkVector4 m_vec; };
struct hkRotation : hkMatrix3 {
  void set(const hkQuaternion& q);                 // 0xb42520
};
__forceinline void hkVector4::_setMul3(const hkMatrix3& r, const hkVector4& v)
{
  hkReal v0 = v(0);
  hkReal v1 = v(1);
  hkReal v2 = v(2);
  hkVector4& t = *this;
  t(0) = r(0,0)*v0 + r(0,1)*v1 + r(0,2)*v2;
  t(1) = r(1,0)*v0 + r(1,1)*v1 + r(1,2)*v2;
  t(2) = r(2,0)*v0 + r(2,1)*v1 + r(2,2)*v2;
  t(3) = 0;
}
__forceinline void hkVector4::_setRotatedDir(const hkRotation& r, const hkVector4& v) { _setMul3(r, v); }
struct hkTransform {
  hkRotation m_rotation;
  hkVector4 m_translation;
  __forceinline hkRotation& getRotation() { return m_rotation; }
  __forceinline hkVector4& getTranslation() { return m_translation; }
  __forceinline void setRotation(const hkQuaternion& q) { m_rotation.set(q); }
};
struct hkSweptTransform {
  hkVector4 m_centerOfMass0;
  hkVector4 m_centerOfMass1;
  hkQuaternion m_rotation0;
  hkQuaternion m_rotation1;
  hkVector4 m_centerOfMassLocal;
};
namespace hkSweptTransformUtil {
  __forceinline void _lerp2( const hkSweptTransform& sweptTrans, hkReal t, hkQuaternion& quatOut )
  {
    hkVector4 rot0 = sweptTrans.m_rotation0.m_vec;
    hkVector4 rot1 = sweptTrans.m_rotation1.m_vec;
    {
      quatOut.m_vec.setAdd4A( rot0, rot1 );
      hkReal len2 = quatOut.m_vec.lengthSquared4A();
      hkReal r = 0.75f - 0.125f * len2;
      r = r * (1.5f - 0.5f * len2 * r * r);
      quatOut.m_vec.mul4(r);
    }
    if ( t < 0.5f )
      quatOut.m_vec.setInterpolate4A( rot0, quatOut.m_vec, 2.0f * t);
    else
      quatOut.m_vec.setInterpolate4B( quatOut.m_vec, rot1, 2.0f * t - 1.0f);
    quatOut.m_vec.normalize4N();
  }
extern float g_unusedReal;
  void lerp2(const hkSweptTransform& sweptTrans, hkReal t, hkTransform& transformOut)
  { const float& zu0 = g_unusedReal; const float& zu1 = g_unusedReal; const float& zu2 = g_unusedReal; const float& zu3 = g_unusedReal; const float& zu4 = g_unusedReal; const float& zu5 = g_unusedReal; const float& zu6 = g_unusedReal; const float& zu7 = g_unusedReal; const float& zu8 = g_unusedReal; const float& zu9 = g_unusedReal; const float& zu10 = g_unusedReal; const float& zu11 = g_unusedReal; const float& zu12 = g_unusedReal; const float& zu13 = g_unusedReal; const float& zu14 = g_unusedReal; const float& zu15 = g_unusedReal; const float& zu16 = g_unusedReal;
    hkQuaternion qt;
    _lerp2(sweptTrans, t, qt);
    transformOut.setRotation(qt);
    transformOut.getTranslation().setInterpolate4C(sweptTrans.m_centerOfMass0, sweptTrans.m_centerOfMass1, t);
    hkVector4 centerShift;
    centerShift._setRotatedDir(transformOut.getRotation(), sweptTrans.m_centerOfMassLocal);
    transformOut.getTranslation().sub4(centerShift);
  }
}
