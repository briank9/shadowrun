// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Changes a rotation to the shortest one that turns a given axis the same way.
// NAME: hkQuaternion_decomposeTwistAxis_00b3daf0
// COMPILER: RTM
#include <math.h>
#pragma intrinsic(fabs, sqrt)
typedef float hkReal;
typedef hkReal hkSimdReal;
typedef hkReal hkSimdRealParameter;
namespace hkMath {
    __forceinline hkReal fabs(hkReal r) { return (hkReal)::fabs(r); }
    __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
    __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
}
struct hkQuadReal { hkReal x, y, z, w; };
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkQuadReal& getQuad() { return *(hkQuadReal*)&x; }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setZero4() { x = y = z = w = 0; }
    __forceinline void setBroadcast(const hkVector4& v, int i) { hkReal r = (&v.x)[i]; x = r; y = r; z = r; w = r; }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& m0, const hkVector4& m1) { x = a.x + m0.x * m1.x; y = a.y + m0.y * m1.y; z = a.z + m0.z * m1.z; w = a.w + m0.w * m1.w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void addMul4(hkSimdRealParameter rs, const hkVector4& a) { hkReal r = hkReal(rs); x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
    __forceinline void addMul4(const hkVector4& a, const hkVector4& b) { x += a.x * b.x; y += a.y * b.y; z += a.z * b.z; w += a.w * b.w; }
    __forceinline void setAdd4(const hkVector4& v0, const hkVector4& v1) { x = v0.x + v1.x; y = v0.y + v1.y; z = v0.z + v1.z; w = v0.w + v1.w; }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1(1)*v2(2) - v1(2)*v2(1);
        const hkReal ny = v1(2)*v2(0) - v1(0)*v2(2);
        const hkReal nz = v1(0)*v2(1) - v1(1)*v2(0);
        this->set( nx, ny, nz , 0.0f );
    }
    __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + ( y * a.y ) + ( z * a.z ); }
    __forceinline hkSimdReal lengthInverse3() const { hkReal l2 = (x*x) + (y*y) + (z*z); return l2 ? hkMath::sqrtInverse(l2) : 0; }
    __forceinline void mul4(hkSimdRealParameter rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
    __forceinline void normalize3() { this->mul4( this->lengthInverse3() ); }
    __forceinline void setRotatedDir(const struct hkQuaternion& quat, const hkVector4& direction);
};
extern const hkQuadReal hkQuadRealMinusHalf;
extern hkReal Math_SafeAcos(hkReal x);
struct hkQuaternion {
    hkVector4 m_vec;
    __forceinline const hkVector4& getImag() const { return m_vec; }
    void setAxisAngle(const hkVector4& axis, hkReal angle);
    __forceinline void setIdentity() { m_vec.set(0,0,0,1); }
    void setShortest(const hkVector4& from);
};
__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction)
{
    hkVector4 minusHalf; minusHalf.getQuad() = hkQuadRealMinusHalf;
    hkVector4 qreal;
    qreal.setBroadcast(quat.m_vec, 3);
    hkVector4 q2minus1;
    q2minus1.setAddMul4( minusHalf, qreal, qreal );
    hkVector4 ret;
    ret.setMul4( direction, q2minus1 );
    hkReal imagDotDir = quat.getImag().dot3( direction );
    ret.addMul4( imagDotDir, quat.getImag() );
    hkVector4 imagCrossDir;
    imagCrossDir.setCross( quat.getImag(), direction );
    ret.addMul4( imagCrossDir, qreal );
    this->setAdd4( ret, ret );
}

// FUNCTION: 00b3daf0
void hkQuaternion::setShortest(const hkVector4& from)
{
    hkVector4 rotated;
    rotated.setRotatedDir(*this, from);
    hkReal dot = from.dot3(rotated);

    if (dot - 1.0 > (double)-0.001f) {
        setIdentity();
        return;
    }
    if (dot + 1.0 < (double)0.001f) {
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
        v.setZero4();
        v(ok1) = from(ok2);
        v(ok2) = -from(ok1);
        setAxisAngle(v, 3.14159265f);
        return;
    }
    hkReal angle = Math_SafeAcos(dot);
    hkVector4 axis;
    axis.setCross(from, rotated);
    axis.normalize3();
    setAxisAngle(axis, angle);
}
