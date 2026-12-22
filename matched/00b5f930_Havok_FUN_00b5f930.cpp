// STATUS: MATCH Jacobi diagonalization of a symmetric 3x3 matrix: eigenvalues stay in a, eigenvectors go to eigenVectors
// COMPILER: RTM
// FLAGS: /O2 /Gy /GS-
// DOES: [Math] Finds the main axes of a symmetric 3x3 matrix (diagonalization), for example of an inertia tensor.
#include <math.h>
typedef float hkReal;
namespace hkMath {
    __forceinline hkReal sqrt(hkReal r) { return sqrtf(r); }
    __forceinline hkReal fabs(hkReal r) { return hkReal(::fabs(double(r))); }
}
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setZero4() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    // the products are kept in double precision
    __forceinline void normalize3()
    {
        const double b = y, a = x, c = z;
        const hkReal len2 = hkReal(a * a + b * b + c * c);
        const double d[3] = { a, b, c };
        hkReal inv;
        if (len2 != 0.0f)
            inv = 1.0f / hkMath::sqrt(len2);
        else
            inv = 0.0f;
        const double r = inv;
        for (int i = 0; i < 3; i++)
            (*this)(i) = hkReal(d[i] * r);
        w = hkReal(w * r);
    }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2)
    {
        const hkReal nx = v1.y * v2.z - v1.z * v2.y;
        const hkReal ny = v1.z * v2.x - v1.x * v2.z;
        const hkReal nz = v1.x * v2.y - v1.y * v2.x;
        x = nx; y = ny; z = nz; w = 0.0f;
    }
};
struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline hkMatrix3() {}
    __forceinline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
    __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
    __forceinline hkReal& operator()(int r, int c) { return getColumn(c)(r); }
    __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
    __forceinline void setZero() { m_col0.setZero4(); m_col1.setZero4(); m_col2.setZero4(); }
    __forceinline void setIdentity() { setZero(); m_col0(0) = 1.0f; m_col1(1) = 1.0f; m_col2(2) = 1.0f; }
    __forceinline void operator=(const hkMatrix3& m) { m_col0 = m.m_col0; m_col1 = m.m_col1; m_col2 = m.m_col2; }
    void setMul(const hkMatrix3& a, const hkMatrix3& b);   // 0xb41d70
};
struct hkRotation : hkMatrix3 {
    __forceinline void renormalize() {
        m_col0.normalize3();
        m_col1.setCross(m_col2, m_col0);
        m_col1.normalize3();
        m_col2.setCross(m_col0, m_col1);
        m_col2.normalize3();
    }
};
__forceinline hkReal hkMatrix3_findLargestOffDiagonal(const hkMatrix3& a, int& p, int& q)
{
    q = 1; p = 0;
    hkReal largest = a(1, 0) * a(1, 0);
    hkReal entry = a(2, 0); entry *= entry;
    if (entry > largest) { q = 2; p = 0; largest = entry; }
    entry = a(2, 1); entry *= entry;
    if (entry > largest) { q = 2; p = 1; largest = entry; }
    return largest;
}
// FUNCTION: 00b5f930
void hkMatrix3_diagonalizeSymmetric(hkMatrix3& a, hkRotation& eigenVectors)
{
    eigenVectors.setIdentity();
    int maxIterations = 5;
    while (maxIterations > 0)
    {
        int p, q;
        const hkReal largest = hkMatrix3_findLargestOffDiagonal(a, p, q);
        if (largest < 1.4210855e-14f) break;
        const hkReal app = a(p, p), aqq = a(q, q), apq = a(p, q); const hkReal tau = (aqq - app) / (2.0f * apq);
        const hkReal sign = (tau > 0.0f) ? 1.0f : -1.0f;
        const hkReal t = sign / (hkMath::sqrt(tau * tau + 1.0f) + hkMath::fabs(tau));
        const hkReal c = 1.0f / hkMath::sqrt(t * t + 1.0f);
        const hkReal s = t * c;
        hkMatrix3 jacobi;
        jacobi.setIdentity();
        jacobi(p, p) = c;
        jacobi(q, q) = c;
        jacobi(p, q) = -s;
        jacobi(q, p) = s;
        { hkMatrix3 temp;
        temp.setMul(jacobi, a);
        jacobi(p, q) = s;
        jacobi(q, p) = -s;
        a.setMul(temp, jacobi); }
        { hkMatrix3 temp;
        temp.setMul(eigenVectors, jacobi);
        static_cast<hkMatrix3&>(eigenVectors) = temp; }
        maxIterations--;
    }
    eigenVectors.renormalize();
}
