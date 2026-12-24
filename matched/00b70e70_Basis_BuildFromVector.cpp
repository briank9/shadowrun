// STATUS: 49.5% stock hkDebugDisplay::displayArrow under the RTM compiler (30 of 344 rows left, 46.8% with SP1); left: x87 operand order of the first product in the scale and the cross product, one store/reload after the length, schedule before the first line call
// DOES: [Havok] Draws a debug arrow: the shaft from start to start + direction, and four head lines that span the last 15 percent of the shaft in two perpendicular planes. Draws nothing for a zero direction.
// COMPILER: RTM
// FLAGS: /O2 /Gy
#include <float.h>
#include <math.h>
typedef float hkReal;
namespace hkMath {
    inline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
    inline hkReal fabs(hkReal r) { return fabsf(r); }
}

struct __declspec(align(16)) hkVector4 {
    union { struct { hkReal x, y, z, w; }; hkReal v[4]; };
    hkReal& operator()(int i) { return v[i]; }
    const hkReal& operator()(int i) const { return v[i]; }
    void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    void setZero4() { x = y = z = w = 0.0f; }
    hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    void mul4(double s) { x = float(x * s); y = float(y * s); z = float(z * s); w = float(w * s); }
    __forceinline void normalize3() {
        hkReal l2 = lengthSquared3(); hkReal inv; if (l2 != 0.0f) inv = 1.0f / (hkReal)sqrt((double)l2); else inv = 0.0f; mul4(inv);
    }
    void setCross(const hkVector4& v1, const hkVector4& v2) {
        const double bz = v2(2), by = v2(1); x = float(bz * v1(1) - by * v1(2)); const double bx = v2(0); y = float(bx * v1(2) - bz * v1(0)); z = float(by * v1(0) - bx * v1(1)); w = 0.0f;
    }
    __forceinline hkReal length3() const { const hkReal l2 = lengthSquared3(); const hkReal l = hkMath::sqrt(l2); return l; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) {
        (*this)(0) = a(0) + b(0); (*this)(1) = a(1) + b(1); (*this)(2) = a(2) + b(2); (*this)(3) = a(3) + b(3);
    }
    __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkReal t) {
        hkReal s = 1.0f - t; x = s * a.x + t * b.x; y = s * a.y + t * b.y; z = s * a.z + t * b.z; w = s * a.w + t * b.w;
    }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal t) {
        x = a.x + t * b.x; y = a.y + t * b.y; z = a.z + t * b.z; w = a.w + t * b.w;
    }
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
