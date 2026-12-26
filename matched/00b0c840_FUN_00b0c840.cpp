// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Projects a point onto the plane of a triangle and tells on which side of each edge it lies.
#include <math.h>
typedef float hkReal;
static __forceinline hkReal sqrt_(const hkReal r) { return sqrtf(r); }
static __forceinline hkReal inv_(const hkReal r) { return 1.0f / sqrt_(r); }
struct hkVector4Comparison { enum Mask { MASK_NONE = 0, MASK_W = 1, MASK_Z = 2, MASK_Y = 4, MASK_X = 8 }; int m_mask; __forceinline int getMask() const { return m_mask; } __forceinline int getMask(Mask m) const { return m_mask & m; } };
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const hkReal nx = a(1)*b(2) - a(2)*b(1); const hkReal ny = a(2)*b(0) - a(0)*b(2); const hkReal nz = a(0)*b(1) - a(1)*b(0); set(nx, ny, nz, 0.0f); }
    __forceinline hkReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
    __forceinline hkReal lengthInverse3() const { hkReal l2 = (x*x) + (y*y) + (z*z); return l2 != 0.0f ? inv_(l2) : 0.0f; }
    __forceinline void mul4(hkReal rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal r) { x = a.x + r * b.x; y = a.y + r * b.y; z = a.z + r * b.z; w = a.w + r * b.w; }
    __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    __forceinline hkVector4Comparison compareLessThanZero4() const { hkVector4Comparison ret; ret.m_mask = ((x < 0) ? hkVector4Comparison::MASK_X : 0) | ((y < 0) ? hkVector4Comparison::MASK_Y : 0) | ((z < 0) ? hkVector4Comparison::MASK_Z : 0) | ((w < 0) ? hkVector4Comparison::MASK_W : 0); return ret; }
};

struct hkVector4Util {
    static __forceinline void dot3_4vs4(const hkVector4& a0, const hkVector4& b0, const hkVector4& a1, const hkVector4& b1, const hkVector4& a2, const hkVector4& b2, const hkVector4& a3, const hkVector4& b3, hkVector4& dotsOut) { dotsOut(0) = a0.dot3(b0); dotsOut(1) = a1.dot3(b1); dotsOut(2) = a2.dot3(b2); dotsOut(3) = a3.dot3(b3); }
};
struct Triangle { int pad0; unsigned char i0, i1, i2, point; };
struct Shape {
    char pad_0[0x100];
    hkVector4 direction;
    char pad_110[0xc];
    float m_11c;
    const hkVector4& vertex(int i) const { return *(const hkVector4*)((const char*)this + i); }
};
struct Result { hkVector4 position, difference, normal; };

// FUNCTION: 00b0c840
static __declspec(noinline) int Tri_ProjectPoint(const Shape* s, const Triangle* t, Result* out) {
    const hkVector4& a = s->vertex(t->i0);
    const hkVector4& b = s->vertex(t->i1);
    const hkVector4& c = s->vertex(t->i2);
    const hkVector4& p = s->vertex(t->point);
    out->position = p;
    out->difference.setSub4(a, p);
    hkVector4 cb;
    hkVector4 ac;
    hkVector4 ba;
    hkVector4 n;
    cb.setSub4(c, b);
    ac.setSub4(a, c);
    ba.setSub4(b, a);
    n.setCross(cb, ac);
    n.normalize3();
    hkVector4 pb;
    hkVector4 pc;
    hkVector4 pa;
    pb.setSub4(p, b);
    pc.setSub4(p, c);
    pa.setSub4(p, a);
    hkVector4 sideB;
    hkVector4 sideC;
    hkVector4 sideA;
    sideB.setCross(pb, cb);
    sideC.setCross(pc, ac);
    sideA.setCross(pa, ba);
    hkVector4 dots;
    hkVector4Util::dot3_4vs4(sideB, n, sideC, n, sideA, n, n, s->direction, dots);
    float dist = n.dot3(out->difference);
    out->position.setAddMul4(p, n, dist);
    out->normal = n;
    int mask = dots.compareLessThanZero4().getMask();
    if (mask & 1) out->normal.setNeg4(n);
    return ~mask & 14;
}

int Tri_ProjectPair(const Shape* s, const Triangle* t, Result* out) {
    return Tri_ProjectPoint(s, t, out) + Tri_ProjectPoint(s, t + 1, out + 1);
}
