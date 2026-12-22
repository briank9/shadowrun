// STATUS: MATCH grows a GJK simplex to a tetrahedron, or answers directly when the shapes only touch
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Physics] Collision between two convex shapes (Havok GJK): adds support points until the start shape is a real tetrahedron (returns 0), or fills in contact normal, point and distance itself when the overlap is thinner than the limit (returns 1).
// The bodies of getExtreme (00b37d10) and Tri_ClosestPointBarycentric (00af9b00) must be visible: they decide the stack slots of v, dist and weights.
#include <math.h>
#pragma intrinsic(fabs, sqrt)
typedef float hkReal;
namespace hkMath {
    inline hkReal fabs(hkReal r) { return (hkReal)::fabs(r); }
    inline hkReal sqrtInverse(hkReal r) { return 1.0f / (hkReal)::sqrt(r); }
}
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline void setAbs3(const hkVector4& a) { x = hkMath::fabs(a.x); y = hkMath::fabs(a.y); z = hkMath::fabs(a.z); }
    __forceinline void setSub3(const hkVector4& a, const hkVector4& b) { for (int i = 0; i < 3; i++) (*this)(i) = a(i) - b(i); }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1); const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2); const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
        x = nx; y = ny; z = nz; w = 0.0f;
    }
    __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline hkReal lengthInverse3() const { const hkReal l2 = lengthSquared3(); if (l2 != 0.0f) return hkMath::sqrtInverse(l2); return 0.0f; }
    __forceinline hkReal horizontalAdd3() const { return x + y + z; }
    __forceinline void mul4(const hkReal& r) { x *= r; y *= r; z *= r; w *= r; }
    __forceinline void setMul4(hkReal r, const hkVector4& a) { x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void addMul4(hkReal r, const hkVector4& a) { x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
    __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkReal t) {
        const hkReal s = 1.0f - t;
        for (int i = 0; i < 4; i++) (*this)(i) = s * a(i) + t * b(i);
    }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
};
extern const hkVector4 g_zeroVector;                                     // 0xfeaf50
void Tri_ClosestPointBarycentric(const hkVector4& p, const hkVector4& a, const hkVector4& b, const hkVector4& c, hkReal* weights); // 0xaf9b00
struct hkBool { char b; __forceinline hkBool(bool v) : b(v) {} __forceinline operator bool() const { return b != 0; } };

struct __declspec(align(16)) Vertex {
    hkVector4 pos;
    hkVector4 a;
    hkVector4 b;
    unsigned id;
};
struct Result { hkVector4 normal; hkVector4 point; hkReal distance; };

__forceinline void calculatePerpendicularVector(const hkVector4& vectorIn, hkVector4& biVectorOut)
{
    int min = 0;
    int ok1 = 1;
    int ok2 = 2;
    hkReal a0 = hkMath::fabs(vectorIn(0));
    hkReal a1 = hkMath::fabs(vectorIn(1));
    hkReal a2 = hkMath::fabs(vectorIn(2));
    if (a1 < a0) { ok1 = 0; min = 1; a0 = a1; }
    if (a2 < a0) { ok2 = min; min = 2; }
    biVectorOut.setZero4();
    biVectorOut(ok1) = vectorIn(ok2);
    biVectorOut(ok2) = -vectorIn(ok1);
}

struct Gsk {
    char pad0[0x40];
    hkReal m_maxDistance;       // +0x40
    char pad44[0xc];
    hkReal m_eps;               // +0x50
    char pad54[0xc];
    hkVector4* m_a;             // +0x60
    hkVector4* m_b;             // +0x64
    hkVector4* m_p;             // +0x68
    int* m_num;                 // +0x6c
    __forceinline void addVertex(const Vertex& v) { m_p[*m_num] = v.pos; m_a[*m_num] = v.a; m_b[*m_num] = v.b; ++*m_num; }
    hkBool getClosest(Result& out);                                                                 // 0xb37e20
    void getSupport(const hkVector4& dir, Vertex& out);                                          // 0xb37780
    void getExtreme(const hkVector4& plane, const hkVector4& point, Vertex& out, hkReal& dist);     // 0xb37d10
    void pickCloser();                                                                              // 0xb37f80
    void pickPerpendicular();                                                                       // 0xb380b0
    int solve(Result& out, int& status);
};

// 00b37d10
inline void Gsk::getExtreme(const hkVector4& plane, const hkVector4& point, Vertex& out, hkReal& dist)
{
    hkVector4 neg; neg.setNeg4(plane);
    Vertex v;
    getSupport(plane, v);
    getSupport(neg, out);
    hkReal d1, d2;
    { hkVector4 d; d.x = v.pos.x - point.x; d.y = v.pos.y - point.y; d.z = v.pos.z - point.z; d1 = plane.dot3(d); }
    { hkVector4 d; d.x = out.pos.x - point.x; d.y = out.pos.y - point.y; d.z = out.pos.z - point.z; d2 = neg.dot3(d); }
    if (d1 >= d2) { out = v; dist = d1; } else { dist = d2; }
}

