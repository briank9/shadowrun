// STATUS: 46.8% SP1 uses lea for axis indices and reorders x87 loads and first line call argument pushes
// FLAGS: /O2 /Gy
#include <float.h>
#include <math.h>
typedef float hkReal;
namespace hkMath {
    inline hkReal fabs(hkReal r) { return fabsf(r); }
}

struct __declspec(align(16)) hkVector4 {
    union { struct { hkReal x, y, z, w; }; hkReal v[4]; };
    hkReal& operator()(int i) { return v[i]; }
    const hkReal& operator()(int i) const { return v[i]; }
    void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    void setZero4() { x = y = z = w = 0.0f; }
    hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void normalize3() {
        hkReal l2 = lengthSquared3();
        hkReal inv;
        if (l2 != 0.0f) inv = 1.0f / (hkReal)sqrt(l2);
        else inv = 0.0f;
        mul4(inv);
    }
    void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
        const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
        const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
        set(nx, ny, nz, 0.0f);
    }
    __forceinline hkReal length3() const { return (hkReal)sqrt((double)lengthSquared3()); }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) {
        x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w;
    }
    __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkReal t) {
        hkReal s = 1.0f - t;
        x = s * a.x + t * b.x;
        y = s * a.y + t * b.y;
        z = s * a.z + t * b.z;
        w = s * a.w + t * b.w;
    }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal t) {
        x = a.x + t * b.x; y = a.y + t * b.y;
        z = a.z + t * b.z; w = a.w + t * b.w;
    }
};

__forceinline void calculatePerpendicularVector(const hkVector4& vectorIn, hkVector4& biVectorOut)
{
    int min = 0, ok1 = 1, ok2 = 2;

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
