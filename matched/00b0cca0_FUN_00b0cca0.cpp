// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out a contact point between two edges.
// NAME: hkGskManifold_CalcEdgeEdge_00b0cca0
struct __declspec(align(16)) Vec4 {
    union { float v[4]; struct { float x, y, z, w; }; };
    __forceinline void setSub3(const Vec4& a, const Vec4& b) {
        x = a.x - b.x;
        y = a.y - b.y;
        z = a.z - b.z;
    }
    __forceinline void setSub4(const Vec4& a, const Vec4& b) {
        setSub3(a, b);
        w = a.w - b.w;
    }
    __forceinline void setCross(const Vec4& a, const Vec4& b) {
        for (int n = 0; n < 3; ++n) {
            int i = (n + 1) % 3;
            int j = (n + 2) % 3;
            v[n] = a.v[i] * b.v[j] - a.v[j] * b.v[i];
        }
    }
    __forceinline float dot(const Vec4& v) const { return x*v.x + y*v.y + z*v.z; }
    __forceinline int negativeMask() const {
        return (x < 0 ? 8 : 0) | (y < 0 ? 4 : 0) | (z < 0 ? 2 : 0) | (w < 0 ? 1 : 0);
    }
    __forceinline void interpolate(const Vec4& a, const Vec4& b, float t) {
        float u = 1.0f - t;
        x = u*a.x + t*b.x;
        y = u*a.y + t*b.y;
        z = u*a.z + t*b.z;
        w = u*a.w + t*b.w;
    }
};
struct Edge { int pad0; unsigned char i0, i1, i2, i3; };
struct Shape {
    char pad_0[0x100];
    Vec4 v100;
    char pad_110[0xc];
    float tol;
    const Vec4& vertex(unsigned char i) const { return *(const Vec4*)((const char*)this + i); }
};
struct Out { Vec4 pos, diff, extra; };

// FUNCTION: 00b0cca0
static __declspec(noinline) int ClipEdges(Out* out, const Edge* e, const Shape* s) {
    const Vec4& a = s->vertex(e->i0);
    const Vec4& b = s->vertex(e->i1);
    const Vec4& c = s->vertex(e->i2);
    const Vec4& d = s->vertex(e->i3);

    Vec4 ab, cd, ac, bd, normal, planeAB, planeCD;
    ab.setSub3(b, a);
    cd.setSub3(d, c);
    ac.setSub3(a, c);
    bd.setSub3(b, d);
    normal.setCross(ab, cd);
    planeAB.setCross(ab, normal);
    planeCD.setCross(cd, normal);

    out->extra.x = s->v100.x;
    out->extra.y = s->v100.y;
    out->extra.z = s->v100.z;
    out->extra.w = s->v100.w;

    bd.y = bd.y;
    ac.x = ac.x;
    Vec4 dots;
    dots.x = ac.dot(planeCD);
    dots.y = ac.dot(planeAB);
    dots.z = bd.dot(planeCD);
    dots.w = bd.dot(planeAB);
    int mask = dots.negativeMask();
    if (mask != 12 && mask != 3) return 1;

    out->pos.interpolate(a, b, dots.x / (dots.x - dots.z));
    out->pos.y = out->pos.y;
    Vec4 point;
    point.interpolate(c, d, dots.y / (dots.y - dots.w));
    out->diff.setSub4(out->pos, point);
    return 0;
}

int Caller(const Shape* s, const Edge* e, Out* out) {
    return ClipEdges(out, e, s) + ClipEdges(out + 1, e + 1, s);
}
