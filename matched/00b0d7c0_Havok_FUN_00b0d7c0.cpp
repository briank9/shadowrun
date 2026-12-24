// STATUS: 58.8% GSK simplex closest point switch on dimA*4+dimB (6 cases, sister 00b0c840 = case 13), plain Havok vector class, no fillers; structure, regs, frame and case offsets match; left: x87 operand order in dots/interpolations and the edi slot of the 4-part mask
// FLAGS: /O2 /Gy
// DOES: [Physics] Finds the closest points of two convex shapes from the corners they share at the moment (point, edge or triangle on each side): writes position, distance vector and normal, or says that the corner set is no good.
#include <math.h>
__forceinline float sqrtInverse(float r) { return 1.0f / (float)sqrt(r); }
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
    __forceinline void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    __forceinline void operator=(const Vec4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
    __forceinline void setSub4(const Vec4& a, const Vec4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setSub3(const Vec4& a, const Vec4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setCross(const Vec4& v1, const Vec4& v2) {
        const float nx = v1(1)*v2(2) - v1(2)*v2(1); const float ny = v1(2)*v2(0) - v1(0)*v2(2); const float nz = v1(0)*v2(1) - v1(1)*v2(0); set(nx, ny, nz, 0.0f);
    }
    __forceinline float dot(const Vec4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
    __forceinline void mul4(float rs) { float s = rs; x *= s; y *= s; z *= s; w *= s; }
    __forceinline float lengthInverse3() const {
        float l2 = (x*x) + (y*y) + (z*z); return l2 ? sqrtInverse(l2) : 0;
    }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    __forceinline void setAddMul4(const Vec4& a, const Vec4& b, float r) { x = a.x + r * b.x; y = a.y + r * b.y; z = a.z + r * b.z; w = a.w + r * b.w; }
    __forceinline void setInterpolate4(const Vec4& v0, const Vec4& v1, float rt) {
        float t = float(rt); float s = 1.0f - t;
        Vec4& d = *this; d(0) = s * v0(0) + t * v1(0); d(1) = s * v0(1) + t * v1(1); d(2) = s * v0(2) + t * v1(2); d(3) = s * v0(3) + t * v1(3);
    }
    __forceinline void setNeg4(const Vec4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
    __forceinline int negativeMask3() const { return (x < 0.0f ? 8 : 0) | (y < 0.0f ? 4 : 0) | (z < 0.0f ? 2 : 0); }
    __forceinline int negativeMask() const { return (x < 0.0f ? 8 : 0) | (z < 0.0f ? 2 : 0) | (y < 0.0f ? 4 : 0) | (w < 0.0f ? 1 : 0); }
};
struct Simplex { unsigned char dimA, dimB, pad2, pad3; unsigned char i0, i1, i2, i3; };
struct Shape {
    char pad_0[0x100];
    Vec4 direction;
    char pad_110[0xc];
    float m_11c;
    const Vec4& vertex(unsigned char i) const { return *(const Vec4*)((const char*)this + i); }
};
struct Result { Vec4 position, difference, normal; };

// FUNCTION: 00b0d7c0
static __declspec(noinline) int Gsk_ClosestPoint(const Simplex* t, const Shape* s, Result* out) {
    switch (t->dimA * 4 + t->dimB) {
    case 0:
        return 1;
    case 5: {
        const Vec4& a = s->vertex(t->i0);
        const Vec4& b = s->vertex(t->i1);
        Vec4 d;
        d.setSub4(a, b);
        float lsq = d.dot(d);
        if (lsq > s->m_11c) return 1;
        out->difference = d;
        out->normal = s->direction;
        out->position = a;
        return 0;
    }
    case 6: {
        const Vec4& a = s->vertex(t->i0);
        const Vec4& b0 = s->vertex(t->i1);
        const Vec4& b1 = s->vertex(t->i2);
        out->position = a;
        out->normal = s->direction;
        Vec4 d;
        Vec4 e;
        Vec4 f;
        d.setSub3(b1, b0);
        e.setSub3(b1, a);
        f.setSub3(a, b0);
        Vec4 c;
        c.setCross(d, e);
        Vec4 dots;
        dots.x = e.dot(d);
        dots.y = f.dot(d);
        dots.z = c.dot(c);
        float lsq = d.dot(d);
        int mask = dots.negativeMask3();
        if (s->m_11c * lsq < 0.0f || (mask & 0xc)) return 1;
        const float tt = dots.x / (dots.x + dots.y);
        Vec4 p;
        p.setInterpolate4(b0, b1, tt);
        out->difference.setSub4(a, p);
        return 0;
    }
    case 7: {
        const Vec4& p = s->vertex(t->i0);
        const Vec4& a = s->vertex(t->i1);
        const Vec4& b = s->vertex(t->i2);
        const Vec4& c = s->vertex(t->i3);
        out->position = p;
        out->difference.setSub4(p, a);
        Vec4 cb;
        Vec4 ac;
        Vec4 ba;
        Vec4 n;
        cb.setSub3(c, b);
        ac.setSub3(a, c);
        ba.setSub3(b, a);
        n.setCross(cb, ac);
        n.normalize3();
        Vec4 pb;
        Vec4 pc;
        Vec4 pa;
        pb.setSub3(p, b);
        pc.setSub3(p, c);
        pa.setSub3(p, a);
        Vec4 sideB;
        Vec4 sideC;
        Vec4 sideA;
        sideB.setCross(pb, cb);
        sideC.setCross(pc, ac);
        sideA.setCross(pa, ba);
        Vec4 dots;
        dots.x = n.dot(sideB);
        dots.y = n.dot(sideC);
        dots.z = n.dot(sideA);
        dots.w = n.dot(s->direction);
        out->normal = n;
        int mask = dots.negativeMask();
        if (mask & 1) out->normal.setNeg4(n);
        return ~mask & 14;
    }
    case 9: {
        const Vec4& a0 = s->vertex(t->i0);
        const Vec4& a1 = s->vertex(t->i1);
        const Vec4& b = s->vertex(t->i2);
        out->normal = s->direction;
        Vec4 d;
        Vec4 e;
        Vec4 f;
        d.setSub3(a1, a0);
        e.setSub3(a1, b);
        f.setSub3(b, a0);
        Vec4 c;
        c.setCross(d, e);
        Vec4 dots;
        dots.x = e.dot(d);
        dots.y = f.dot(d);
        dots.z = c.dot(c);
        float lsq = d.dot(d);
        int mask = dots.negativeMask3();
        if (s->m_11c * lsq < 0.0f || (mask & 0xc)) return 1;
        const float tt = dots.x / (dots.x + dots.y);
        out->position.setInterpolate4(a1, a0, tt);
        out->difference.setSub4(out->position, b);
        return 0;
    }
    case 10: {
        const Vec4& a0 = s->vertex(t->i0);
        const Vec4& a1 = s->vertex(t->i1);
        const Vec4& b0 = s->vertex(t->i2);
        const Vec4& b1 = s->vertex(t->i3);
        Vec4 dA;
        Vec4 dB;
        Vec4 g;
        Vec4 h;
        dA.setSub3(a1, a0);
        dB.setSub3(b1, b0);
        g.setSub3(a0, b0);
        h.setSub3(a1, b1);
        Vec4 n;
        n.setCross(dA, dB);
        Vec4 c1;
        Vec4 c2;
        c1.setCross(dA, n);
        c2.setCross(dB, n);
        out->normal = s->direction;
        Vec4 dots;
        dots.x = g.dot(c2);
        dots.y = g.dot(c1);
        dots.z = h.dot(c2);
        dots.w = h.dot(c1);
        int mask = dots.negativeMask();
        if (mask != 12 && mask != 3) return 1;
        float t1 = dots.x / (dots.x - dots.z);
        out->position.setInterpolate4(a0, a1, t1);
        float t2 = dots.y / (dots.y - dots.w);
        Vec4 q;
        q.setInterpolate4(b0, b1, t2);
        out->difference.setSub4(out->position, q);
        return 0;
    }
    case 13: {
        const Vec4& a = s->vertex(t->i0);
        const Vec4& b = s->vertex(t->i1);
        const Vec4& c = s->vertex(t->i2);
        const Vec4& p = s->vertex(t->i3);
        out->position = p;
        out->difference.setSub4(a, p);
        Vec4 cb;
        Vec4 ac;
        Vec4 ba;
        Vec4 n;
        cb.setSub3(c, b);
        ac.setSub3(a, c);
        ba.setSub3(b, a);
        n.setCross(cb, ac);
        n.normalize3();
        Vec4 pb;
        Vec4 pc;
        Vec4 pa;
        pb.setSub3(p, b);
        pc.setSub3(p, c);
        pa.setSub3(p, a);
        Vec4 sideB;
        Vec4 sideC;
        Vec4 sideA;
        sideB.setCross(pb, cb);
        sideC.setCross(pc, ac);
        sideA.setCross(pa, ba);
        Vec4 dots;
        dots.x = n.dot(sideB);
        dots.y = n.dot(sideC);
        dots.z = n.dot(sideA);
        dots.w = n.dot(s->direction);
        float dist = n.dot(out->difference);
        out->position.setAddMul4(p, n, dist);
        out->normal = n;
        int mask = dots.negativeMask();
        if (mask & 1) out->normal.setNeg4(n);
        return ~mask & 14;
    }
    }
    return 1;
}

int Gsk_ClosestPointPair(const Simplex* t, const Shape* s, Result* out) {
    return Gsk_ClosestPoint(t, s, out) + Gsk_ClosestPoint(t + 1, s + 1, out + 1);
}
