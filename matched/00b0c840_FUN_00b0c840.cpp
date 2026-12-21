// STATUS: 99.1% improved from 98.6% by knobs pin dots.w + setSub3 x; left: mul4 y/z x87 fld st(0)/fmul [mem] operand forms
// FLAGS: /O2 /Gy
#include <math.h>

template<class T> __forceinline T& PIN_(T& x) { T& q = x; return q; }
struct __declspec(align(16)) Vec4 {
    union { struct { float x, y, z, w; }; float v[4]; };
    void operator=(const Vec4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
    void setSub4(const Vec4& a, const Vec4& b) {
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
    void mul4(float s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline float lengthInverse3() const {
        float l2 = dot(*this);
        float inv;
        if (l2 != 0.0f) inv = 1.0f / (float)sqrt(l2);
        else inv = 0.0f;
        return inv;
    }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    __forceinline void setAddMul4(const Vec4& p, float d, const Vec4& n) { x = p.x + d*n.x; y = p.y + d*n.y; z = p.z + d*n.z; w = p.w + d*n.w; }
    void setNeg4(const Vec4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
    __forceinline int negativeMask() const {
        return (x < 0.0f ? 8 : 0) | (y < 0.0f ? 4 : 0) | (z < 0.0f ? 2 : 0) | (w < 0.0f ? 1 : 0);
    }
};
struct Triangle { int pad0; unsigned char i0, i1, i2, point; };
struct Shape {
    char pad_0[0x100];
    Vec4 direction;
    const Vec4& vertex(unsigned char i) const { return *(const Vec4*)((const char*)this + i); }
};
struct Result { Vec4 position, difference, normal; };

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 00b0c840
static __declspec(noinline) int Tri_ProjectPoint(const Shape* s, const Triangle* t, Result* out) {
    const Vec4& a = s->vertex(J_(t->i0));
    const Vec4& b = s->vertex(J_(t->i1));
    const Vec4& c = s->vertex(J_(t->i2));
    const Vec4& p = s->vertex(t->point);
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

int Tri_ProjectPair(const Shape* s, const Triangle* t, Result* out) {
    return Tri_ProjectPoint(s, t, out) + Tri_ProjectPoint(s, t + 1, out + 1);
}
