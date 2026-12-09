// STATUS: 52.4% structure/frame/stores right; 2 cross-product fmul operand orders (r1z, r2y) and the det dot3 term order (y before x, 4 bytes longer) are x87 canonicalised; accessor/permutation variants in scratch/big_1651_g*,h*
// FLAGS: /O2 /Gy
struct hkQuadReal { float x, y, z, w; };
struct __declspec(align(16)) hkVector4 {
    hkQuadReal m_quad;
    __forceinline float& operator()(int i) { return reinterpret_cast<float*>(&m_quad)[i]; }
    __forceinline const float& operator()(int i) const { return reinterpret_cast<const float*>(&m_quad)[i]; }
    __forceinline void set(float a, float b, float c, float d) { m_quad.x = a; m_quad.y = b; m_quad.z = c; m_quad.w = d; }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const float nx = v1(1) * v2(2) - v1(2) * v2(1);
        const float ny = v1(2) * v2(0) - v1(0) * v2(2);
        const float nz = v1(0) * v2(1) - v1(1) * v2(0);
        this->set(nx, ny, nz, 0.0f);
    }
    __forceinline float dot3(const hkVector4& a) const { return (m_quad.x * a.m_quad.x) + (m_quad.y * a.m_quad.y) + (m_quad.z * a.m_quad.z); }
    __forceinline void setMul4(float r, const hkVector4& a) { m_quad.x = r * a.m_quad.x; m_quad.y = r * a.m_quad.y; m_quad.z = r * a.m_quad.z; m_quad.w = r * a.m_quad.w; }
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
    hkVector4 r0; r0.setCross(getColumn(1), getColumn(2));
    hkVector4 r1; r1.setCross(getColumn(2), getColumn(0));
    hkVector4 r2; r2.setCross(getColumn(0), getColumn(1));
    float determinant = getColumn(0).dot3(r0);
    if (determinant < 1.6940659e-21)
        determinant = 1.6940659e-21f;
    float dinv = 1.0f / determinant;
    getColumn(0).setMul4(dinv, r0);
    getColumn(1).setMul4(dinv, r1);
    getColumn(2).setMul4(dinv, r2);
}
