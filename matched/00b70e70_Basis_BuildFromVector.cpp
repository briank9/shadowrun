// STATUS: MATCH
// DOES: [Havok] Draws a debug arrow: the shaft from start to start + direction, and four head lines that span the last 15 percent of the shaft in two perpendicular planes. Draws nothing for a zero direction.
// COMPILER: RTM
// FLAGS: /O2 /Gy
#include <float.h>
#include <math.h>
typedef float hkReal;
namespace hkMath {
  __forceinline hkReal sqrt(const hkReal r) { return sqrtf(r); }
  __forceinline hkReal sqrtInverse(const hkReal r) { return 1.0f / hkReal(::sqrt(r)); }
  __forceinline hkReal fabs(hkReal r) { return fabsf(r); }
}
typedef hkReal hkSimdReal;
typedef hkSimdReal hkSimdRealParameter;
struct hkQuadReal { hkReal x, y, z, w; };
struct hkQuaternion; struct hkMatrix3; struct hkTransform;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setZero4() { x = y = z = w = 0; }
  __forceinline void setAdd4(const hkVector4& v0, const hkVector4& v1) { x = v0.x + v1.x; y = v0.y + v1.y; z = v0.z + v1.z; w = v0.w + v1.w; }
  __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
  __forceinline void mul4(hkSimdRealParameter rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
  __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkSimdRealParameter r) { x = a.x + r * b.x; y = a.y + r * b.y; z = a.z + r * b.z; w = a.w + r * b.w; }
  __forceinline void setAddMul4(const hkVector4& a, const hkVector4& m0, const hkVector4& m1) { x = a.x + m0.x * m1.x; y = a.y + m0.y * m1.y; z = a.z + m0.z * m1.z; w = a.w + m0.w * m1.w; }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
    const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
    const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
    set(nx, ny, nz, 0.0f);
  }
  __forceinline void setInterpolate4(const hkVector4& v0, const hkVector4& v1, hkSimdRealParameter rt) {
    hkReal t = hkReal(rt); hkReal s = 1.0f - t; hkVector4& d = *this;
    d(0) = s * v0(0) + t * v1(0); d(1) = s * v0(1) + t * v1(1); d(2) = s * v0(2) + t * v1(2); d(3) = s * v0(3) + t * v1(3);

  }
  __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
  __forceinline hkSimdReal lengthSquared3() const { return this->dot3(*this); }
  __forceinline hkSimdReal length3() const { return hkMath::sqrt((x * x) + (y * y) + (z * z)); }
  __forceinline hkSimdReal lengthInverse3() const { hkReal l2 = lengthSquared3(); return l2 != 0.0f ? hkMath::sqrtInverse(l2) : 0.0f; }
  __forceinline void normalize3() { this->mul4(this->lengthInverse3()); }
};
__forceinline void calculatePerpendicularVector(const hkVector4& vectorIn, hkVector4& biVectorOut)
{
    int min = 0; int ok1 = 1; int ok2 = 2;

    hkReal a0 = hkMath::fabs(vectorIn(0));
    hkReal a1 = hkMath::fabs(vectorIn(1));
    hkReal a2 = hkMath::fabs(vectorIn(2));

    if (a1 < a0) {
        ok1 = 0;
        min = 1;
        a0 = a1;
    }
    if (a2 < a0) {
        ok2 = min;
    }
    biVectorOut.setZero4();
    biVectorOut(ok1) = vectorIn(ok2);
    biVectorOut(ok2) = -vectorIn(ok1);
}

struct DebugDisplay {
    void displayLine(const hkVector4&, const hkVector4&, int color, int tag);
    void displayArrow(const hkVector4&, const hkVector4&, int color, int tag);
};

// FUNCTION: 00b70e70
void DebugDisplay::displayArrow(const hkVector4& start, const hkVector4& direction, int color, int tag)
{
    if (direction.lengthSquared3() < FLT_EPSILON) return;

    hkVector4 tip;
    tip.setAdd4(start, direction);
    hkVector4 side, up;
    calculatePerpendicularVector(direction, side);
    side.normalize3();
    up.setCross(direction, side);
    side.mul4(direction.length3());

    // The head spans the last 15% of the shaft in two perpendicular planes.
    const float fraction = 0.85f;
    hkVector4 base, a, b, c, d;
    base.setInterpolate4(start, tip, fraction);
    a.setAddMul4(base, side, 1.0f - fraction);
    b.setAddMul4(base, side, fraction - 1.0f);
    c.setAddMul4(base, up, 1.0f - fraction);
    d.setAddMul4(base, up, fraction - 1.0f);

    displayLine(start, tip, color, tag);
    displayLine(tip, a, color, tag);
    displayLine(tip, b, color, tag);
    displayLine(tip, c, color, tag);
    displayLine(tip, d, color, tag);
}
