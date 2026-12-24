// STATUS: 69.6% whole weldContactPoint in stock Havok form without knobs, exact frame; left: slot of the first scaled vector (original shares it with the edge index), x87 order of the normalizations
// DOES: [Physics] Corrects the contact normal on a triangle's shared edges so objects slide smoothly over a mesh instead of catching on inner edges.
// FLAGS: /O2 /Gy /GS- /EHs-c-
#include <math.h>
typedef float hkReal;
typedef unsigned short hkpVertexId;
typedef unsigned char hkUint8;
namespace hkMath {
  __forceinline hkReal sqrt(const hkReal r) { return sqrtf(r); }
  __forceinline hkReal sqrtInverse(const hkReal r) { return 1.0f / hkMath::sqrt(r); }
  hkReal min2(hkReal a, hkReal b);
}
typedef hkReal hkSimdReal;
typedef hkSimdReal hkSimdRealParameter;
struct hkQuadReal { hkReal x, y, z, w; };
struct hkQuaternion; struct hkMatrix3; struct hkTransform;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void setAdd4(const hkVector4& v0, const hkVector4& v1) { x = v0.x + v1.x; y = v0.y + v1.y; z = v0.z + v1.z; w = v0.w + v1.w; }
  __forceinline void setSub4(const hkVector4& v0, const hkVector4& v1) { x = v0.x - v1.x; y = v0.y - v1.y; z = v0.z - v1.z; w = v0.w - v1.w; }
  __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
  __forceinline void setMul4(hkSimdRealParameter rs, const hkVector4& a) { const hkReal& r = rs; x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) { const hkReal nx = v1.y * v2.z - v1.z * v2.y; const hkReal ny = v1.z * v2.x - v1.x * v2.z; const hkReal nz = v1.x * v2.y - v1.y * v2.x; x = nx; y = ny; z = nz; w = 0.0f; }
  __forceinline void setInterpolate4(const hkVector4& v0, const hkVector4& v1, hkSimdRealParameter rt) {
    hkReal t = hkReal(rt); hkReal s = 1.0f - t; hkVector4& d = *this;
    d(0) = s * v0(0) + t * v1(0); d(1) = s * v0(1) + t * v1(1); d(2) = s * v0(2) + t * v1(2); d(3) = s * v0(3) + t * v1(3);

  }
  __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
  __forceinline hkSimdReal lengthInverse3() const { hkReal l2 = (x*x) + (y*y) + (z*z); return l2 ? hkMath::sqrtInverse(l2) : 0; }
  __forceinline hkSimdReal lengthInverse4() const { hkReal l2 = (x*x) + (y*y) + (z*z) + (w*w); return l2 ? hkMath::sqrtInverse(l2) : 0; }
  __forceinline void normalize3() { hkReal inv = lengthInverse3(); mul4(inv); }
  __forceinline void normalize4() { this->mul4(this->lengthInverse4()); }
    void setRotatedDir(const hkTransform& t, const hkVector4& b);
    void setRotatedInverseDir(const hkTransform& t, const hkVector4& b);
    void setTransformedPos(const hkTransform& t, const hkVector4& b);
    void setTransformedInversePos(const hkTransform& t, const hkVector4& b);
};
struct VP { const hkVector4* p; };
static __declspec(noinline) void calcNormal(const hkVector4& b, const hkVector4& c, hkVector4& out, VP pa)
{
  const hkVector4& a = *pa.p;
  hkVector4 e[2];
  e[0].setSub4(b, a);
  e[1].setSub4(c, b);
  out.setCross(e[0], e[1]);
  out.normalize3();
}

struct hkWeldingUtility {
    enum WeldingType { WELDING_TYPE_ANTICLOCKWISE = 0, WELDING_TYPE_CLOCKWISE = 4, WELDING_TYPE_TWO_SIDED = 5, WELDING_TYPE_NONE = 6 };
    enum SectorType { ACCEPT_0 = 1, SNAP_0 = 0, REJECT = 2, SNAP_1 = 4, ACCEPT_1 = 3 };
    struct SinCosTableEntry {
        hkReal m_cosAccept0;
        hkReal m_sinAccept0;
        hkReal m_cosSnap0;
        hkReal m_cosSnap1;
        hkReal m_cosAccept1;
        hkReal m_sinAccept1;
    };
    static SinCosTableEntry m_sinCosTable[32];

