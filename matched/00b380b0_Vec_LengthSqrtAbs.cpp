// STATUS: 19.2% hkVector4Util::calculatePerpendicularVector + setCross + 2x normalize3 + getExtreme pick; ONLY diff: our cl builds the index constants as lea ecx,[edx+1]/lea edi,[edx+2]/lea edx,[edi-1] where the original uses mov reg,imm (2-byte shift kills the score; same stuck shape as 00b3d9b0)
// FLAGS: /O2 /Gy
#include <math.h>
#pragma intrinsic(fabs, sqrt)
typedef float hkReal;
namespace hkMath {
    inline hkReal fabs(hkReal r) { return (hkReal)::fabs(r); }
    inline hkReal sqrtInverse(hkReal r) { return 1.0f / (hkReal)::sqrt(r); }
}
struct hkSimdReal { hkReal r; __forceinline hkSimdReal(hkReal x) : r(x) {} __forceinline operator hkReal() const { return r; } };
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        const hkReal nx = a.y * b.z - a.z * b.y;
        const hkReal ny = a.z * b.x - a.x * b.z;
        const hkReal nz = a.x * b.y - a.y * b.x;
        set(nx, ny, nz, 0.0f);
    }
    __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline hkReal lengthInverse3() const { hkReal l2 = lengthSquared3(); return l2 ? hkMath::sqrtInverse(l2) : 0.0f; }
    __forceinline void mul4(hkSimdReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
};
struct __declspec(align(16)) Vertex {
    hkVector4 pos;
    hkVector4 a;
    hkVector4 b;
    unsigned id;
};

__forceinline void calculatePerpendicularVector(const hkVector4& vectorIn, hkVector4& biVectorOut)
{
    int min = 0;
    int ok1 = 1;
    int ok2 = 2;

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
        min = 2;
    }
    biVectorOut.setZero4();
    biVectorOut(ok1) = vectorIn(ok2);
    biVectorOut(ok2) = -vectorIn(ok1);
}

struct Shape {
    char pad[0x68];
    hkVector4* seg;
    void getExtreme(const hkVector4& plane, const hkVector4& point, Vertex& out, hkReal& dist);  // 0xb37d10
    void select(const Vertex& v);  // 0xb376c0
    void pickPerpendicular();
};

// FUNCTION: 00b380b0
void Shape::pickPerpendicular()
{
    hkVector4 d;
    d.setSub4(seg[0], seg[1]);
    hkVector4 p;
    calculatePerpendicularVector(d, p);
    hkVector4 q;
    q.setCross(d, p);
    p.normalize3();
    q.normalize3();
    Vertex va;
    hkReal da;
    getExtreme(p, *seg, va, da);
    Vertex vb;
    hkReal db;
    getExtreme(q, *seg, vb, db);
    if (da > db)
        select(va);
    else
        select(vb);
}
