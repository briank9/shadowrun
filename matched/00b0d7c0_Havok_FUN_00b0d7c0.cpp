// STATUS: PARTIAL (75.0% of the bytes, 6 wrong rows besides the jump table and padding; was 50.2%, 14 rows), 4642 bytes (original 4638), no filler; the six cases are the inlined bodies of 00b0d200, 00b0d2e0, 00b0c430, 00b0d560, 00b0cca0 and 00b0c840; cases 5, 6, 7 and 9 are right; left: the first interpolation of case 10 (order of the x terms, place of xor eax, one load); notes in matched/scratch/hard_fin111/notes.md
// FLAGS: /O2 /Gy
// DOES: [Physics] Finds the closest points of two convex shapes from the corners they share at the moment (point, edge or triangle on each side): writes position, distance vector and normal, or says that the corner set is no good.
#include <math.h>
typedef float hkReal;
struct hkSimd { hkReal m; __forceinline hkSimd() {} __forceinline hkSimd(hkReal r) : m(r) {} __forceinline operator hkReal() const { return m; } };
static __forceinline hkReal sqrt_(const hkReal r) { return sqrtf(r); }
static __forceinline hkReal inv_(const hkReal r) { return 1.0f / sqrt_(r); }
struct hkVector4Comparison { enum Mask { MASK_NONE = 0, MASK_W = 1, MASK_Z = 2, MASK_Y = 4, MASK_X = 8 }; int m_mask; __forceinline int getMask() const { return m_mask; } __forceinline int getMask(Mask m) const { return m_mask & m; } };
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkReal& operator()(const int& i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline hkVector4(const hkVector4& o) { (*this)(0) = o.x; y = o(1); z = o.z; (*this)(3) = o.w; }
    __forceinline void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; (*this)(3) = d; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const hkReal nx = a(1)*b(2) - a(2)*b(1); const hkReal ny = a(2)*b(0) - a(0)*b(2); const hkReal nz = a.x*b(1) - a(1)*b(0); set(nx, ny, nz, 0.0f); }
    __forceinline hkReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a(1)) + (z * a(2)); }
    __forceinline hkReal lengthInverse3() const { hkReal l2 = (x*(*this)(0)) + ((*this)(1)*(*this)(1)) + (z*z); return l2 != 0.0f ? inv_(l2) : 0.0f; }
    __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkReal rt) { hkReal t = hkReal(rt); hkReal s = 1.0f - t; hkVector4& d = *this; d(0) = s * a(0) + t * b(0); d(1) = s * a(1) + t * b(1); d(2) = s * a(2) + t * b(2); d(3) = s * a(3) + t * b(3); }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal r) { x = a(0) + r * b(0); y = a.y + r * b.y; z = a.z + r * b(2); w = a.w + r * b.w; }
    __forceinline void setNeg4(const hkVector4& v) { for (int i = 0; i < 4; ++i) (*this)(i) = -v(i); }
    __forceinline hkReal lengthSquared3() const { return ((*this)(0)*x) + (y*y) + (z*z); }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    __forceinline void setWeighted(const hkVector4& a, const hkReal& s, const hkVector4& b, const hkReal& r) { x = s * a(0) + r * b(0); y = s * a(1) + r * b.y; z = s * a(2) + r * b(2); w = s * a.w + r * b.w; }
    __forceinline hkVector4Comparison compareLessThanZero4() const { hkVector4Comparison ret; ret.m_mask = ((x < 0) ? hkVector4Comparison::MASK_X : 0) | ((y < 0) ? hkVector4Comparison::MASK_Y : 0) | ((z < 0) ? hkVector4Comparison::MASK_Z : 0) | ((w < 0) ? hkVector4Comparison::MASK_W : 0); return ret; }
    __forceinline int lessZero3() const { return ((x < 0.0f) ? 8 : 0) | ((y < 0.0f) ? 4 : 0) | ((z < 0.0f) ? 2 : 0); }
    __forceinline int lessZero() const {
        return ((x < 0.0f) ? 8 : 0) | ((y < 0.0f) ? 4 : 0) | ((z < 0.0f) ? 2 : 0) | ((w < 0.0f) ? 1 : 0);
    }
};


