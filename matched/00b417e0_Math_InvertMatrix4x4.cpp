// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Works out the reverse of a 3x3 matrix; fails when it has none.
// NAME: hkMatrix3_invert
#include <math.h>
typedef float hkReal;
enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };
struct hkSimdReal { hkReal m_real; __forceinline hkSimdReal(hkReal r) : m_real(r) {} __forceinline operator hkReal() const { return m_real; } };
struct hkQuadReal { float x, y, z, w; };
struct __declspec(align(16)) hkVector4 {
    hkQuadReal m_quad;
    __forceinline hkReal& operator()(int i) { return reinterpret_cast<hkReal*>(&m_quad)[i]; }
    __forceinline const hkReal& operator()(int i) const { return reinterpret_cast<const hkReal*>(&m_quad)[i]; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { { float& q = m_quad.x; q = a; } m_quad.y = b; m_quad.z = c; m_quad.w = d; }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
        const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
        const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
        this->set(nx, ny, nz, 0.0f);
    }
    __forceinline hkSimdReal dot3(const hkVector4& a) const { return (m_quad.x * a.m_quad.x) + (m_quad.y * a.m_quad.y) + (m_quad.z * a.m_quad.z); }
    __forceinline void setMul4(hkReal r, const hkVector4& a) { m_quad.x = r * a.m_quad.x; m_quad.y = r * a.m_quad.y; m_quad.z = r * a.m_quad.z; m_quad.w = r * a.m_quad.w; }
};

namespace hkMath {
inline hkReal fabs(hkReal r) { return fabsf(r); }
}
namespace hkAlgorithm {
template<class T> __forceinline void swap(T& x, T& y) { T t(x); x = y; y = t; }
}

struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
    __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
    __forceinline void transpose() {
        hkAlgorithm::swap(m_col1(0), m_col0(1));
        hkAlgorithm::swap(m_col2(0), m_col0(2));
        hkAlgorithm::swap(m_col2(1), m_col1(2));
    }
    hkResult invert(hkReal epsilon);
};

// FUNCTION: 00b417e0
hkResult hkMatrix3::invert(hkReal epsilon)
{
    hkVector4 r0; r0.setCross(getColumn(1), getColumn(2));
    hkVector4 r1; r1.setCross(getColumn(2), getColumn(0));
    hkVector4 r2; r2.setCross(getColumn(0), getColumn(1));

    hkReal determinant = getColumn(0).dot3(r0);
    hkReal absDet = hkMath::fabs(determinant);

    if (absDet > epsilon * epsilon * epsilon)
    {
        hkSimdReal dinv = 1.0f / determinant;
        getColumn(0).setMul4(dinv, r0);
        getColumn(1).setMul4(dinv, r1);
        getColumn(2).setMul4(dinv, r2);
        this->transpose();
        return HK_SUCCESS;
    }
    return HK_FAILURE;
}
