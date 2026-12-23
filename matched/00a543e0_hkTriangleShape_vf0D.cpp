// STATUS: 47.3% whole weldContactPoint in stock Havok form, 23 instruction rows and the order of the stack slots differ
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NOTE: no-code knobs: one copy of the vector helpers per call site (member, operator() or index form of the same access), J_() self-joins, unused const references
// DOES: [Physics] Corrects the contact normal on a triangle's shared edges so objects slide smoothly over a mesh instead of catching on inner edges.
#include <math.h>

typedef float hkReal;
typedef unsigned short hkpVertexId;
typedef unsigned char hkUint8;
template<class T> __forceinline T J_(T x) { return x ? x : x; }

namespace hkMath {
    __forceinline hkReal sqrt(hkReal r) { return ::sqrtf(r); }
    __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
    hkReal min2(hkReal a, hkReal b);
}

struct hkRotation;
struct hkTransform;

void ExtUse(const void*);
struct hkBool {
    char m_bool;
    __forceinline hkBool() {}
    __forceinline hkBool(bool b) { m_bool = (char)b; }
    __forceinline operator bool() const { return m_bool != 0; }
};

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;

    __forceinline hkVector4() {}
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setMul4(hkReal s, const hkVector4& a) { x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        const hkReal nx = a.y * b.z - a.z * b.y;
        const hkReal ny = a.z * b.x - a.x * b.z;
        const hkReal nz = a.x * b.y - a.y * b.x;
        x = nx; y = ny; z = nz; w = 0.0f;
    }
    __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline hkReal dot3_0(const hkVector4& a) const { return (*this)(0) * a(0) + (*this)(1) * a.y + (*this)(2) * a(2); }
    __forceinline hkReal dot3_1(const hkVector4& a) const { return (*this)(0) * a(0) + (*this)(1) * a.y + (*this)(2) * a(2); }
    __forceinline void setCross_0(const hkVector4& a, const hkVector4& b) { const hkReal n0 = a(1) * b(2) - a(2) * b(1); const hkReal n1 = a(2) * b(0) - a(0) * b(2); const hkReal n2 = a(0) * b(1) - a(1) * b(0); (*this)(0) = n0; (*this)(1) = n1; (*this)(2) = n2; (*this)(3) = 0.0f; }
    __forceinline void setMul4_0(hkReal s, const hkVector4& a) { (*this)(0) = s * a(0); (*this)(1) = s * a(1); (*this)(2) = s * a(2); (*this)(3) = s * a(3); }
    __forceinline void setMul4_1(hkReal s, const hkVector4& a) { (*this)(0) = s * a(0); (*this)(1) = s * a(1); (*this)(2) = s * a(2); (*this)(3) = s * a(3); }
    __forceinline void setAdd4_0(const hkVector4& a, const hkVector4& b) { (*this)(0) = a(0) + b(0); (*this)(1) = a(1) + b(1); (*this)(2) = a(2) + b(2); (*this)(3) = a(3) + b.w; }
    __forceinline hkReal lengthSquared3_N0() const { return (&x)[0] * (&x)[0] + (&x)[1] * (&x)[1] + (&x)[2] * (&x)[2]; }
    __forceinline void mul4_N0(hkReal s) { (*this)(0) *= s; y *= s; z *= s; w *= s; }
    __forceinline void setCross_1(const hkVector4& a, const hkVector4& b) { const hkReal n0 = a(1) * b(2) - a(2) * b(1); const hkReal n1 = a.z * b(0) - a(0) * (&b.x)[2]; const hkReal n2 = a(0) * b(1) - a(1) * b(0); (*this)(0) = n0; J_(this)->y = n1; (*this)(2) = n2; (&x)[3] = 0.0f; }
    __forceinline void setMul4_2(hkReal s, const hkVector4& a) { (*this)(0) = s * a(0); (*this)(1) = s * a.y; (*this)(2) = s * a(2); (*this)(3) = s * a(3); }
    __forceinline void setMul4_3(hkReal s, const hkVector4& a) { (*this)(0) = s * a(0); (*this)(1) = s * a(1); (*this)(2) = s * a(2); (*this)(3) = s * a(3); }
    __forceinline void setAdd4_1(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = J_(&a)->w + b.w; }
    __forceinline hkReal lengthSquared3_N1() const { return x * x + y * y + z * z; }
    __forceinline void mul4_N1(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline hkReal dot3_2(const hkVector4& a) const { return a(0) * (*this)(0) + (*this)(1) * a(1) + (*this)(2) * a(2); }
    __forceinline void setMul4_4(hkReal s, const hkVector4& a) { (*this)(0) = s * a(0); (*this)(1) = s * a(1); (*this)(2) = s * a(2); (*this)(3) = s * a(3); }
    __forceinline hkReal dot3_3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline void setMul4_5(hkReal s, const hkVector4& a) { (*this)(0) = s * a(0); (*this)(1) = s * a(1); (*this)(2) = s * a(2); (*this)(3) = s * a(3); }
    __forceinline void setAdd4_2(const hkVector4& a, const hkVector4& b) { (&x)[0] = (&a.x)[0] + b.x; (&x)[1] = (&a.x)[1] + (&b.x)[1]; (&x)[2] = (&a.x)[2] + (&b.x)[2]; (&x)[3] = (&a.x)[3] + (&b.x)[3]; }
    __forceinline hkReal lengthSquared4_N2() const { return x * x + y * y + z * z + w * w; }
    __forceinline void mul4_N2(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void setSub4_0(const hkVector4& a, const hkVector4& b) { (&x)[0] = a.x - (&b.x)[0]; (&x)[1] = (&a.x)[1] - (&b.x)[1]; (&x)[2] = (&a.x)[2] - (&b.x)[2]; (&x)[3] = (&a.x)[3] - (&b.x)[3]; }
    __forceinline hkReal lengthSquared3_N3() const { return (&x)[0] * (*this)(0) + (*this)(1) * (*this)(1) + z * (*this)(2); }
    __forceinline void mul4_N3(hkReal s) { (*this)(0) *= s; (*this)(1) *= s; (*this)(2) *= s; (*this)(3) *= s; }
    __forceinline void mul4_4(hkReal s) { (*this)(0) *= s; (*this)(1) *= s; (*this)(2) *= s; (*this)(3) *= s; }
    __forceinline void setSub4_1(const hkVector4& a, const hkVector4& b) { (*this)(0) = a(0) - b(0); (*this)(1) = a(1) - b(1); (*this)(2) = a(2) - b(2); (*this)(3) = a(3) - b(3); }
    __forceinline hkReal dot3_4(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline void setSub4_2(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = (&a.x)[3] - b.w; }
    __forceinline hkReal dot3_5(const hkVector4& a) const { return (*this)(0) * a(0) + (*this)(1) * a(1) + (*this)(2) * a(2); }
    __forceinline hkReal lengthInverse3_0() const { hkReal l2 = lengthSquared3_N0(); return l2 ? hkMath::sqrtInverse(l2) : 0; }
    __forceinline void normalize3_0() { mul4_N0(lengthInverse3_0()); }
    __forceinline hkReal lengthInverse3_1() const { hkReal l2 = lengthSquared3_N1(); return l2 ? hkMath::sqrtInverse(l2) : 0; }
    __forceinline void normalize3_1() { mul4_N1(lengthInverse3_1()); }
    __forceinline hkReal lengthInverse4_2() const { hkReal l2 = lengthSquared4_N2(); return l2 ? hkMath::sqrtInverse(l2) : 0; }
    __forceinline void normalize4_2() { mul4_N2(lengthInverse4_2()); }
    __forceinline hkReal lengthInverse3_3() const { hkReal l2 = lengthSquared3_N3(); return l2 ? hkMath::sqrtInverse(l2) : 0; }
    __forceinline void normalize3_3() { mul4_N3(lengthInverse3_3()); }
    __forceinline hkReal lengthSquared4() const { return x * x + y * y + z * z + w * w; }
    __forceinline hkReal lengthInverse3() const { hkReal l2 = lengthSquared3(); return l2 ? hkMath::sqrtInverse(l2) : 0; }
    __forceinline hkReal lengthInverse4() const { hkReal l2 = lengthSquared4(); return l2 ? hkMath::sqrtInverse(l2) : 0; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    __forceinline void normalize4() { mul4(lengthInverse4()); }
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
        
        hkReal cosAngle = collisionNormal.dot3_0(triangleNormal);
        if (cosAngle >= m_sinCosTable[edgeBitcode].m_cosAccept0) return ACCEPT_0;
        else if (cosAngle >= m_sinCosTable[edgeBitcode].m_cosSnap0) return SNAP_0;
        else if (cosAngle >= m_sinCosTable[edgeBitcode].m_cosSnap1) return REJECT;
        else if (cosAngle >= m_sinCosTable[edgeBitcode].m_cosAccept1) return SNAP_1;
        return ACCEPT_1;
    }
    static __forceinline bool shouldSnapOneSided(WeldingType weldingType, const hkVector4& triangleNormal, const hkVector4& collisionNormal, int edgeBitcode)
    {
        
        hkReal cosAngle = triangleNormal.dot3_1(collisionNormal);
        hkReal* sinCosTableEntry = &m_sinCosTable[edgeBitcode].m_cosAccept0;
        const hkReal& e = sinCosTableEntry[J_(weldingType)];
        if (weldingType == WELDING_TYPE_ANTICLOCKWISE) { if (cosAngle < e) return true; } else { if (cosAngle > e) return true; }
        return false;
    }
    static __forceinline void calcSnapVector(const hkVector4& triangleNormal, const hkVector4& edge, int edgeBitcode, SectorType sector, hkVector4& snapVectorOut)
    {
        hkVector4 orthNormalEdge; orthNormalEdge.setCross_0(edge, triangleNormal);
        hkReal* sinCosTableEntry = &m_sinCosTable[edgeBitcode].m_cosAccept0;
        hkVector4 hVec0; hVec0.setMul4_0(sinCosTableEntry[sector + 0], triangleNormal);
        hkVector4 hVec1; hVec1.setMul4_1(sinCosTableEntry[sector + 1], orthNormalEdge);
        snapVectorOut.setAdd4_0(hVec0, hVec1);
        snapVectorOut.normalize3_0();
    }
    static __forceinline void calcSnapVectorOneSided(const hkVector4& triangleNormal, const hkVector4& edge, int edgeBitcode, WeldingType sector, hkVector4& snapVectorOut)
    {
        hkVector4 orthNormalEdge; orthNormalEdge.setCross_1(edge, triangleNormal);
        hkReal* sinCosTableEntry = &m_sinCosTable[edgeBitcode].m_cosAccept0;
        hkVector4 hVec0; hVec0.setMul4_2(sinCosTableEntry[sector + 0], triangleNormal);
        hkVector4 hVec1; hVec1.setMul4_3(sinCosTableEntry[sector + 1], orthNormalEdge);
        const hkReal& ddi_0 = snapVectorOut.x; snapVectorOut.setAdd4_1(hVec0, hVec1);
        snapVectorOut.normalize3_1();
    }
    static __forceinline void snapCollisionNormal(const hkVector4& triangleNormal, const hkVector4& edge, int edgeBitcode, SectorType sector, hkVector4& collisionNormalInOut)
    {
         hkVector4 snapVector; calcSnapVector(triangleNormal, edge, edgeBitcode, sector, snapVector);
        
        hkReal dot0 = snapVector.dot3_2(collisionNormalInOut);
        {
            hkVector4 hVec0; hVec0.setMul4_4(dot0, snapVector);
            hkReal dot1 = edge.dot3_3(collisionNormalInOut);
            hkReal dd1 = dot1;
            hkVector4 hVec1; hVec1.setMul4_5(dd1, edge);
           
            collisionNormalInOut.setAdd4_2(hVec0, hVec1);
            const hkReal& dde_0 = collisionNormalInOut.x; const hkReal& dde_1 = collisionNormalInOut.x;
            collisionNormalInOut.normalize4_2();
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

    __forceinline const hkVector4* getVertices() const { return &m_vertexA; }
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

    hkVector4 edgeVec; edgeVec.setSub4_0(getVertex(next), getVertex(edge));
    
    edgeVec.normalize3_3();

    int edgeBitcode = (m_weldingInfo >> (edge * 5)) & 0x1f;

    if (m_weldingType != hkWeldingUtility::WELDING_TYPE_TWO_SIDED)
    {
    if (hkWeldingUtility::shouldSnapOneSided(getWeldingType(), triangleNormal, normalLs, edgeBitcode))
    {

    hkWeldingUtility::calcSnapVectorOneSided(triangleNormal, edgeVec, edgeBitcode, getWeldingType(), collisionNormalInOut);
    collisionNormalInOut.setRotatedDir(*thisObjTransform, collisionNormalInOut);

    if (isExtruded())
    {
        
        triangleNormal.mul4_4(g_weldingTypeSign[m_weldingType]);
        hkVector4 contactLs; contactLs.setTransformedInversePos(*thisObjTransform, contactPointWs);
        hkVector4 d; d.setSub4_1(m_vertexA, contactLs);
        collisionNormalInOut(3) = hkMath::min2(-d.dot3_4(triangleNormal), distance);
        return ACCEPT_MODIFIED;
    }

    collisionNormalInOut(3) = distance;
    
    hkVector4 centre; collidingShape->getCentre(centre);
    centre.setTransformedPos(*collidingTransform, centre);
    hkVector4 d; d.setSub4_2(contactPointWs, centre);
    if (d.dot3_5(collisionNormalInOut) > 0.0f)
        return REJECT_CONTACT_POINT;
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
