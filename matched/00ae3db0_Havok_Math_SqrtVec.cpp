// STATUS: 86.2% tridiagonalize (Householder) + implicit QL, same size; align(16) on e[] gives the and esp,-16 frame but leaves an 8-byte gap above e, so temps sit 8 low (orig: e,d adjacent at the top, double temp right below e, 8 unused bytes at frame bottom)
// DOES: [Math] Finds the eigenvectors of a symmetric 3x3 matrix in place (tridiagonal QL); false when it does not converge in maxIter steps.
// COMPILER: RTM
// FLAGS: /O2 /Gy
#include <math.h>
typedef float hkReal;
static __forceinline hkReal hkSqrt(hkReal r) { return (hkReal)sqrt(r); }
static __forceinline hkReal hkFabs(hkReal r) { return (hkReal)fabsf(r); }
struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} };
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline hkReal length3() const { return hkSqrt(lengthSquared3()); }
};
struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline hkReal& operator()(int r, int c) { return ((hkReal*)&(&m_col0)[c])[r]; }
    __forceinline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
    __forceinline void setZero() {
        m_col0.x = 0; m_col0.y = 0; m_col0.z = 0; m_col0.w = 0;
        m_col1.x = 0; m_col1.y = 0; m_col1.z = 0; m_col1.w = 0;
        m_col2.x = 0; m_col2.y = 0; m_col2.z = 0; m_col2.w = 0;
    }
    __forceinline void setIdentity() { setZero(); (*this)(0, 0) = 1.0f; (*this)(1, 1) = 1.0f; (*this)(2, 2) = 1.0f; }
};

// FUNCTION: 00ae3db0
hkBool diagonalizeSymmetric(hkMatrix3& m, int maxIter)
{
    hkReal scale = 0.0f;
    int i;
    for (i = 0; i < 3; i++) {
        hkReal l = m.getColumn(i).length3();
        if (l > scale) scale = l;
    }
    if (scale != 0.0f) {
        for (i = 0; i < 3; i++)
            for (int j = 0; j < 3; j++)
                m(i, j) /= scale;
    }

    __declspec(align(16)) hkReal e[3];
    hkReal d[3];
    if (m(0, 2) != 0.0f) {
        d[0] = m(0, 0);
        e[2] = 0.0f;
        hkReal len = hkSqrt(m(0, 1) * m(0, 1) + m(0, 2) * m(0, 2));
        hkReal u = m(0, 1) / len;
        hkReal v = m(0, 2) / len;
        hkReal q = (m(2, 2) - m(1, 1)) * v + 2.0f * u * m(1, 2);
        d[1] = m(1, 1) + v * q;
        d[2] = m(2, 2) - v * q;
        e[0] = len;
        e[1] = m(1, 2) - u * q;
        m(0, 0) = 1.0f;
        m(0, 1) = 0.0f;
        m(0, 2) = 0.0f;
        m(1, 0) = 0.0f;
        m(1, 1) = u;
        m(1, 2) = v;
        m(2, 1) = v;
        m(2, 0) = 0.0f;
        m(2, 2) = -u;
    } else {
        d[0] = m(0, 0);
        d[1] = m(1, 1);
        d[2] = m(2, 2);
        e[0] = m(0, 1);
        e[1] = m(1, 2);
        e[2] = 0.0f;
        m.setIdentity();
    }

    for (int l = 0; l < 3; l++) {
        int iter;
        for (iter = 0; iter < maxIter; iter++) {
            int mm;
            for (mm = l; mm <= 1; mm++) {
                if (hkFabs(e[mm]) < 1e-6f) break;
            }
            if (mm == l) break;
            hkReal g = (d[l + 1] - d[l]) / (2.0f * e[l]);
            hkReal r = hkSqrt(g * g + 1.0);
            if (g < 0.0f) g = d[mm] - d[l] + e[l] / (g - r);
            else g = d[mm] - d[l] + e[l] / (g + r);
            hkReal s = 1.0f, c = 1.0f, p = 0.0f;
            for (i = mm - 1; i >= l; i--) {
                hkReal f = s * e[i];
                hkReal b = c * e[i];
                if (hkFabs(f) > hkFabs(g)) {
                    hkReal t = -g / f;
                    s = (hkReal)(-1.0 / hkSqrt(t * t + 1.0));
                    c = t * s;
                    s = -s;
                    e[i + 1] = f / s;
                } else {
                    hkReal t = -f / g;
                    c = (hkReal)(-1.0 / hkSqrt(t * t + 1.0));
                    s = t * c;
                    c = -c;
                    e[i + 1] = g / c;
                }
                g = d[i + 1] - p;
                hkReal q = (d[i] - g) * s + 2.0f * b * c;
                p = s * q;
                d[i + 1] = g + p;
                g = c * q - b;
                for (int k = 0; k < 3; k++) {
                    hkReal z = m(k, i + 1);
                    m(k, i + 1) = s * m(k, i) + c * z;
                    m(k, i) = c * m(k, i) - z * s;
                }
            }
            d[l] -= p;
            e[l] = g;
            e[mm] = 0.0f;
        }
        if (iter == maxIter) return false;
    }
    return true;
}
