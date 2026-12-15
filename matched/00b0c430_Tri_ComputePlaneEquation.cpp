// STATUS: 60.7% aligned frame matches, x87 operand scheduling and mask evaluation order differ
// FLAGS: /O2 /Gy
#include <math.h>

struct __declspec(align(16)) Vec4 {
    union { struct { float x, y, z, w; }; float v[4]; };
    void operator=(const Vec4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
    void setSub4(const Vec4& a, const Vec4& b) {
        for (int i = 0; i < 4; ++i) v[i] = a.v[i] - b.v[i];
    }
    __forceinline void setCross(const Vec4& a, const Vec4& b) {
        float i = a.y * b.z - a.z * b.y;
        float j = a.z * b.x - a.x * b.z;
        float k = a.x * b.y - a.y * b.x;
        x = i; y = j; z = k; w = 0.0f;
    }
    __forceinline float dot(const Vec4& v) const { return x*v.x + y*v.y + z*v.z; }
    void mul4(float s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void normalize3() {
        float l2 = dot(*this);
        const float& inv = l2 != 0.0f ? 1.0f / (float)sqrt(l2) : 0.0f;
        mul4(inv);
    }
    void setNeg4(const Vec4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
    __forceinline int negativeMask() const {
        return (x < 0.0f ? 8 : 0) | (y < 0.0f ? 4 : 0) | (z < 0.0f ? 2 : 0) | (w < 0.0f ? 1 : 0);
    }
};
struct Triangle { int pad0; unsigned char point, i0, i1, i2; };
struct Shape {
    char pad_0[0x100];
    Vec4 direction;
    const Vec4& vertex(unsigned char i) const { return *(const Vec4*)((const char*)this + i); }
};
struct Result { Vec4 position, difference, normal; };

// FUNCTION: 00b0c430
static __declspec(noinline) int Tri_ComputePlaneEquation(const Shape* s, const Triangle* t, Result* out) {
    const Vec4& p = s->vertex(t->point);
    const Vec4& a = s->vertex(t->i0);
    const Vec4& b = s->vertex(t->i1);
    const Vec4& c = s->vertex(t->i2);
    out->position = p;
    out->difference.setSub4(p, a);

    Vec4 cb, ac, ba, n;
    cb.setSub4(c, b);
    ac.setSub4(a, c);
    ba.setSub4(b, a);
    n.setCross(cb, ac);
    n.normalize3();

    Vec4 pb, pc, pa;
    pb.setSub4(p, b);
    pc.setSub4(p, c);
    pa.setSub4(p, a);
    Vec4 sideB, sideC, sideA;
    sideB.setCross(pb, cb);
    sideC.setCross(pc, ac);
    sideA.setCross(pa, ba);
    Vec4 dots;
    dots.x = n.dot(sideB);
    dots.y = n.dot(sideC);
    dots.z = n.dot(sideA);
    dots.w = n.dot(s->direction);
    int mask = dots.negativeMask();
    out->normal = n;
    if (mask & 1) out->normal.setNeg4(n);
    return ~mask & 14;
}

int Caller(const Shape* s, const Triangle* t, Result* out) {
    return Tri_ComputePlaneEquation(s, t, out) + Tri_ComputePlaneEquation(s, t + 1, out + 1);
}
