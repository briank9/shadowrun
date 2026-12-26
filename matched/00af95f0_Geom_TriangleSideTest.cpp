// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Tells whether a point lies over a triangle or outside which edges, with values worked out in advance.
// NAME: hkCollideTriangleUtil_pointTriangleSide_00af95f0
#include <math.h>
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void addMul4(hkReal t, const hkVector4& a) { x += t * a.x; y += t * a.y; z += t * a.z; w += t * a.w; }
    __forceinline hkReal dot3(const hkVector4& o) const { return x * o.x + y * o.y + z * o.z; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        x = a.y * b.z - a.z * b.y;
        y = a.z * b.x - a.x * b.z;
        z = a.x * b.y - a.y * b.x;
        w = 0.0f;
    }
    __forceinline void mul4(hkReal t) { x *= t; y *= t; z *= t; w *= t; }
    __forceinline void setMul4(hkReal t, const hkVector4& a) { x = t * a.x; y = t * a.y; z = t * a.z; w = t * a.w; }
    __forceinline void negate4() { x = -x; y = -y; z = -z; w = -w; }
    __forceinline int greater4(const hkVector4& v) const {
        return (v.x < x ? 8 : 0) | (v.y < y ? 4 : 0) | (v.z < z ? 2 : 0) | (v.w < w ? 1 : 0);
    }
    __forceinline hkReal normalize3() {
        hkReal len = sqrtf(dot3(*this));
        mul4(1.0f / len);
        return len;
    }
};

// 0x00af8ec0
__declspec(noinline) int Geo_ClosestPointOnSegment(const hkVector4& p, const hkVector4& a, const hkVector4& b, hkVector4& out)
{
    hkVector4 ap; ap.setSub4(p, a);
    hkVector4 ab; ab.setSub4(b, a);
    hkReal proj = ab.dot3(ap);
    hkReal lenSq = ab.dot3(ab);
    if (proj <= 0.0f) {
        out = a;
        return 8;
    }
    if (lenSq <= proj) {
        out.setAdd4(a, ab);
        return 4;
    }
    out = a;
    hkReal t = proj / lenSq;
    out.addMul4(t, ab);
    return 0;
}

extern const hkVector4 g_zero; // 0xfeaf50
extern const signed char g_feature[16]; // 0xfea5a0
extern const signed char g_neighbor[5]; // 0xfea5b0
struct Contact {
    hkVector4 normal;
    hkReal distance;
};

// FUNCTION: 00af95f0
int Geom_TriangleSideTest(const hkVector4& p, const hkVector4* tri, const hkVector4& coeff, Contact& result)
{
    hkVector4 bp, ab, cb;
    bp.setSub4(tri[1], p);
    ab.setSub4(tri[0], tri[1]);
    hkReal u = ab.dot3(bp);
    cb.setSub4(tri[2], tri[1]);
    hkReal v = cb.dot3(bp);
    hkReal s = coeff.z * v - coeff.y * u;
    hkReal t = coeff.z * u - coeff.x * v;
    const hkReal tolerance = 0.001f;
    hkVector4 weights;
    weights.x = s + tolerance;
    weights.y = 1.0f + tolerance - s - t;
    weights.z = t + tolerance;
    weights.w = tolerance;

    int mask = weights.greater4(g_zero) & 14;
    if (mask == 14) {
        result.normal.setCross(ab, cb);
        result.normal.mul4(coeff.w);
        result.distance = result.normal.dot3(bp);
        if (result.distance > 0.0f)
            result.normal.negate4();
        else
            result.distance = -result.distance;
        return 0;
    }

    int i = g_feature[mask];
    hkVector4 closest[2];
    hkVector4& q = closest[0];
    if (i < 0) {
        i += 8;
        Geo_ClosestPointOnSegment(p, tri[g_neighbor[i+2]], tri[g_neighbor[i]], q);
        result.normal.setSub4(p, q);
        result.distance = result.normal.normalize3();
        return 1;
    }

    hkVector4& r = closest[1];
    Geo_ClosestPointOnSegment(p, tri[i], tri[g_neighbor[i+2]], q);
    Geo_ClosestPointOnSegment(p, tri[g_neighbor[i]], tri[i], r);
    hkVector4 a, b;
    a.setSub4(p, q);
    b.setSub4(p, r);
    hkReal sa = a.dot3(a);
    hkReal sb = b.dot3(b);
    if (sa < sb) {
        hkReal inv = 1.0f / sqrtf(sa);
        result.distance = sa * inv;
        a.y = a.y; // no-op self-assign: fixes x87 load order of sa
        result.normal.setMul4(inv, a);
    } else {
        hkReal inv = 1.0f / sqrtf(sb);
        result.distance = sb * inv;
        b.y = b.y;
        result.normal.setMul4(inv, b);
    }
    return 1;
}
