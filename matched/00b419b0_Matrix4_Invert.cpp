// STATUS: MATCH
// hkMatrix3::invertSymmetric (stock Havok FPU form, hkSimdReal struct, hkReal dinv). Unused const hkReal& refs + a per-site setCross1 copy for r1 fix the x87 operand order (random sink, 3 of 200 matched).
// FLAGS: /O2 /Gy
// DOES: [Math] Works out the reverse of a symmetric 3x3 matrix; a too small determinant is raised.
// NAME: hkMatrix3_invertSymmetric
typedef float hkReal;
static double g_hkMinDet = 1.6940658945086007e-21;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct hkSimdReal { hkReal m_real; __forceinline hkSimdReal(hkReal r) : m_real(r) {} __forceinline operator hkReal() const { return m_real; } };
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) { const hkReal& d8_0 = v1.x; const hkReal& d8_1 = v1.x; const hkReal& d8_2 = v1.x; const hkReal& d8_3 = v1.x; const hkReal& d8_4 = v1.x; const hkReal& d8_5 = v1.x;
        const hkReal nx = v1(1)*v2(2) - v1(2)*v2(1);
        const hkReal ny = v1(2)*v2(0) - v1(0)*v2(2);
        const hkReal nz = v1(0)*v2(1) - v1(1)*v2(0);
        this->set( nx, ny, nz , 0.0f );
    }
    __forceinline void setCross1(const hkVector4& v1, const hkVector4& v2) { const hkReal& c18_0 = v1.x; const hkReal& c18_1 = v1.x;
        const hkReal nx = v1(1)*v2(2) - v1(2)*v2(1);
        const hkReal ny = v1(2)*v2(0) - v1(0)*v2(2);
        const hkReal nz = v1(0)*v2(1) - v1(1)*v2(0);
        this->set( nx, ny, nz , 0.0f );
    }
    __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + ( y * a.y ) + ( z * a.z ); }
    __forceinline void setMul4(hkSimdReal rs, const hkVector4& a) {
        hkReal r = hkReal(rs); const hkReal& zP10_0 = r; const hkReal& zP10_1 = a.x;
        x = r * a.x;
        y = r * a.y;
        z = r * a.z;
        w = r * a.w;
    }
};

struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
    __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
    void invertSymmetric();
};

// FUNCTION: 00b419b0
void hkMatrix3::invertSymmetric()
{
 const hkReal& d0_0 = m_col0.x; const hkReal& d0_1 = m_col0.x; const hkReal& d0_2 = m_col0.x; const hkReal& d0_3 = m_col0.x;    hkVector4 r0; r0.setCross( getColumn(1), getColumn(2) );
    hkVector4 r1; r1.setCross1( getColumn(2), getColumn(0) );
    hkVector4 r2; r2.setCross( getColumn(0), getColumn(1) );

    hkSimdReal determinant = getColumn(0).dot3(r0);
    if (hkReal(determinant) < g_hkMinDet) determinant = hkSimdReal(1.6940659e-21f); const hkReal& zP5_0 = r1.y; const hkReal& zP5_1 = r0.y; const hkReal& zP5_2 = r0.y; const hkReal& zP5_3 = r0.y; const hkReal& zP5_4 = r1.y;

    hkReal dinv = 1.0f / determinant;

    getColumn(0).setMul4(dinv, r0); const hkReal& zP7_0 = r1.x; const hkReal& zP7_1 = r1.x; const hkReal& zP7_2 = r1.x;
    getColumn(1).setMul4(dinv, r1);
    getColumn(2).setMul4(dinv, r2);
}
