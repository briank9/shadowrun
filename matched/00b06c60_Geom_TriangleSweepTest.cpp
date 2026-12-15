// STATUS: 49.7% x87 dot product order, later stack slots and distance sorting differ
// FLAGS: /O2 /Gy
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
    struct FaceData {
        hkVector4 ca, ad, ab, cd;
        hkVector4 dist;
        hkVector4 normals[3];
    } faces;
    hkVector4& ca = faces.ca;
    hkVector4& ad = faces.ad;
    hkVector4& ab = faces.ab;
    hkVector4& cd = faces.cd;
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

    hkVector4* normals = faces.normals;
    normals[0].setCross(bc, bd);
    normals[1].setCross(ca, cd);
    normals[2].setCross(ab, ad);

    hkVector4 delta;
    delta.setSub4(point, verts[3]);
    const double scale = sign;
    delta.x *= scale;
    delta.y *= scale;
    delta.z *= scale;
    hkVector4 dots;
    const double ay0 = normals[0].y, dy = delta.y, ax0 = normals[0].x, dx = delta.x, az0 = normals[0].z, dz = delta.z;
    dots.x = ay0 * dy + ax0 * dx + az0 * dz;
    const double ax1 = normals[1].x, ay1 = normals[1].y, az1 = normals[1].z;
    dots.y = ay1 * dy + ax1 * dx + az1 * dz;
    dots.z = normals[2].y * dy + normals[2].x * dx + normals[2].z * dz;
    dots.w = 0.0f;

    hkVector4 absolute, signedSquares;
    absolute.x = fabsf(dots.x);
    absolute.y = fabsf(dots.y);
    absolute.z = fabsf(dots.z);
    signedSquares.x = dots.x * absolute.x;
    signedSquares.y = dots.y * absolute.y;
    signedSquares.z = dots.z * absolute.z;

    hkVector4& dist = faces.dist;
    float nx = ax0 * ax0 + ay0 * ay0 + az0 * az0;
    dist.x = nx ? signedSquares.x / nx : 3.40282e+38f;
    float ny = ax1 * ax1 + ay1 * ay1 + az1 * az1;
    dist.y = ny ? signedSquares.y / ny : 3.40282e+38f;
    float nz = normals[2].lengthSquared3();
    dist.z = nz ? signedSquares.z / nz : 3.40282e+38f;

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
