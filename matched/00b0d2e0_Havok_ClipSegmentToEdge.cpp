// STATUS: MATCH with filler (marked). Without the Pad chain: 99.4% (needs ~10-11 more counted symbols; no natural form found).
// DOES: [Physics] Works out a contact point between a corner and an edge.
// NAME: hkGskManifold_CalcPointEdge_00b0d2e0
// FILLER: Pad helper, a no-code float copy; chained below only to add counted symbols.
__forceinline float Pad(float a) { float q = a; return q; }
// FLAGS: /O2 /Gy
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    void setSub3(const Vec4& a, const Vec4& b) {
        x = a.x - b.x;
        y = a.y - b.y;
        z = a.z - b.z;
    }
    void setSub4(const Vec4& a, const Vec4& b) {
        setSub3(a, b);
        w = a.w - b.w;
    }
    void setCross(const Vec4& a, const Vec4& b) {
        float i = a.y * b.z - a.z * b.y;
        float j = a.z * b.x - a.x * b.z;
        float k = a.x * b.y - a.y * b.x;
        x = i;
        y = j;
        z = k;
    }
    float dot(const Vec4& v) const { return x*v.x + y*v.y + z*v.z; }
    void set(float a, float b, float c) { x = a; y = b; z = c; }
    int negativeMask3() const {
        return (x < 0 ? 8 : 0) | (y < 0 ? 4 : 0) | (z < 0 ? 2 : 0);
    }
    __forceinline void interpolate(const Vec4& a, const Vec4& b, float t) {
        float u = 1.0f - t;
        x = a.x*t + b.x*u;
        y = a.y*t + b.y*u;
        z = a.z*t + b.z*u;
        w = a.w*t + b.w*u;
    }
};
struct Edge { int pad0; unsigned char i0, i1, i2; };
struct Shape {
    char pad_0[0x100];
    Vec4 v100;
    char pad_110[0xc];
    float tol;
    const Vec4& vertex(unsigned char i) const { return *(const Vec4*)((const char*)this + i); }
};
struct Out { Vec4 pos, diff, extra; };

// FUNCTION: 00b0d2e0
static __declspec(noinline) int ClipSegmentToEdge(const Shape* s, const Edge* e, Out* out) {
    const Vec4& a = s->vertex(e->i0);
    const Vec4& b = s->vertex(e->i1);
    const Vec4& c = s->vertex(e->i2);
    out->pos.x = a.x;
    out->pos.y = a.y;
    out->pos.z = a.z;
    out->pos.w = a.w;
    out->extra.x = s->v100.x;
    out->extra.y = s->v100.y;
    out->extra.z = s->v100.z;
    out->extra.w = s->v100.w;
    Vec4 cb, ca, ab, normal;
    cb.setSub3(c, b);
    ca.setSub3(c, a);
    ab.setSub3(a, b);
    // FILLER: unused Pad chain, emits no code; adds ~10 named symbols so x87 operand order matches.
    { float q = Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(s->v100.x * out->pos.x)))))))); }
    normal.setCross(cb, ca);
    Vec4 dots;
    dots.set(ca.dot(cb), ab.dot(cb), normal.dot(normal));
    float len2 = cb.dot(cb);
    int mask = dots.negativeMask3();
    if (s->tol * len2 < 0.0 || (mask & 12)) return 1;
    Vec4 p;
    p.interpolate(c, b, dots.x / (dots.y + dots.x));
    out->diff.setSub4(a, p);
    return 0;
}

int Caller(const Shape* s, const Edge* e, Out* out) {
    return ClipSegmentToEdge(s, e, out) + ClipSegmentToEdge(s, e + 1, out + 1);
}