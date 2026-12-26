// STATUS: MATCH (stock Havok decodeVertexId with hkBool flags; per-site setMul4A copy with s*Pad(a.x), s*J_(&a.y)[0] leaves)
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Works out the points of a cylinder that belong to the given point numbers.
// NAME: hkCylinderShape_convertVertexIdsToVertices
#include <math.h>

typedef float hkReal;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
__forceinline hkReal Pad(hkReal a) { hkReal q = a; return q; }
typedef unsigned short hkpVertexId;

extern hkReal DAT_0110fc1c;

struct hkBool {
    char m_bool;
    hkBool() {}
    hkBool(bool b) { m_bool = (char)b; }
    hkBool& operator=(bool e) { m_bool = (char)e; return *this; }
    operator bool() const { return m_bool != 0; }
};

namespace hkMath {
    __forceinline hkReal sqrt(hkReal r) { return ::sqrtf(r); }
}

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;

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

// FUNCTION: 00a65c10
void hkCylinderShape::convertVertexIdsToVertices(const hkpVertexId* ids, int numIds, hkVector4* verticesOut) const
{
    for (int i = numIds - 1; i >= 0; i--, verticesOut++, ids++)
    {
        decodeVertexId(*ids, *verticesOut);
        verticesOut->setInt24W(*ids);
    }
}
