// STATUS: 11.3% (was 8.7%) x+x doublings written as 2.0f*x (x87 doubling sweep); earlier: 8.7% (insn 45.7%) structure right (scale, Householder, QL tqli with 4x unrolled eps search); x87 spills, frame size (0x54 vs 0x64) and branch layout differ
// FLAGS: /O2 /Gy
// Symmetric 3x3 eigen-decomposition (Householder + QL implicit), Havok hkMatrix3 helper
#include <math.h>

__forceinline float hkSqrt(float r) { return (float)sqrt(r); }
struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} };
struct __declspec(align(16)) hkVector4 {
    float v[4];
    __forceinline float& operator()(int i) { return v[i]; }
    __forceinline float lengthSquared3() const { return v[0] * v[0] + v[1] * v[1] + v[2] * v[2]; }
    __forceinline float length3() const { return (float)sqrt(lengthSquared3()); }
};
struct hkMatrix3 {
    hkVector4 c[3];
    __forceinline float& operator()(int r, int col) { return c[col].v[r]; }
    __forceinline void setZero() {
        for (int i = 0; i < 3; i++) { c[i].v[0] = 0.0f; c[i].v[1] = 0.0f; c[i].v[2] = 0.0f; c[i].v[3] = 0.0f; }
    }
    __forceinline void setIdentity() { setZero(); (*this)(0, 0) = 1.0f; (*this)(1, 1) = 1.0f; (*this)(2, 2) = 1.0f; }
};

// FUNCTION: 00ae3db0
hkBool diagonalizeSymmetric(hkMatrix3& m, int maxIter)
{
    float scale = 0.0f;
    int i;
    for (i = 0; i < 3; i++) {
        float l = m.c[i].length3();
        if (l > scale) scale = l;
    }
    if (scale != 0.0f) {
        float* p = &m(0, 0);
        for (i = 3; i != 0; i--) {
            p[0] = p[0] / scale;
            p[4] = p[4] / scale;
            p[8] = p[8] / scale;
            p++;
        }
    }

    struct ED { float e[3]; float d[3]; };
    __declspec(align(16)) ED ed;
    float* e = ed.e; float* d = ed.d;
    d[0] = m(0, 0);
    if (m(0, 2) != 0.0f) {
        e[2] = 0.0f;
        float len = (float)sqrt(m(0, 1) * m(0, 1) + m(0, 2) * m(0, 2));
        float u = m(0, 1) / len;
        float v = m(0, 2) / len;
        float q = (m(1, 2) + m(1, 2)) * u + (m(2, 2) - m(1, 1)) * v;
        float vq = v * q;
        d[1] = m(1, 1) + vq;
        d[2] = m(2, 2) - vq;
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
        d[1] = m(1, 1);
        d[2] = m(2, 2);
        e[0] = m(0, 1);
        e[1] = m(1, 2);
        e[2] = 0.0f;
        m.setIdentity();
    }

    for (int l = 0; l < 3; l++) {
        int iter = 0;
        while (iter < maxIter) {
            int mm;
            for (mm = l; mm < 2; mm++) {
                if (fabsf(e[mm]) < 1e-6f) break;
            }
            if (mm == l) break;
            float g = (d[l + 1] - d[l]) / ((2.0f * e[l]));
            float r = hkSqrt(g * g + 1.0);
            if (g >= 0.0f) g = r + g;
            else g = g - r;
            g = d[mm] - d[l] + e[l] / g;
            float s = 1.0f, c = 1.0f, p = 0.0f;
            for (i = mm - 1; i >= l; i--) {
                float f = s * e[i];
                float b = c * e[i];
                if (fabsf(f) > fabsf(g)) {
                    float t = -g / f;
                    float rr = (float)(-1.0 / hkSqrt(t * t + 1.0));
                    c = t * rr;
                    s = -rr;
                    e[i + 1] = f / s;
                } else {
                    float t = -f / g;
                    float rr = (float)(-1.0 / hkSqrt(t * t + 1.0));
                    s = t * rr;
                    c = -rr;
                    e[i + 1] = g / c;
                }
                g = d[i + 1] - p;
                float q = (d[i] - g) * s + ((2.0f * b)) * c;
                p = s * q;
                d[i + 1] = p + g;
                g = c * q - b;
                for (int k = 0; k < 3; k++) {
                    float z = m(k, i + 1);
                    m(k, i + 1) = c * z + s * m(k, i);
                    m(k, i) = c * m(k, i) - z * s;
                }
            }
            d[l] -= p;
            e[l] = g;
            e[mm] = 0.0f;
            iter++;
        }
        if (iter == maxIter) return false;
    }
    return true;
}
