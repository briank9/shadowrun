// STATUS: 92.7% x87 cross operand order in r1.z/r2.y/r2.z and sort() tail (forwarded mov edx,edi) differ; 7 unused const float& refs before idx fix r0.z
// FLAGS: /O2 /Gy
// Really: intersection point of three planes (Havok convex-hull helper), returns 1 if the planes are degenerate.
#include <math.h>
namespace hkMath {
    inline float fabs(float r) { return fabsf(r); }
}
extern const float g_planeEps;                        // 0x00f30dc4

class __declspec(align(16)) hkVector4 {
public:
    float x, y, z, w;
    __forceinline void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const float nx = v1.y * v2.z - v1.z * v2.y;
        const float ny = v1.z * v2.x - v1.x * v2.z;
        const float nz = v1.x * v2.y - v1.y * v2.x;
        set(nx, ny, nz, 0.0f);
    }
    __forceinline float dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline void setMul3(const struct hkMatrix3& r, const hkVector4& v);
    __forceinline void mul4(float s) { x *= s; y *= s; z *= s; w *= s; }
};
struct hkMatrix3 { hkVector4 m_col[3]; };
__forceinline void hkVector4::setMul3(const hkMatrix3& r, const hkVector4& v)
{
    const float v0 = v.x; const float v1 = v.y; const float v2 = v.z;
    x = r.m_col[0].x * v0 + r.m_col[1].x * v1 + r.m_col[2].x * v2;
    y = (r.m_col[1].y * v1 + r.m_col[0].y * v0) + r.m_col[2].y * v2;
    z = r.m_col[0].z * v0 + r.m_col[1].z * v1 + r.m_col[2].z * v2;
    w = 0.0f;
}
template<class T> __forceinline void hkSwap(T& a, T& b) { T t = a; a = b; b = t; }
struct VertArray { hkVector4* m_data; int m_size; int m_capacity; };
struct PlaneVertex { hkVector4 m_pos; int m_planes[3]; };

// FUNCTION: 00b28f10
int Geom_RayTriangleIntersect(const VertArray* planes, int ia, int ib, int ic, PlaneVertex& out)
{
    const float& d1_0 = planes->m_data[ia].x; const float& d1_1 = planes->m_data[ia].x; const float& d1_2 = planes->m_data[ia].x; const float& d1_3 = planes->m_data[ia].x; const float& d1_4 = planes->m_data[ia].x; const float& d1_5 = planes->m_data[ia].x; const float& d1_6 = planes->m_data[ia].x;
    const int idx[3] = { ia, ib, ic };
    hkMatrix3 r;
    for (int i = 0; i < 3; i++) r.m_col[i].setCross(planes->m_data[idx[(i+1)%3]], planes->m_data[idx[(i+2)%3]]);
    const hkVector4& a = planes->m_data[ia];
    const hkVector4& b = planes->m_data[ib];
    const hkVector4& c = planes->m_data[ic];
    float det = a.dot3(r.m_col[0]);
    if (hkMath::fabs(det) < 1.1920929e-07f)
        return 1;
    hkVector4 d;
    d.x = -a.w;
    d.y = -b.w;
    d.z = -c.w;
    int p0 = ia; int p1 = ib;
    out.m_planes[0] = p0;
    out.m_planes[1] = p1;
    out.m_planes[2] = ic;
    out.m_pos.setMul3(r, d);
    out.m_pos.mul4(1.0f / *(volatile float*)&det);
    if (p0 > p1) {
        hkSwap(p0, p1);
        out.m_planes[0] = p0;
        out.m_planes[1] = p1;
    }
    return 0;
}