// 00af9b00
inline void Tri_ClosestPointBarycentric(const hkVector4& p, const hkVector4& a, const hkVector4& b,
                                 const hkVector4& c, hkReal* weights) {
    hkVector4 ab, cb;
    ab.setSub4(a, b);
    cb.setSub4(c, b);
    float aa = ab.lengthSquared3();
    float cc = cb.lengthSquared3();
    float ac = ab.dot3(cb);
    float product = aa * cc;
    float square = ac * ac;
    float determinant = product - square;
    if (determinant > 0.0f) {
        float inv = 1.0f / determinant;
        hkVector4 bp;
        bp.setSub4(b, p);
        float u = ab.dot3(bp);
        float v = cb.dot3(bp);
        float s = ac * v - cc * u;
        float t = ac * u - aa * v;
        weights[0] = inv * s;
        weights[1] = inv * (determinant - s - t);
        weights[2] = inv * t;
        return;
    }

    hkVector4 edge;
    edge.setSub4(a, c);
    float length = edge.lengthSquared3();
    if (aa >= cc) {
        if (length >= aa) {
            weights[1] = 0.0f;
            if (length > 0.0f) {
                hkVector4 pc;
                pc.setSub4(p, c);
                weights[0] = pc.dot3(edge) / length;
                weights[2] = 1.0f - weights[0];
            } else {
                weights[0] = 0.0f;
                weights[2] = 0.0f;
            }
        } else {
            hkVector4 pb;
            pb.setSub4(p, b);
            weights[0] = pb.dot3(ab) / aa;
            weights[1] = 1.0f - weights[0];
            weights[2] = 0.0f;
        }
    } else {
        if (cc <= length) {
            hkVector4 pc;
            pc.setSub4(p, c);
            weights[0] = pc.dot3(edge) / length;
            weights[1] = 0.0f;
            weights[2] = 1.0f - weights[0];
        } else {
            hkVector4 pb;
            pb.setSub4(p, b);
            weights[0] = 0.0f;
            weights[2] = pb.dot3(cb) / cc;
            weights[1] = 1.0f - weights[2];
        }
    }
}

// FUNCTION: 00b383a0
int Gsk::solve(Result& out, int& status)
{
    int prev = -1;      // number of the last case that added a vertex
    hkVector4 n;
    switch (*m_num)
    {
    case 0: case0:
        if (getClosest(out)) { status = 0; return 1; }
        prev = 0;
        goto case1;

    case 1: case1:
        if (!(m_p[0].lengthSquared3() <= m_eps)) {
            prev = 1;
            pickCloser();
            goto case2;
        }
        if (prev < 0) { --*m_num; goto case0; }
        status = 3;
        return 1;

    case 2: case2:
        {
            hkVector4 edge; edge.setSub3(m_p[0], m_p[1]);
            if (!(edge.lengthSquared3() <= m_eps)) {
                prev = 2;
                pickPerpendicular();
                goto case3;
            }
            if (prev < 1) { --*m_num; goto case1; }
            status = 3;
            return 1;
        }

    case 3: case3:
        {
            hkVector4 e0; e0.setSub3(m_p[0], m_p[1]);
            hkVector4 e1; e1.setSub3(m_p[1], m_p[2]);
            n.setCross(e0, e1);
            if (n.lengthSquared3() == 0.0f) {
                // flat triangle: any direction perpendicular to the edge will do
                if (prev < 2) { --*m_num; goto case2; }
                out.distance = 0.0f;
                hkVector4 e; e.setSub4(m_p[0], m_p[1]);
                calculatePerpendicularVector(e, out.normal);
                out.normal.normalize3();
                hkVector4 absP; absP.setAbs3(m_p[0]);
                const hkReal d0 = absP.horizontalAdd3();
                const hkReal d1 = absP.horizontalAdd3();     // the original uses vertex 0 twice
                const hkReal t = d0 / (d0 + d1 + 1.1920929e-07f);
                out.point.setInterpolate4(m_a[0], m_a[1], t);
                status = 0;
                return 1;
            }
            prev = 3;
            n.normalize3();
            Vertex v;
            hkReal dist;
            getExtreme(n, m_p[0], v, dist);
            if (!(dist < m_maxDistance)) { addVertex(v); goto case4; }
            out.distance = 0.0f;
            out.normal = n;
            hkReal weights[3];
            Tri_ClosestPointBarycentric(g_zeroVector, m_p[0], m_p[1], m_p[2], weights);
            hkVector4 point;
            point.setMul4(weights[0], m_a[0]);
            point.addMul4(weights[1], m_a[1]);
            point.addMul4(weights[2], m_a[2]);
            out.point = point;
            status = 0;
            return 1;
        }

    case 4: case4:
        {
            hkVector4 e0; e0.setSub3(m_p[0], m_p[1]);
            hkVector4 e1; e1.setSub3(m_p[1], m_p[2]);
            n.setCross(e0, e1);
            hkVector4 d; d.setSub3(m_p[3], m_p[0]);
            const hkReal vol = n.dot3(d);
            if (vol * vol <= n.lengthSquared3() * m_eps) {
                if (prev < 3) { --*m_num; goto case3; }
                status = 3;
                return 1;
            }
            status = 0;
            return 0;
        }
    }
    status = 3;
    return 1;
}
