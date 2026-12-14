// STATUS: 89.5% x87 operand order of several cross-product terms swapped (source order has no effect), mul4 z term, and the final index swap stores i1/i0 directly instead of via edx/ecx copies
// FLAGS: /O2 /Gy
// Really: intersection point of three planes (verts[] holds plane equations), indices stored sorted by the first two.
struct hkQuadReal { float v[4]; };
class __declspec(align(16)) hkVector4 {
public:
    hkQuadReal m_quad;
    float& operator()(int i) { return m_quad.v[i]; }
    const float& operator()(int i) const { return m_quad.v[i]; }
    void set(float a, float b, float c, float d) { m_quad.v[0] = a; m_quad.v[1] = b; m_quad.v[2] = c; m_quad.v[3] = d; }
    void setCross(const hkVector4& v1, const hkVector4& v2) {
        const float nx = v1(1) * v2(2) - v1(2) * v2(1);
        const float ny = v1(2) * v2(0) - v1(0) * v2(2);
        const float nz = v1(0) * v2(1) - v2(0) * v1(1);
        set(nx, ny, nz, 0.0f);
    }
    float dot3(const hkVector4& a) const {
        return (m_quad.v[0] * a.m_quad.v[0]) + (m_quad.v[1] * a.m_quad.v[1]) + (m_quad.v[2] * a.m_quad.v[2]);
    }
    void mul4(float r) { m_quad.v[0] *= r; m_quad.v[1] *= r; m_quad.v[2] *= r; m_quad.v[3] *= r; }
};
struct VertArray { hkVector4* m_data; int m_size; int m_capacity; };
struct Vertex { hkVector4 m_pos; int m_planes[3]; };
#include <math.h>
inline float hkFabs(float r) { return fabsf(r); }

// FUNCTION: 00b28f10
#define V(i) planes->m_data[i]
int Geom_RayTriangleIntersect(const VertArray* planes, int i0, int i1, int i2, Vertex* out) {
    hkVector4 d;
    hkVector4 n[3];
    n[0].setCross(V(i1), V(i2));
    n[1].setCross(V(i2), V(i0));
    n[2].setCross(V(i0), V(i1));
    float det = V(i0).dot3(n[0]);
    if (hkFabs(det) < 1.1920929e-07f) {
        return 1;
    }
    d(0) = -V(i0)(3);
    d(1) = -V(i1)(3);
    d(2) = -V(i2)(3);
    out->m_planes[0] = i0;
    out->m_planes[1] = i1;
    out->m_planes[2] = i2;
    out->m_pos(0) = n[1](0) * d(1) + n[0](0) * d(0) + n[2](0) * d(2);
    out->m_pos(1) = n[1](1) * d(1) + n[0](1) * d(0) + n[2](1) * d(2);
    out->m_pos(2) = n[1](2) * d(1) + n[0](2) * d(0) + n[2](2) * d(2);
    out->m_pos(3) = 0.0f;
    out->m_pos.mul4(1.0f / det);
    if (i0 > i1) {
        int t = i0; i0 = i1; i1 = t;
        out->m_planes[0] = i0;
        out->m_planes[1] = i1;
    }
    return 0;
}
