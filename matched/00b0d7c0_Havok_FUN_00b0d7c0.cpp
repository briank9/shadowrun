// STATUS: PARTIAL (45.2% of the bytes, 38 wrong rows; was 32.9%, 48 rows), exact length (4638), no filler; the byte percent is low because a few instructions of another length shift the bytes between them; left: x87 load and multiply order in the interpolations (cases 6, 9, 10), one cross product term (cases 7, 9, 13) and the last add-multiply of case 13
// FLAGS: /O2 /Gy
// DOES: [Physics] Finds the closest points of two convex shapes from the corners they share at the moment (point, edge or triangle on each side): writes position, distance vector and normal, or says that the corner set is no good.
#include <math.h>
typedef float hkReal;
struct hkSimd { hkReal m; __forceinline hkSimd() {} __forceinline hkSimd(hkReal r) : m(r) {} __forceinline operator hkReal() const { return m; } };
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkVector4(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    __forceinline void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    __forceinline void set(const hkReal& a, const hkReal& b, const hkReal& c, const hkReal& d) { x = a; y = b; z = c; w = d; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a(0) - b(0); y = a(1) - b(1); z = a(2) - b(2); w = a(3) - b(3); }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        const hkReal nx = a.y * b.z - a.z * b.y;
        const hkReal ny = a.z * b.x - a.x * b.z;
        const hkReal nz = a.x * b.y - a.y * b.x;
        set(nx, ny, nz, 0.0f);
    }
    __forceinline hkReal dot3(const hkVector4& o) const { return (x * o.x) + (y * o.y) + (z * o.z); }
    __forceinline hkReal lengthSquared3() const { return dot3(*this); }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void mul4(hkReal r) { const hkReal& s = r; x *= s; y *= s; z *= s; w *= s; }
    __forceinline void normalize3() {
        hkReal len2 = lengthSquared3();
        hkReal inv;
        if (len2 != 0.0f) { hkReal l = sqrtf(len2); inv = 1.0f / l; } else inv = 0.0f;
        mul4(inv);
    }
    __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, const hkReal& t) {
        const hkReal r = t; const hkReal s = 1.0f - r;
        x = s * a.x + r * b.x; y = s * a.y + r * b.y; z = s * a.z + r * b.z; w = s * a.w + r * b.w;
    }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal r) { hkReal s = r; x = a.x + s * b.x; y = a.y + s * b.y; z = a.z + s * b.z; w = a.w + s * b.w; }
    __forceinline int lessZero3() const { return ((x < 0.0f) ? 8 : 0) | ((y < 0.0f) ? 4 : 0) | ((z < 0.0f) ? 2 : 0); }
    __forceinline int lessZero() const {
        return ((x < 0.0f) ? 8 : 0) | ((y < 0.0f) ? 4 : 0) | ((z < 0.0f) ? 2 : 0) | ((w < 0.0f) ? 1 : 0);
    }
};

struct Simplex { unsigned char dimA, dimB, pad2, pad3; unsigned char i0, i1, i2, i3; };
struct Shape {
    char pad_0[0x100];
    hkVector4 direction;
    char pad_110[0xc];
    float m_11c;
    const hkVector4& vertex(unsigned char i) const { return *(const hkVector4*)((const char*)this + i); }
};
struct Result { hkVector4 position, difference, normal; };

