// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Turns a box into the 2-byte numbers of the search structure: lower borders even, upper ones odd.
// NAME: hk3AxisSweep_convertAabb
// J_ emits no code; it only fixes the x87 operand order of one sum and one product.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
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
    __forceinline void setZero4() { m_quad.v[0] = m_quad.v[1] = m_quad.v[2] = m_quad.v[3] = 0.0f; }
    __forceinline void setMax0(const hkVector4& a) {
        m_quad.v[0] = a.m_quad.v[0] > 0.0f ? a.m_quad.v[0] : 0.0f;
        m_quad.v[1] = a.m_quad.v[1] > 0.0f ? a.m_quad.v[1] : 0.0f;
        m_quad.v[2] = a.m_quad.v[2] > 0.0f ? a.m_quad.v[2] : 0.0f;
        m_quad.v[3] = a.m_quad.v[3] > 0.0f ? a.m_quad.v[3] : 0.0f;
    }
};

extern const hkVector4 g_quantMax;
struct hkAabb { hkVector4 m_min; hkVector4 m_max; };
struct hkAabbUint32 { hkUint32 m_min[3]; unsigned char m_expansionMin[3]; unsigned char m_expansionShift; hkUint32 m_max[3]; unsigned char m_expansionMax[3]; unsigned char m_shapeKeyByte; };
struct hkp3AxisSweep {
    char pad0[0x40];
    hkVector4 m_offsetLow;
    hkVector4 m_offsetHigh;
    hkVector4 m_scale;
    void convertAabbToBroadPhaseResolution(const hkAabb& aabb, hkAabbUint32& aabbOut) const;
};

__forceinline void convertToUint16WithClip(const hkVector4& in, const hkVector4& offset, const hkVector4& scale,
                                const hkVector4& min, const hkVector4& max, hkIntUnion64& out, hkVector4& x)
{
    x(0) = in.m_quad.v[0] + J_(&offset)->m_quad.v[0]; x(1) = in(1) + offset(1); x(2) = in(2) + offset(2); x(3) = in(3) + offset(3);
    x.mul4(scale);
    x.setMin4(x, max);
    x.setMax4(x, min);
    union { hkQuadReal q; hkUint32 i[4]; } u;
    hkVector4 m; m(0)=m(1)=m(2)=m(3)=65536.0f;
    x.setAdd4(x, m);
    u.q = x.m_quad;
    out.u16[0] = hkUint16(u.i[0] >> 7);
    out.u16[1] = hkUint16(u.i[1] >> 7);
    out.u16[2] = hkUint16(u.i[2] >> 7);
    out.u16[3] = hkUint16(u.i[3] >> 7);
}
__forceinline void convertToUint16WithClip2(const hkVector4& in, const hkVector4& offset, const hkVector4& scale,
                                const hkVector4& min, const hkVector4& max, hkIntUnion64& out, hkVector4& x)
{
    x.setAdd4(in, offset);
    x(0)*=J_(&scale)->m_quad.v[0]; x(1)*=scale(1); x(2)*=scale(2); x(3)*=scale(3);
    x.setMin4(x, max);
    x.setMax4(x, min);
    union { hkQuadReal q; hkUint32 i[4]; } u;
    hkVector4 m; m(0)=m(1)=m(2)=m(3)=65536.0f;
    x.setAdd4(x, m);
    u.q = x.m_quad;
    out.u16[0] = hkUint16(u.i[0] >> 7);
    out.u16[1] = hkUint16(u.i[1] >> 7);
    out.u16[2] = hkUint16(u.i[2] >> 7);
    out.u16[3] = hkUint16(u.i[3] >> 7);
}
// FUNCTION: 00b25b20 ?convertAabbToBroadPhaseResolution@hkp3AxisSweep@@QBEXABUhkAabb@@AAUhkAabbUint32@@@Z
void hkp3AxisSweep::convertAabbToBroadPhaseResolution(const hkAabb& aabb, hkAabbUint32& aabbOut) const
{
    hkVector4 zero; zero.setZero4();
    struct { __declspec(align(16)) hkVector4 x; hkIntUnion64 mi, ma; } l;
    convertToUint16WithClip(aabb.m_min, m_offsetLow, m_scale, zero, g_quantMax, l.mi, l.x);
    convertToUint16WithClip2(aabb.m_max, m_offsetHigh, m_scale, zero, g_quantMax, l.ma, l.x);
    aabbOut.m_min[0] = l.mi.u16[0] & 0xfffe;
    aabbOut.m_min[1] = l.mi.u16[1] & 0xfffe;
    aabbOut.m_min[2] = l.mi.u16[2] & 0xfffe;
    aabbOut.m_max[0] = l.ma.u16[0] | 1;
    aabbOut.m_max[1] = l.ma.u16[1] | 1;
    aabbOut.m_max[2] = l.ma.u16[2] | 1;
}
