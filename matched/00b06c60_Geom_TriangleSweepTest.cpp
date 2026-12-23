// STATUS: 83.8% structure and length exact; left: x87 term order of the three dot products and of the first squared normal, slots of the edge vectors
// FLAGS: /O2 /Gy
// DOES: [Physics] Tests a point against the three side planes of a tetrahedron and picks the side planes that it lies nearest to or outside of.
#include <math.h>
#pragma intrinsic(fabs)
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    union { float v[4]; struct { float x, y, z, w; }; };
    float& operator()(int i) { return v[i]; }
    const float& operator()(int i) const { return v[i]; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        for (int i = 0; i < 4; i++) v[i] = a(i) - b(i);
    }
    __forceinline float dot3(const hkVector4& a) const { return v[0] * a(0) + v[1] * a(1) + v[2] * a(2); }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        double bz = b.z, ay = a.y, by = b.y, az = a.z;
        x = ay * bz - az * by;
        double bx = b.x, ax = a.x;
        y = az * bx - ax * bz;
        z = ax * by - ay * bx;
        w = 0;
    }
    __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline float lengthSquared3() const { return x * x + y * y + z * z; }
};

extern const char g_nextIdx[5];
extern const hkReal hkMinusOne;

// 00b05910
static __declspec(noinline) int Geom_ClipPlanesToPoint(const hkVector4& point, hkReal* w, const hkVector4* verts)
{
    for (int i = 0; i < 3; i++) {
        const int a = g_nextIdx[i + 2];
        const int b = g_nextIdx[i];
        if (w[a] >= 0.0f && w[b] >= 0.0f) {
            hkVector4 e0, e1, p, q;
            const hkVector4& va = verts[a]; e0.setSub4(va, verts[i]);
            const hkVector4& vb = verts[b]; e1.setSub4(vb, verts[i]);
            p.setSub4(point, verts[i]);
            q.setSub4(verts[3], verts[i]);
            const hkReal pe0 = p.dot3(e0);
            const hkReal pe1 = p.dot3(e1);
            const hkReal qe0 = q.dot3(e0);
            const hkReal qe1 = q.dot3(e1);
            if (qe0 * pe1 < qe1 * pe0) {
                w[b] = hkMinusOne;
            } else {
                w[a] = hkMinusOne;
            }
        }
    }
    if (w[0] > 0.0f) return 0;
    if (w[1] > 0.0f) return 1;
    if (w[2] > 0.0f) return 2;
    return -1;
}

inline void swapReal(hkReal& a, hkReal& b) {
    hkReal t = a;
    a = b;
    b = t;
}

// FUNCTION: 00b06c60
static __declspec(noinline) int Geom_TriangleSweepTest(const hkVector4& point, const hkVector4* verts, hkReal sign)
{
    hkVector4 bc, bd;
    hkVector4 ca, ad, ab, cd;
    hkVector4 normals[3];
    bc.x = verts[2].x - verts[1].x;
    bc.y = verts[2].y - verts[1].y;
    bc.z = verts[2].z - verts[1].z;
    double ax = verts[0].x;
    ca.x = ax - verts[2].x;
    double ay = verts[0].y;
    ca.y = ay - verts[2].y;
    double az = verts[0].z;
    ca.z = az - verts[2].z;
    ab.x = verts[1].x - ax;
    ab.y = verts[1].y - ay;
    ab.z = verts[1].z - az;
    ad.x = verts[3].x - ax;
    ad.y = verts[3].y - ay;
    ad.z = verts[3].z - az;
    bd.x = verts[3].x - verts[1].x;
    bd.y = verts[3].y - verts[1].y;
    bd.z = verts[3].z - verts[1].z;
    cd.x = verts[3].x - verts[2].x;
    cd.y = verts[3].y - verts[2].y;
    cd.z = verts[3].z - verts[2].z;

    normals[0].setCross(bc, bd);
    normals[1].setCross(ca, cd);
    normals[2].setCross(ab, ad);

    hkVector4 delta;
    delta.setSub4(point, verts[3]);
    { const double scale = sign; delta.x *= scale; delta.y *= scale; delta.z *= scale; }
    hkVector4 dots;
    const double ay0 = normals[0].y, dy = delta.y, ax0 = normals[0].x, dx = delta.x, az0 = normals[0].z, dz = delta.z;
    dots.x = ax0 * dx + (ay0 * dy) + az0 * dz;
    const double ax1 = normals[1].x, ay1 = normals[1].y, az1 = normals[1].z;
    dots.y = ax1 * dx + (ay1 * dy + az1 * dz);
    const double ay2 = normals[2].y, ax2 = normals[2].x, az2 = normals[2].z;
    dots.z = ay2 * dy + ax2 * dx + az2 * dz;
    dots.w = 0.0f;

    hkVector4 absolute, signedSquares;
    absolute.x = fabsf(dots.x);
    absolute.y = fabsf(dots.y);
    absolute.z = fabsf(dots.z);
    signedSquares.x = dots.x * absolute.x;
    signedSquares.y = dots.y * absolute.y;
    signedSquares.z = dots.z * absolute.z;

    const hkReal big = 3.40282e+38f;
    hkVector4 dist;
    hkReal nx = ax0 * ax0 + (ay0 * ay0) + az0 * az0;
    if (nx != 0.0f) dist.x = signedSquares.x / nx; else dist.x = big;
    hkReal ny = ay1 * ay1 + ax1 * ax1 + az1 * az1;
    if (ny != 0.0f) dist.y = signedSquares.y / ny; else dist.y = big;
    hkReal nz = ay2 * ay2 + ax2 * ax2 + az2 * az2;
    if (nz != 0.0f) dist.z = signedSquares.z / nz; else dist.z = big;

    int index = 1;
    if (dist.x > dist.y) {
        swapReal(dist.x, dist.y);
        index = 0;
    }
    if (dist.y > dist.z) {
        swapReal(dist.y, dist.z);
        if (dist.x > dist.y)
            swapReal(dist.x, dist.y);
    } else {
        index = 2;
    }
    if (dist.z < 1.0000001e-6f)
        return -1;
    if (dist.z > dist.y * (double)1.1f)
        return index;
    hkVector4 weights = dots;
    return Geom_ClipPlanesToPoint(point, weights.v, verts);
}

int FindSimplexFace(const hkVector4& p, const hkVector4* v, hkReal sign)
{
    return Geom_TriangleSweepTest(p, v, sign);
}