struct hkVector4Util {
    static __forceinline void dot3_3vs3(const hkVector4& a0, const hkVector4& b0, const hkVector4& a1, const hkVector4& b1, const hkVector4& a2, const hkVector4& b2, hkVector4& dotsOut) { dotsOut(0) = a0.dot3(b0); dotsOut(1) = a1.dot3(b1); dotsOut(2) = a2.dot3(b2); dotsOut(3) = 0; }
    static __forceinline void dot3_4vs4(const hkVector4& a0, const hkVector4& b0, const hkVector4& a1, const hkVector4& b1, const hkVector4& a2, const hkVector4& b2, const hkVector4& a3, const hkVector4& b3, hkVector4& dotsOut) { dotsOut(0) = a0.dot3(b0); dotsOut(1) = a1.dot3(b1); dotsOut(2) = a2.dot3(b2); dotsOut(3) = a3.dot3(b3); }
    static __forceinline void dot3_1vs4(const hkVector4& vectorIn, const hkVector4& a0, const hkVector4& a1, const hkVector4& a2, const hkVector4& a3, hkVector4& dotsOut) { dotsOut(0) = a0.dot3(vectorIn); dotsOut(1) = a1.dot3(vectorIn); dotsOut(2) = a2.dot3(vectorIn); dotsOut(3) = a3.dot3(vectorIn); }
    static __forceinline void dot3_2vs2(const hkVector4& a0, const hkVector4& a2, const hkVector4& b0, const hkVector4& b1, hkVector4& dotsOut) { dotsOut(0) = a0.dot3(b0); dotsOut(1) = a0.dot3(b1); dotsOut(2) = a2.dot3(b0); dotsOut(3) = a2.dot3(b1); }
};
struct Simplex { unsigned char dimA, dimB, pad2, pad3; unsigned char i0, i1, i2, i3; int vertexId(int n) const { return (&i0)[n]; } };
template<class T> __forceinline const T* addOffset(const T* p, int off) { const char* c = (const char*)p + off; return (const T*)c; }
struct Shape {
    hkVector4 m_vertices[16];
    hkVector4 direction;
    char pad_110[0xc];
    float m_11c;
    const hkVector4& vertex(int i) const { return *addOffset(&m_vertices[0], i); }
};
struct Result { hkVector4 position, difference, normal; };

struct hkResult { int m_enum; };
static __forceinline hkResult hkRes(int v) { hkResult r; r.m_enum = v; return r; }
static __forceinline int Gsk_case5(const Shape* s, const Simplex* t, Result* out) {
    const int id0 = t->vertexId(0);
    const int id1 = t->vertexId(1);
    const hkVector4& a = s->vertex(id0);
    const hkVector4& b = s->vertex(id1);
    hkVector4 d;
    d.setSub4(a, b);
    float lsq = d.dot3(d);
    if (lsq > s->m_11c) return 1;
    hkVector4& difference = out->difference;
    difference = d;
    out->normal = s->direction;
    out->position = a;
    return 0;
}

static __forceinline hkResult Gsk_case6(const Shape* s, const Simplex* t, Result* out) {
    const int id0 = t->vertexId(0);
    const int id1 = t->vertexId(1);
    const int id2 = t->vertexId(2);
    const hkVector4& a = s->vertex(id0);
    const hkVector4& b0 = s->vertex(id1);
    const hkVector4& b1 = s->vertex(id2);
    hkVector4& position = out->position;
    position = a;
    hkVector4& normal = out->normal;
    const hkVector4& direction = s->direction;
    normal = direction;
    hkVector4 d;
    hkVector4 e;
    hkVector4 f;
    d.setSub4(b1, b0);
    e.setSub4(b1, a);
    f.setSub4(a, b0);
    hkVector4 c;
    c.setCross(d, e);
    hkVector4 dots;
    dots.set(e.dot3(d), f.dot3(d), c.dot3(c), 0.0f);
    float lsq = d.lengthSquared3();
    const int mask = dots.compareLessThanZero4().getMask();
    if (s->m_11c * lsq < 0.0f || (mask & 0xc)) return hkRes(1);
    const float tt = dots.x / (dots.x + dots.y);
    hkVector4 p;
    p.setInterpolate4(b0, b1, tt);
    hkVector4& difference = out->difference;
    difference.setSub4(a, p);
    return hkRes(0);
}

static __forceinline int Gsk_case7(const Shape* s, const Simplex* t, Result* out) {
    const hkVector4& p = s->vertex(t->vertexId(0));
    const hkVector4& a = s->vertex(t->vertexId(1));
    const hkVector4& b = s->vertex(t->vertexId(2));
    const hkVector4& c = s->vertex(t->vertexId(3));
    out->position = p;
    out->difference.setSub4(p, a);
    hkVector4 cb;
    cb.setSub4(c, b);
    hkVector4 ac;
    ac.setSub4(a, c);
    hkVector4 ba;
    ba.setSub4(b, a);
    hkVector4 n;
    n.setCross(cb, ac);
    n.normalize3();
    hkVector4 pb;
    pb.setSub4(p, b);
    hkVector4 pc;
    pc.setSub4(p, c);
    hkVector4 pa;
    pa.setSub4(p, a);
    hkVector4 sideB;
    sideB.setCross(pb, cb);
    hkVector4 sideC;
    sideC.setCross(pc, ac);
    hkVector4 sideA;
    sideA.setCross(pa, ba);
    hkVector4 dots;
    hkVector4Util::dot3_1vs4(n, sideB, sideC, sideA, s->direction, dots);
    out->normal = n;
    int mask = dots.compareLessThanZero4().getMask();
    if (mask & 1) out->normal.setNeg4(n);
    return ~mask & 14;
}