    static __forceinline SectorType getSector(const hkVector4& triangleNormal, const hkVector4& collisionNormal, int edgeBitcode)
    {

        hkReal cosAngle = collisionNormal.dot3(triangleNormal);
        if (cosAngle >= m_sinCosTable[edgeBitcode].m_cosAccept0) return ACCEPT_0;
        else if (cosAngle >= m_sinCosTable[edgeBitcode].m_cosSnap0) return SNAP_0;
        else if (cosAngle >= m_sinCosTable[edgeBitcode].m_cosSnap1) return REJECT;
        else if (cosAngle >= m_sinCosTable[edgeBitcode].m_cosAccept1) return SNAP_1;
        return ACCEPT_1;
    }
    static __forceinline bool shouldSnapOneSided(WeldingType weldingType, const hkVector4& triangleNormal, const hkVector4& collisionNormal, int edgeBitcode)
    {

        hkReal cosAngle = collisionNormal.dot3(triangleNormal);
        hkReal* sinCosTableEntry = &m_sinCosTable[edgeBitcode].m_cosAccept0;

        if (weldingType == WELDING_TYPE_ANTICLOCKWISE) { if (cosAngle < sinCosTableEntry[weldingType]) return true; } else { if (cosAngle > sinCosTableEntry[weldingType]) return true; }
        return false;
    }
    static __forceinline void calcSnapVector(const hkVector4& triangleNormal, const hkVector4& edge, int edgeBitcode, SectorType sector, hkVector4& snapVectorOut)
    {
        hkVector4 orthNormalEdge; orthNormalEdge.setCross(edge, triangleNormal);
        hkReal* sinCosTableEntry = &m_sinCosTable[edgeBitcode].m_cosAccept0;
        hkVector4 hVec0; hVec0.setMul4(sinCosTableEntry[sector + 0], triangleNormal);
        hkVector4 hVec1; hVec1.setMul4(sinCosTableEntry[sector + 1], orthNormalEdge);
        snapVectorOut.setAdd4(hVec0, hVec1);
        snapVectorOut.normalize3();
    }
    static __forceinline void calcSnapVectorOneSided(const hkVector4& triangleNormal, const hkVector4& edge, int edgeBitcode, WeldingType sector, hkVector4& snapVectorOut)
    {
        hkVector4 orthNormalEdge; orthNormalEdge.setCross(edge, triangleNormal);
        hkReal* sinCosTableEntry = &m_sinCosTable[edgeBitcode].m_cosAccept0;
        hkVector4 hVec0; hVec0.setMul4(sinCosTableEntry[sector + 0], triangleNormal);
        hkVector4 hVec1; hVec1.setMul4(sinCosTableEntry[sector + 1], orthNormalEdge);
        snapVectorOut.setAdd4(hVec0, hVec1);
        snapVectorOut.normalize3();
    }
    static __forceinline void snapCollisionNormal(const hkVector4& triangleNormal, const hkVector4& edge, int edgeBitcode, SectorType sector, hkVector4& collisionNormalInOut)
    {
         hkVector4 snapVector; calcSnapVector(triangleNormal, edge, edgeBitcode, sector, snapVector);

        hkReal dot0 = collisionNormalInOut.dot3(snapVector);
        {
            hkVector4 hVec0; hVec0.setMul4(dot0, snapVector);
            hkReal dot1 = edge.dot3(collisionNormalInOut);
            hkVector4 hVec1; hVec1.setMul4(dot1, edge);

            collisionNormalInOut.setAdd4(hVec0, hVec1);

            collisionNormalInOut.normalize4();
        }
    }
};

struct hkConvexShape {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03(); virtual void vf04();
    virtual void vf05(); virtual void vf06(); virtual void vf07(); virtual void vf08(); virtual void vf09();
    virtual void vf0A(); virtual void vf0B(); virtual void vf0C(); virtual void vf0D();
    virtual void getCentre(hkVector4& centreOut) const;
};

extern int g_vertexToEdge[];        // { 0, 1, 2, 0, 1, 2 }
extern hkReal g_weldingTypeSign[];

struct hkTriangleShape {
    enum WeldingResult { REJECT_CONTACT_POINT = 0, ACCEPT_MODIFIED = 1, ACCEPT_UNMODIFIED = 2 };
    char pad00[0x14];
    unsigned short m_weldingInfo;
    hkUint8 m_weldingType;
    hkUint8 m_isExtruded;
    char pad18[8];
    hkVector4 m_vertexA;
    hkVector4 m_vertexB;
    hkVector4 m_vertexC;
    hkVector4 m_extrusion;

