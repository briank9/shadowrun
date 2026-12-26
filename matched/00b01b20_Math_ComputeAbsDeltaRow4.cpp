// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the absolute value of the difference of two scaled rows (Probably: the size of both boxes along an edge/edge direction).
// NAME: hkBoxBoxCollisionDetection_calcAxisDistance_00b01b20
#include <math.h>

namespace hkMath {
    inline float fabs(float r) { return ::fabsf(r); }
}

struct hkSimdReal {
    float m_real;
    hkSimdReal(const float& r) : m_real(r) {}
    operator float() const { return m_real; }
};

struct __declspec(align(16)) hkVector4 {
    float m_quad[4];
    __forceinline void setMul4(hkSimdReal r, const hkVector4& a) {
        m_quad[0] = r * a.m_quad[0];
        m_quad[1] = r * a.m_quad[1];
        m_quad[2] = r * a.m_quad[2];
        m_quad[3] = r * a.m_quad[3];
    }
    __forceinline void setSub4Abs(const hkVector4& a, const hkVector4& b) {
        m_quad[0] = hkMath::fabs(a.m_quad[0] - b.m_quad[0]);
        m_quad[1] = hkMath::fabs(a.m_quad[1] - b.m_quad[1]);
        m_quad[2] = hkMath::fabs(a.m_quad[2] - b.m_quad[2]);
        m_quad[3] = hkMath::fabs(a.m_quad[3] - b.m_quad[3]);
    }
};

struct Solver {
    char pad_0[0xc0];
    float m_w[1];
    void computeAbsDelta(const hkVector4* rows, int i, int j, hkVector4& out);
};

// FUNCTION: 00b01b20
void Solver::computeAbsDelta(const hkVector4* rows, int i, int j, hkVector4& out)
{
    hkVector4 a; a.setMul4(m_w[j], rows[i]);
    hkVector4 b; b.setMul4(m_w[i], rows[j]);
    out.setSub4Abs(a, b);
}
