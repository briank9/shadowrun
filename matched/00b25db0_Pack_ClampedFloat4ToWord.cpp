// STATUS: 3.1% code identical except register choice: this moved to eax and out ptr hoisted into ecx (orig keeps this in ecx, loads out late into eax); likely LTCG inlining of convertToUint16WithClip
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
struct Out { hkUint32 a, b, c, d; __forceinline void Set(const hkIntUnion64& t) { a = t.u16[0]; b = t.u16[1]; c = t.u16[2]; d = t.u16[3]; } };
__forceinline hkUint32 Conv(float& f) { f = float(f + 65536.0); return hkUint16(*(hkUint32*)&f >> 7); }
struct hkQuantizer {
    char pad0[0x40];
    hkVector4 m_offset;
    char pad1[0x10];
    hkVector4 m_scale;
    void Pack(const hkVector4& in, hkUint32* out) const;
    hkIntUnion64 Convert(const hkVector4& in) const;
};

__forceinline void convertToUint16WithClip(const hkVector4& in, const hkVector4& offset, const hkVector4& scale,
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

// FUNCTION: 00b25db0 ?Pack@hkQuantizer@@QBEXABVhkVector4@@PAI@Z
void hkQuantizer::Pack(const hkVector4& in, hkUint32* out) const
{
    hkVector4 zero; zero.setZero4();
    hkIntUnion64 t;
    convertToUint16WithClip(in, m_offset, m_scale, zero, g_quantMax, t);
    out[0] = t.u16[0];
    out[1] = t.u16[1];
    out[2] = t.u16[2];
    out[3] = t.u16[3];
}
