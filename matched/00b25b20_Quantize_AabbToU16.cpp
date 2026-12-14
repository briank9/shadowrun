// STATUS: 11.8% structure/x87 sequence matches; diffs: aabb ptr in esi + out ptr loaded early into edx (orig aabb in edx, out loaded late into eax), dead w double temp at [esp+0x20] vs [esp+8] (same issue as sister 00b25db0)
// FLAGS: /O2 /Gy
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
                                const hkVector4& min, const hkVector4& max, hkIntUnion64& out)
{
    __declspec(align(16)) hkVector4 x;
    x.setAdd4(in, offset);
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
// FUNCTION: 00b25b20
void hkp3AxisSweep::convertAabbToBroadPhaseResolution(const hkAabb& aabb, hkAabbUint32& aabbOut) const
{
    hkVector4 zero; zero.setZero4();
    hkIntUnion64 mi;
    hkIntUnion64 ma;
    convertToUint16WithClip(aabb.m_min, m_offsetLow, m_scale, zero, g_quantMax, mi);
    convertToUint16WithClip(aabb.m_max, m_offsetHigh, m_scale, zero, g_quantMax, ma);
    aabbOut.m_min[0] = mi.u16[0] & 0xfffe;
    aabbOut.m_min[1] = mi.u16[1] & 0xfffe;
    aabbOut.m_min[2] = mi.u16[2] & 0xfffe;
    aabbOut.m_max[0] = ma.u16[0] | 1;
    aabbOut.m_max[1] = ma.u16[1] | 1;
    aabbOut.m_max[2] = ma.u16[2] | 1;
}
