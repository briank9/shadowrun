// STATUS: 96.6% x87 only: 5 products load st/mem operands the other way round (fld m;fmul st vs fld st;fmul m), rest identical
// FLAGS: /O2 /Gy
typedef float hkReal;
struct hkTransform;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    __forceinline void setNeg4(const hkVector4& o) { x = -o.x; y = -o.y; z = -o.z; w = -o.w; }
    __forceinline void setSub3(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
    __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline void setRotatedInverseDir(const hkTransform& t, const hkVector4& v);
    __forceinline void setTransformedPos(const hkTransform& t, const hkVector4& v);
};
struct hkTransform { hkVector4 c0, c1, c2, t; };
__forceinline void hkVector4::setRotatedInverseDir(const hkTransform& t, const hkVector4& v) {
    hkReal b0 = v.x, b1 = v.y, b2 = v.z;
    x = t.c0.x * b0 + t.c0.y * b1 + t.c0.z * b2;
    y = t.c1.x * b0 + t.c1.y * b1 + t.c1.z * b2;
    z = t.c2.x * b0 + t.c2.y * b1 + t.c2.z * b2;
    w = 0.0f;
}
__forceinline void hkVector4::setTransformedPos(const hkTransform& t, const hkVector4& v) {
    const hkVector4& c1 = t.c1;
    hkReal b0 = v.x, b1 = v.y, b2 = v.z;
    x = c1.x * b1 + t.c0.x * b0 + t.c2.x * b2 + t.t.x;
    y = c1.y * b1 + t.c0.y * b0 + t.c2.y * b2 + t.t.y;
    z = c1.z * b1 + t.c0.z * b0 + t.c2.z * b2 + t.t.z;
}
struct Shape { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void getSupportingVertex(const hkVector4& dir, hkVector4& out) const; };
struct Result { hkVector4 a; hkVector4 b; hkVector4 plane; };

// FUNCTION: 00b3b620
static __declspec(noinline) void updateBest(const Shape* A, const hkVector4& dir, const hkTransform& T, const Shape* B, Result& out)
{
    hkVector4 neg; neg.setNeg4(dir);
    hkVector4 pa, pb;
    A->getSupportingVertex(neg, pa);
    hkVector4 d; d.setRotatedInverseDir(T, dir);
    B->getSupportingVertex(d, pb);
    hkVector4 w; w.setTransformedPos(T, pb);
    hkVector4 diff; diff.setSub3(pa, w);
    hkReal dist = dir.dot3(diff);
    if (dist > out.plane.w) {
        out.plane = dir;
        out.a = pa;
        out.b = pb;
        out.plane.w = dist;
    }
}
extern hkVector4 g_dirs[3];
void collide(const Shape* A, const Shape* B, const hkTransform& T, Result& out)
{
    for (int i = 0; i < 3; i++) {
        hkVector4 n; n = g_dirs[i];
        updateBest(A, n, T, B, out);
        n.setNeg4(n);
        updateBest(A, n, T, B, out);
    }
}