// FUNCTION: 00b0d7c0
static __declspec(noinline) int Gsk_ClosestPoint(const Simplex* t, const Shape* s, Result* out) {
    const int feature = t->dimA * 4 + t->dimB;
    switch (feature) {
    case 0:
        return 1;
    case 5: {
        const hkVector4& a = s->vertex(t->i0);
        const hkVector4& b = s->vertex(t->i1);
        hkVector4 d;
        d.setSub4(a, b);
        float lsq = d.dot3(d);
        if (lsq > s->m_11c) return 1;
        out->difference = d;
        out->normal = s->direction;
        out->position = a;
        return 0;
    }
    case 6: {
        const hkVector4& a = s->vertex(t->i0);
        const hkVector4& b0 = s->vertex(t->i1);
        const hkVector4& b1 = s->vertex(t->i2);
        out->position = a;
        out->normal = s->direction;
        hkVector4 d;
        hkVector4 e;
        hkVector4 f;
        d.setSub4(b1, b0);
        e.setSub4(b1, a);
        f.setSub4(a, b0);
        hkVector4 c;
        c.setCross(d, e);
        hkVector4 dots;
        dots.x = e.dot3(d); dots.y = f.dot3(d); dots.z = c.dot3(c);
        float lsq = d.dot3(d);
        int mask = dots.lessZero3();
        if (s->m_11c * lsq < 0.0f || (mask & 0xc)) return 1;
        const float tt = dots.x / (dots.x + dots.y);
        hkVector4 p;
        p.setInterpolate4(b0, b1, tt);
        out->difference.setSub4(a, p);
        return 0;
    }
    case 7: {
        const hkVector4& p = s->vertex(t->i0);
        const hkVector4& a = s->vertex(t->i1);
        const hkVector4& b = s->vertex(t->i2);
        const hkVector4& c = s->vertex(t->i3);
        out->position = p;
        out->difference.setSub4(p, a);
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
        dots.x = n.dot3(sideB);
        dots.y = n.dot3(sideC);
        dots.z = n.dot3(sideA);
        dots.w = n.dot3(s->direction);
        out->normal = n;
        int mask = dots.lessZero();
        if (mask & 1) out->normal.setNeg4(n);
        return ~mask & 14;
    }
    case 9: {
        const hkVector4& a0 = s->vertex(t->i0);
        const hkVector4& a1 = s->vertex(t->i1);
        const hkVector4& b = s->vertex(t->i2);
        out->normal = s->direction;
        hkVector4 d;
        hkVector4 e;
        hkVector4 f;
        d.setSub4(a1, a0);
        e.setSub4(a1, b);
        f.setSub4(b, a0);
        hkVector4 c;
        c.setCross(d, e);
        hkVector4 dots;
        dots.x = e.dot3(d);
        dots.y = f.dot3(d);
        dots.z = c.dot3(c);
        float lsq = d.dot3(d);
        int mask = dots.lessZero3();
        if (s->m_11c * lsq < 0.0f || (mask & 0xc)) return 1;
        const float tt = dots.x / (dots.x + dots.y);
        out->position.setInterpolate4(a1, a0, tt);
        out->difference.setSub4(out->position, b);
        return 0;
    }
    case 10: {
        const hkVector4& a0 = s->vertex(t->i0);
        const hkVector4& a1 = s->vertex(t->i1);
        const hkVector4& b0 = s->vertex(t->i2);
        const hkVector4& b1 = s->vertex(t->i3);
        hkVector4 dA;
        hkVector4 dB;
        hkVector4 g;
        hkVector4 h;
        dA.setSub4(a1, a0);
        dB.setSub4(b1, b0);
        g.setSub4(a0, b0);
        h.setSub4(a1, b1);
        hkVector4 n;
        n.setCross(dA, dB);
        hkVector4 c1;
        hkVector4 c2;
        c1.setCross(dA, n);
        c2.setCross(dB, n);
        out->normal = s->direction;
        hkVector4 dots;
        dots.set(g.dot3(c2), g.dot3(c1), h.dot3(c2), h.dot3(c1));
        int mask = dots.lessZero(); if (mask != 12 && mask != 3) return 1;
        hkSimd t1 = dots.x / (dots.x - dots.z);
        out->position.setInterpolate4(a0, a1, t1);
        float t2 = dots.y / (dots.y - dots.w);
        hkVector4 q;
        q.setInterpolate4(b0, b1, t2);
        out->difference.setSub4(out->position, q);
        return 0;
    }
    case 13: {
        const hkVector4& a = s->vertex(t->i0);
        const hkVector4& b = s->vertex(t->i1);
        const hkVector4& c = s->vertex(t->i2);
        const hkVector4& p = s->vertex(t->i3);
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
        dots.x = n.dot3(sideB);
        dots.y = n.dot3(sideC);
        dots.z = n.dot3(sideA);
        dots.w = n.dot3(s->direction);
        hkSimd dist = n.dot3(out->difference);
        out->position.setAddMul4(p, n, dist);
        out->normal = n;
        int mask = dots.lessZero();
        if (mask & 1) out->normal.setNeg4(n);
        return ~mask & 14;
    }
    }
    return 1;
}

int Gsk_ClosestPointPair(const Simplex* t, const Shape* s, Result* out) {
    return Gsk_ClosestPoint(t, s, out) + Gsk_ClosestPoint(t + 1, s + 1, out + 1);
}
