// STATUS: 57.9% NOFILE written from disassembly: GSK simplex closest point switch on dimA*4+dimB (6 cases, sister 00b0c840 = case 13); structure, regs, frame and case offsets match; left: x87 operand order in crosses/dots/interpolations (commutation-insensitive)
// FLAGS: /O2 /Gy
#include <math.h>

template<class T> __forceinline T& PIN_(T& x) { T& q = x; return q; }
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct __declspec(align(16)) Vec4 {
    union { struct { float x, y, z, w; }; float v[4]; };
    __forceinline void operator=(const Vec4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
    __forceinline void setSub4(const Vec4& a, const Vec4& b) {
        for (int i = 0; i < 4; ++i) v[i] = a.v[i] - b.v[i];
    }
    __forceinline void setSub3(const Vec4& a, const Vec4& b) { PIN_(x) = a.x-b.x; y = a.y-b.y; z = a.z-b.z; }
    __forceinline void setCross(const Vec4& a, const Vec4& b) {
        float i = a.y * b.z - a.z * b.y;
        float j = a.z * b.x - a.x * b.z;
        float k = a.x * b.y - a.y * b.x;
        x = i; y = j; z = k; w = 0.0f;
    }
    __forceinline float dot(const Vec4& v) const { return x*v.x + y*v.y + z*v.z; }
    __forceinline void mul4(float s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline float lengthInverse3() const {
        float l2 = dot(*this);
        float inv;
        if (l2 != 0.0f) inv = 1.0f / (float)sqrt(l2);
        else inv = 0.0f;
        return inv;
    }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    __forceinline void setAddMul4(const Vec4& p, float d, const Vec4& n) { x = J_(p.x + d*n.x); y = p.y + d*n.y; z = p.z + d*n.z; w = p.w + d*n.w; }
    __forceinline void setInterpolate4(const Vec4& a, const Vec4& b, float t) {
        float s = 1.0f - t;
        x = s * a.x + t * b.x; y = s * a.y + t * b.y; z = s * a.z + t * b.z; w = s * a.w + t * b.w;
    }
    __forceinline void setNeg4(const Vec4& a) { x = J_(-a.x); y = -a.y; z = -a.z; w = -a.w; }
    __forceinline int negativeMask3() const {
        return (x < 0.0f ? 8 : 0) | (y < 0.0f ? 4 : 0) | (z < 0.0f ? 2 : 0);
    }
    __forceinline int negativeMask() const {
        return (x < 0.0f ? 8 : 0) | (y < 0.0f ? 4 : 0) | (z < 0.0f ? 2 : 0) | (w < 0.0f ? 1 : 0);
    }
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
        float lsq = PIN_(d.x)*d.x + d.y*d.y + d.z*d.z;
        if (lsq > s->m_11c) return 1;
        J_(out)->difference = d;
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
        float tt = dots.x / (dots.x + dots.y);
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
        PIN_(dots.w) = n.dot(s->direction);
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
        PIN_(dots.z) = c.dot(c);
        float lsq = d.dot(d);
        int mask = dots.negativeMask3();
        if (s->m_11c * lsq < 0.0f || (mask & 0xc)) return 1;
        float tt = dots.x / (dots.x + dots.y);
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
        { Vec4& q = out->normal; q = s->direction; }
        Vec4 dots;
        dots.x = g.dot(c2);
        dots.y = g.dot(c1);
        dots.z = h.dot(c2);
        dots.w = h.dot(c1);
        int mask = (dots.x < 0.0f ? 8 : 0) | (dots.z < 0.0f ? 2 : 0) | (dots.y < 0.0f ? 4 : 0) | (dots.w < 0.0f ? 1 : 0);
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
        PIN_(dots.w) = n.dot(s->direction);
        float dist = n.dot(out->difference);
        out->position.setAddMul4(p, dist, n);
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
