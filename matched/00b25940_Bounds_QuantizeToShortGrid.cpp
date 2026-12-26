// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Turns a point into 2-byte numbers within the borders of the search structure.
// NAME: hk3AxisSweep_convertToUint16WithClip
typedef unsigned int hkUint32;
typedef unsigned short hkUint16;
struct hkQuadReal { float v[4]; };
union hkIntUnion64 { hkUint16 u16[4]; hkUint32 u32[2]; };
class hkVector4 {
public:
    hkQuadReal m_quad;
    float& operator()(int i) { return m_quad.v[i]; }
    const float& operator()(int i) const { return m_quad.v[i]; }
    void setAdd4(const hkVector4& a, const hkVector4& b) {
        m_quad.v[0] = a.m_quad.v[0] + b.m_quad.v[0]; m_quad.v[1] = a.m_quad.v[1] + b.m_quad.v[1];
        m_quad.v[2] = a.m_quad.v[2] + b.m_quad.v[2]; m_quad.v[3] = a.m_quad.v[3] + b.m_quad.v[3];
    }
    void mul4(const hkVector4& a) {
        m_quad.v[0] *= a.m_quad.v[0]; m_quad.v[1] *= a.m_quad.v[1];
        m_quad.v[2] *= a.m_quad.v[2]; m_quad.v[3] *= a.m_quad.v[3];
    }
    __forceinline void setMin4(const hkVector4& a, const hkVector4& b) {
        m_quad.v[0] = a.m_quad.v[0] < b.m_quad.v[0] ? a.m_quad.v[0] : b.m_quad.v[0];
        m_quad.v[1] = a.m_quad.v[1] < b.m_quad.v[1] ? a.m_quad.v[1] : b.m_quad.v[1];
        m_quad.v[2] = a.m_quad.v[2] < b.m_quad.v[2] ? a.m_quad.v[2] : b.m_quad.v[2];
        m_quad.v[3] = a.m_quad.v[3] < b.m_quad.v[3] ? a.m_quad.v[3] : b.m_quad.v[3];
    }
    __forceinline void setMax4(const hkVector4& a, const hkVector4& b) {
        m_quad.v[0] = a.m_quad.v[0] > b.m_quad.v[0] ? a.m_quad.v[0] : b.m_quad.v[0];
        m_quad.v[1] = a.m_quad.v[1] > b.m_quad.v[1] ? a.m_quad.v[1] : b.m_quad.v[1];
        m_quad.v[2] = a.m_quad.v[2] > b.m_quad.v[2] ? a.m_quad.v[2] : b.m_quad.v[2];
        m_quad.v[3] = a.m_quad.v[3] > b.m_quad.v[3] ? a.m_quad.v[3] : b.m_quad.v[3];
    }
};

// FUNCTION: 00b25940
void Bounds_QuantizeToShortGrid(const hkVector4& in, const hkVector4& offset, const hkVector4& scale,
                                const hkVector4& min, const hkVector4& max, hkIntUnion64& out)
{
    union { __declspec(align(16)) hkVector4 x; hkUint32 i[4]; } u;
    u.x.setAdd4(in, offset);
    u.x.mul4(scale);
    u.x.setMin4(u.x, max);
    u.x.setMax4(u.x, min);
    u.x(0) = float(u.x(0) + 65536.0);
    out.u16[0] = hkUint16(u.i[0] >> 7);
    u.x(1) = float(u.x(1) + 65536.0);
    out.u16[1] = hkUint16(u.i[1] >> 7);
    u.x(2) = float(u.x(2) + 65536.0);
    out.u16[2] = hkUint16(u.i[2] >> 7);
    u.x(3) = float(u.x(3) + 65536.0);
    out.u16[3] = hkUint16(u.i[3] >> 7);
}