    __forceinline const hkVector4& getVertex(int i) const { return (&m_vertexA)[i]; }
    __forceinline hkWeldingUtility::WeldingType getWeldingType() const { return (hkWeldingUtility::WeldingType)m_weldingType; }
    __forceinline bool isExtruded() const { return m_isExtruded != 0; }
    int weldContactPoint(hkpVertexId* featurePoints, hkUint8& numFeaturePoints, const hkVector4& contactPointWs,
                         const hkTransform* thisObjTransform, const hkConvexShape* collidingShape,
                         const hkTransform* collidingTransform, hkVector4& collisionNormalInOut) const;
};

// FUNCTION: 00a543e0
int hkTriangleShape::weldContactPoint(hkpVertexId* featurePoints, hkUint8& numFeaturePoints, const hkVector4& contactPointWs,
                                      const hkTransform* thisObjTransform, const hkConvexShape* collidingShape,
                                      const hkTransform* collidingTransform, hkVector4& collisionNormalInOut) const
{
    if (m_weldingType == hkWeldingUtility::WELDING_TYPE_NONE)
        return ACCEPT_UNMODIFIED;

    int edge = g_vertexToEdge[featurePoints[0]];
    if (numFeaturePoints > 1)
    {
        int edge1 = g_vertexToEdge[featurePoints[1]];
        if (numFeaturePoints == 3)
        {
            if (featurePoints[0] + featurePoints[1] + featurePoints[2] == 3)
                return ACCEPT_UNMODIFIED;
            if (edge1 == edge)
                edge1 = g_vertexToEdge[featurePoints[2]];
            numFeaturePoints = 2;
            featurePoints[0] = (hkpVertexId)edge;
            featurePoints[1] = (hkpVertexId)edge1;
        }
        if (g_vertexToEdge[edge + 1] != edge1)
            edge = edge1;
    }
    int next = g_vertexToEdge[edge + 1];

    hkReal distance = collisionNormalInOut(3);
    hkVector4 normalLs; normalLs.setRotatedInverseDir(*thisObjTransform, collisionNormalInOut);

    hkVector4 triangleNormal;
    { VP v = { &m_vertexA }; calcNormal(m_vertexB, m_vertexC, triangleNormal, v); }

    hkVector4 edgeVec; edgeVec.setSub4(getVertex(next), getVertex(edge));

    edgeVec.normalize3();

    int edgeBitcode = (m_weldingInfo >> (edge * 5)) & 0x1f;

    if (m_weldingType != hkWeldingUtility::WELDING_TYPE_TWO_SIDED)
    {
    if (hkWeldingUtility::shouldSnapOneSided(getWeldingType(), triangleNormal, normalLs, edgeBitcode))
    {

    hkWeldingUtility::calcSnapVectorOneSided(triangleNormal, edgeVec, edgeBitcode, getWeldingType(), collisionNormalInOut);
    collisionNormalInOut.setRotatedDir(*thisObjTransform, collisionNormalInOut);

    if (isExtruded())
    {

        triangleNormal.mul4(g_weldingTypeSign[m_weldingType]);
        hkVector4 contactLs; contactLs.setTransformedInversePos(*thisObjTransform, contactPointWs);
        hkVector4 d; d.setSub4(m_vertexA, contactLs);
        collisionNormalInOut(3) = hkMath::min2(-d.dot3(triangleNormal), distance);
    }
    else
    {

    collisionNormalInOut(3) = distance;

    hkVector4 centre; collidingShape->getCentre(centre);
    centre.setTransformedPos(*collidingTransform, centre);
    hkVector4 d; d.setSub4(contactPointWs, centre);
    if (d.dot3(collisionNormalInOut) > 0.0f)
        return REJECT_CONTACT_POINT;
    }
    return ACCEPT_MODIFIED;
    }
    return ACCEPT_UNMODIFIED;
    }
    else
    {
        hkWeldingUtility::SectorType sector = hkWeldingUtility::getSector(triangleNormal, collisionNormalInOut, edgeBitcode);
        switch (sector)
        {
            default:
                return ACCEPT_UNMODIFIED;
            case hkWeldingUtility::REJECT:
                return REJECT_CONTACT_POINT;
            case hkWeldingUtility::SNAP_0:
            case hkWeldingUtility::SNAP_1:
                hkWeldingUtility::snapCollisionNormal(triangleNormal, edgeVec, edgeBitcode, sector, collisionNormalInOut);
                break;
        }
        return ACCEPT_MODIFIED;
    }
}
