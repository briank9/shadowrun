// STATUS: 58.8% GSK simplex closest point switch on dimA*4+dimB (6 cases, sister 00b0c840 = case 13), stock Havok vector class, no fillers; structure, regs, frame match; left: in case 10 the 8 bit of the mask belongs in edi (ours on the stack), and about 60 rows of x87 operand order in the dots and the case 7, 10 and 13 products
// FLAGS: /O2 /Gy
// DOES: [Physics] Finds the closest points of two convex shapes from the corners they share at the moment (point, edge or triangle on each side): writes position, distance vector and normal, or says that the corner set is no good.
#include <math.h>
typedef float hkReal;
namespace hkMath {
  __forceinline hkReal sqrt(const hkReal r) { return hkReal(::sqrt(r)); }
  __forceinline hkReal sqrtInverse(const hkReal r) { return 1.0f / hkMath::sqrt(r); }
  __forceinline hkReal fabs(hkReal r) { return fabsf(r); }
}
typedef hkReal hkSimdReal;
typedef hkSimdReal hkSimdRealParameter;
struct hkQuadReal { hkReal x, y, z, w; };
struct hkQuaternion; struct hkMatrix3; struct hkTransform;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkQuadReal& getQuad() { return reinterpret_cast<hkQuadReal&>(x); }
  __forceinline const hkQuadReal& getQuad() const { return reinterpret_cast<const hkQuadReal&>(x); }
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline hkSimdReal getSimdAt(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void set(const hkReal& a, const hkReal& b, const hkReal& c, const hkReal& d) { x = a; y = b; z = c; w = d; }
  __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
  __forceinline void setZero4() { x = y = z = w = 0; }
  __forceinline void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
  __forceinline void sub4(const hkVector4& v) { x -= v.x; y -= v.y; z -= v.z; w -= v.w; }
  __forceinline void setAdd4(const hkVector4& v0, const hkVector4& v1) { x = v0.x + v1.x; y = v0.y + v1.y; z = v0.z + v1.z; w = v0.w + v1.w; }
  __forceinline void setSub4(const hkVector4& v0, const hkVector4& v1) { x = v0.x - v1.x; y = v0.y - v1.y; z = v0.z - v1.z; w = v0.w - v1.w; }
  __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline void mul4(double s) { x *= s; y *= s; z *= s; w *= s; }
  __forceinline void setMul4(hkSimdRealParameter rs, const hkVector4& a) { const hkReal& r = rs; x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
  __forceinline void addMul4(hkSimdRealParameter rs, const hkVector4& a) { const hkReal& r = rs; x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
  __forceinline void subMul4(hkSimdRealParameter rs, const hkVector4& a) { const hkReal& r = rs; x -= r * a.x; y -= r * a.y; z -= r * a.z; w -= r * a.w; }
  __forceinline void addMul4(const hkVector4& a, const hkVector4& b) { x += a.x * b.x; y += a.y * b.y; z += a.z * b.z; w += a.w * b.w; }
  __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkSimdRealParameter r) { x = a.x + r * b.x; y = a.y + r * b.y; z = a.z + r * b.z; w = a.w + r * b.w; }
  __forceinline void setAddMul4(const hkVector4& a, const hkVector4& m0, const hkVector4& m1) { x = a.x + m0.x * m1.x; y = a.y + m0.y * m1.y; z = a.z + m0.z * m1.z; w = a.w + m0.w * m1.w; }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1); const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2); const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0); hkVector4& d = *this; d(0) = nx; d(1) = ny; d(2) = nz; d(3) = 0.0f;
  }
  __forceinline void setInterpolate4(const hkVector4& v0, const hkVector4& v1, hkSimdRealParameter rt) {
    hkReal t = hkReal(rt); hkReal s = 1.0f - t; hkVector4& d = *this; d(0) = s * v0(0) + t * v1(0); d(1) = s * v0(1) + t * v1(1); d(2) = s * v0(2) + t * v1(2); d(3) = s * v0(3) + t * v1(3);
  }
  __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a(0)) + (y * a(1)) + (z * a(2)); }
  __forceinline hkSimdReal dot4(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z) + (w * a.w); }
  __forceinline hkSimdReal lengthSquared3() const { return this->dot3(*this); }
  __forceinline hkSimdReal lengthSquared4() const { return this->dot4(*this); }
  __forceinline hkSimdReal length3() const { return hkMath::sqrt((x * x) + (y * y) + (z * z)); }
  __forceinline hkSimdReal lengthInverse3() const { hkReal l2 = (x*x) + (y*y) + (z*z); return l2 ? hkMath::sqrtInverse(l2) : 0; }
  __forceinline hkSimdReal lengthInverse4() const { hkReal l2 = (x*x) + (y*y) + (z*z) + (w*w); return l2 ? hkMath::sqrtInverse(l2) : 0; }
  __forceinline void normalize3() { this->mul4(this->lengthInverse3()); }
  __forceinline void normalize4() { this->mul4(this->lengthInverse4()); }
  __forceinline void setBroadcast(const hkVector4& v, int i) { hkReal r = (&v.x)[i]; x = r; y = r; z = r; w = r; }
  __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
  __forceinline void setRotatedDir(const hkQuaternion& quat, const hkVector4& direction);
  __forceinline void setRotatedInverseDir(const hkQuaternion& quat, const hkVector4& direction);
  __forceinline int lessZero3() const { return ((x < 0) ? 8 : 0) | ((y < 0) ? 4 : 0) | ((z < 0) ? 2 : 0); }
  __forceinline int lessZero() const { return ((x < 0) ? 8 : 0) | ((y < 0) ? 4 : 0) | ((z < 0) ? 2 : 0) | ((w < 0) ? 1 : 0); }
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
    switch (t->dimA * 4 + t->dimB) {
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
        dots.x = e.dot3(d);
        dots.y = f.dot3(d);
        dots.z = c.dot3(c);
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
        dots.x = g.dot3(c2);
        dots.y = g.dot3(c1);
        dots.z = h.dot3(c2);
        dots.w = h.dot3(c1);
        int mask = dots.lessZero(); if (mask != 12 && mask != 3) return 1;
        float t1 = dots.x / (dots.x - dots.z);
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
        float dist = n.dot3(out->difference);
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
