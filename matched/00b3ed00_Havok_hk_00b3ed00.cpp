// STATUS: MATCH
// DOES: [Math] Havok getFloatToInt16FloorCorrection: finds by bisection the rounding correction that hkVector4Util::convertToUint16 needs so that its result is the exact floor.
// NAME: Havok::hk_00b3ed00
// COMPILER: RTM
// FLAGS: /O2 /Gy
typedef float hkReal;
struct __declspec(align(16)) hkQuadReal { float x, y, z, w; };
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline void setAll(const float& a) { x = a; y = a; z = a; w = a; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline const hkQuadReal& getQuad() const { return *(const hkQuadReal*)this; }
};
extern const hkQuadReal hkQuadReal0000;               // 0xfeaf50
union hkIntUnion64 { __int64 i64; int i32[2]; short i16[4]; unsigned short u16[4]; };
static __forceinline void convertToUint16(const hkVector4& in, const hkVector4& offset, const hkVector4& scale, hkIntUnion64& out)
{
    static __declspec(align(16)) const float magic[] = { 196608.0f, 196608.0f, 196608.0f, 196608.0f };
    hkVector4 x;
    x.setAdd4(in, offset);
    x.mul4(scale);
    x.add4((const hkVector4&)magic);
    union { hkQuadReal q; unsigned i[4]; } u;
    u.q = x.getQuad();
    out.i16[0] = (short)(u.i[0] >> 6);
    out.i16[1] = (short)(u.i[1] >> 6);
    out.i16[2] = (short)(u.i[2] >> 6);
    out.i16[3] = (short)(u.i[3] >> 6);
}
namespace hkVector4Util { float getFloatToInt16FloorCorrection(); }

// FUNCTION: 00b3ed00
// SIZE: 706
float hkVector4Util::getFloatToInt16FloorCorrection()
{
    const hkVector4& zero = *(const hkVector4*)&hkQuadReal0000; hkVector4 one; one.setAll(1.0f);
    float lo = 10.0f; float hi = 11.0f;
    for (int i = 0; i < 23; ++i) {
        float mid = (hi + lo) * 0.5f; hkVector4 v; v.setAll(mid);
        hkIntUnion64 out;
        convertToUint16(v, zero, one, out);
        if (out.u16[0] < 11) lo = mid; else hi = mid;
    }
    return (hi + lo) * 0.5f - 11.0f;
}