static __forceinline int Gsk_case9(const Shape* s, const Simplex* t, Result* out) {
    const hkVector4& a0 = s->vertex(t->vertexId(0));
    const hkVector4& a1 = s->vertex(t->vertexId(1));
    const hkVector4& b = s->vertex(t->vertexId(2));
    const hkVector4& direction = s->direction;
    hkVector4& normal = out->normal;
    normal = direction;
    hkVector4 d;
    d.setSub4(a1, a0);
    hkVector4 e;
    e.setSub4(a1, b);
    hkVector4 f;
    f.setSub4(b, a0);
    hkVector4 c;
    c.setCross(d, e);
    hkVector4 dots;
    dots.set(e.dot3(d), f.dot3(d), c.dot3(c), 0.0f);
    float lsq = d.lengthSquared3();
    hkVector4Comparison comp = dots.compareLessThanZero4(); int mask = comp.getMask();
    if (s->m_11c * lsq < 0.0f || (mask & 0xc)) return 1;
    float tt = dots(0) / (dots(0) + dots(1));
    out->position.setInterpolate4(a1, a0, tt);
    out->difference.setSub4(out->position, b);
    return 0;
}

static __forceinline hkResult Gsk_case10(const Shape* s, const Simplex* t, Result* out) {
    const hkVector4& a0 = s->vertex(t->vertexId(0));
    const hkVector4& a1 = s->vertex(t->vertexId(1));
    const hkVector4& b0 = s->vertex(t->vertexId(2));
    const hkVector4& b1 = s->vertex(t->vertexId(3));
    hkVector4 dA;
    dA.setSub4(a1, a0);
    hkVector4 dB;
    dB.setSub4(b1, b0);
    hkVector4 g;
    g.setSub4(a0, b0);
    hkVector4 h;
    h.setSub4(a1, b1);
    hkVector4 n;
    n.setCross(dA, dB);
    hkVector4 c1;
    c1.setCross(dA, n);
    hkVector4 c2;
    c2.setCross(dB, n);
    hkVector4& normal = out->normal;
    normal = s->direction;
    hkVector4 dots;
    hkVector4Util::dot3_2vs2(g, h, c2, c1, dots);
    hkVector4Comparison comp = dots.compareLessThanZero4(); int mask = comp.getMask(); if (mask != 12 && mask != 3) return hkRes(1);
    const float d0 = dots.x;
    const float d2 = dots.z;
    float t1 = d0 / (d0 - d2);
    out->position.setInterpolate4(a0, a1, t1);
    hkVector4 q;
    const float t2 = dots(1) / (dots(1) - dots(3));
    q.setInterpolate4(b0, b1, t2);
    out->difference.setSub4(out->position, q);
    return hkRes(0);
}

static __forceinline int Gsk_case13(const Shape* s, const Simplex* t, Result* out) {
    const int id0 = t->vertexId(0);
    const int id1 = t->vertexId(1);
    const int id2 = t->vertexId(2);
    const int id3 = t->vertexId(3);
    const hkVector4& a = s->vertex(id0);
    const hkVector4& b = s->vertex(id1);
    const hkVector4& c = s->vertex(id2);
    const hkVector4& p = s->vertex(id3);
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
    const float dist = n.dot3(out->difference);
    out->position.setAddMul4(p, n, dist);
    out->normal = n;
    int mask = dots.compareLessThanZero4().getMask();
    if (mask & 1) out->normal.setNeg4(n);
    return ~mask & 14;
}

// FUNCTION: 00b0d7c0
static __declspec(noinline) int Gsk_ClosestPoint(const Simplex* t, const Shape* s, Result* out) {
    const int feature = t->dimA * 4 + t->dimB;
    switch (feature) {
    case 0:
        return 1;
    case 5:
        return Gsk_case5(s, t, out);
    case 6:
        return Gsk_case6(s, t, out).m_enum;
    case 7:
        return Gsk_case7(s, t, out);
    case 9:
        return Gsk_case9(s, t, out);
    case 10:
        return Gsk_case10(s, t, out).m_enum;
    case 13:
        return Gsk_case13(s, t, out);
    }
    return 1;
}

int Gsk_ClosestPointPair(const Simplex* t, const Shape* s, Result* out) {
    return Gsk_ClosestPoint(t, s, out) + Gsk_ClosestPoint(t + 1, s + 1, out + 1);
}
