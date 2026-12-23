// STATUS: 24.4% stock getSupportingVertex + inlined decodeVertexId; structure and most instructions right, but the original's float to int is the Havok inline asm (fistp dword), ours /QIfist fistp qword with a larger frame, and cl keeps 1.0 on the x87 stack across it
// FLAGS: /O2 /Gy /GS- /EHs-c- /QIfist
// NOTE: hkFloatToInt: (short) conversion (value 0..15), if (0) ExtUse(&t) and _ReadWriteBarrier only shape the store; no asm used
// DOES: [Physics] Finds the cylinder shape vertex farthest in a given direction, encodes it as a vertex id and returns its position with the id in the w component.
// FUNCTION: 00a658b0
#include <math.h>
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

typedef float hkReal;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
__forceinline hkReal Pad(hkReal a) { hkReal q = a; return q; }
typedef unsigned short hkpVertexId;

extern hkReal DAT_0110fc18;
extern hkReal DAT_0110fc1c;
extern hkReal DAT_0110fc20;

struct hkBool {
    char m_bool;
    hkBool() {}
    hkBool(bool b) { m_bool = (char)b; }
    hkBool& operator=(bool e) { m_bool = (char)e; return *this; }
    operator bool() const { return m_bool != 0; }
};

void ExtUse(const hkReal*);
namespace hkMath {
    __forceinline hkReal sqrt(hkReal r) { return ::sqrtf(r); }
    __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
    __forceinline hkReal fabs(hkReal r) { return hkReal(::fabs(r)); }
    __forceinline int hkFloatToInt(hkReal r) { hkReal t = r; if (0) ExtUse(&t); int i = (short)t; _ReadWriteBarrier(); return i; }
}

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;

    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline void setMul4A(hkReal s, const hkVector4& a) {
        x = s * Pad(a.x); y = s * J_(&a.y)[0]; z = s * a.z; w = s * a.w;
    }
    __forceinline void setMul4(hkReal s, const hkVector4& a) {
        x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w;
    }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) {
        x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w;
    }
    __forceinline void add4(const hkVector4& a) {
        x += a.x; y += a.y; z += a.z; w += a.w;
    }
    __forceinline void addMul4(hkReal s, const hkVector4& a) {
        x += s * a.x; y += s * a.y; z += s * a.z; w += s * a.w;
    }
    __forceinline void mul4(hkReal s) {
        x *= s; y *= s; z *= s; w *= s;
    }
    __forceinline void setInt24W(int value) {
        ((int*)this)[3] = value | 0x3f000000;
    }
};

struct hkCylinderShape {
    char pad00[0x14];
    hkReal m_cylRadius;
    hkReal m_cylBaseRadiusFactorForHeightFieldCollisions;
    char pad1c[0x04];
    hkVector4 m_vertexA;
    hkVector4 m_vertexB;
    hkVector4 m_perpendicular1;
    hkVector4 m_perpendicular2;

    __forceinline const hkVector4* getVertices() const { return &m_vertexA; }
    __forceinline const hkVector4& getVertex(int i) const { return getVertices()[i]; }
    __forceinline void decodeVertexId(hkpVertexId code, hkVector4& result) const;
    void getSupportingVertex(const hkVector4& direction, hkVector4& supportVertex) const;
    void convertVertexIdsToVertices(const hkpVertexId* ids, int numIds, hkVector4* verticesOut) const;
};

__forceinline void hkCylinderShape::decodeVertexId(hkpVertexId code, hkVector4& result) const
{
    const hkBool isBaseA     = ((code >> 7) & 1) != 0;
    const hkBool sinSign     = ((code >> 6) & 1) != 0;
    const hkBool cosSign     = ((code >> 5) & 1) != 0;
    const hkBool isSinLesser = ((code >> 4) & 1) != 0;
    hkReal value = hkReal(code & 0x0f) + 0.5f;
    value = value * DAT_0110fc1c;

    hkReal sinValue, cosValue;
    if (isSinLesser)
    {
        sinValue = value;
        cosValue = hkMath::sqrt(1 - value * value);
    }
    else
    {
        cosValue = value;
        sinValue = hkMath::sqrt(1 - value * value);
    }
    sinValue = sinSign ? sinValue : -sinValue;
    cosValue = cosSign ? cosValue : -cosValue;

    hkVector4 a; a.setMul4A(cosValue, m_perpendicular1);
    hkVector4 b; b.setMul4(sinValue, m_perpendicular2);
    hkVector4 sum; sum.setAdd4(b, a);
    sum.mul4(m_cylRadius);
    result.setAdd4(getVertex(1 - isBaseA), sum);
}

void hkCylinderShape::getSupportingVertex(const hkVector4& direction, hkVector4& supportVertex) const
{
    hkVector4 axis; axis.setSub4(m_vertexB, m_vertexA);
    hkReal cosValue = m_perpendicular1.dot3(direction);
    hkReal sinValue = direction.dot3(m_perpendicular2);
    const hkReal lenSq = cosValue * cosValue + sinValue * sinValue;
    if (lenSq >= 1.4210854715202004e-14f)
    {
        const hkReal invLen = hkMath::sqrtInverse(lenSq);
        sinValue *= invLen;
        cosValue *= invLen;
    }
    else
    {
        sinValue = 0.0f;
        cosValue = 1.0f;
    }
    const int sinSign = sinValue >= 0.0f;
    const int cosSign = cosValue >= 0.0f;
    const hkReal sinAbs = hkMath::fabs(sinValue);
    const hkReal cosAbs = hkMath::fabs(cosValue);
    int isSinLesser;
    hkReal lesser;
    if (sinAbs <= cosAbs) { lesser = sinAbs; isSinLesser = 1; } else { lesser = cosAbs; isSinLesser = 0; }
    const int isBaseA = axis.dot3(direction) <= 0.0f;
    const int value = hkMath::hkFloatToInt(DAT_0110fc18 * lesser - DAT_0110fc20 + 0.05f);
    const int code = value + (((((isBaseA * 2 + sinSign) * 2 + cosSign) * 2) + isSinLesser) << 4);
    decodeVertexId(hkpVertexId(code), supportVertex);
    supportVertex.setInt24W(code);
}
