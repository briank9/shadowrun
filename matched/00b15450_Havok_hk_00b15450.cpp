// FUNCTION: 00b15450 ?init@hkpGskCache@@QAEXPBVhkpConvexShape@@0ABVhkTransform@@@Z
// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Fills the stored nearest corners of two convex shapes with a first guess: the corners that point towards the other shape.
// NAME: hkGskCache_init

typedef float hkReal;
typedef unsigned short hkUint16;
typedef unsigned char hkUint8;
typedef hkUint16 hkVertexId;

class __declspec(align(16)) hkVector4 {
public:
    hkReal x, y, z, w;
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    hkReal dot3(const hkVector4& a) const { return x*a.x + y*a.y + z*a.z; }
    void setNeg4(const hkVector4& v) {
        x = -v.x; y = -v.y; z = -v.z; w = -v.w;
    }
    __forceinline void _setTransformedPos(const class hkTransform& t, const hkVector4& v);
    __forceinline void _setRotatedInverseDir(const class hkRotation& r, const hkVector4& v);
};

class hkCdVertex : public hkVector4 {
public:
    int getId() const { return ((const hkUint16*)&w)[0]; }
};

class hkRotation {
public:
    hkVector4 m_col0, m_col1, m_col2;
    hkReal& operator()(int r, int c) { return (&m_col0)[c](r); }
    const hkReal& operator()(int r, int c) const { return (&m_col0)[c](r); }
};

class hkTransform {
public:
    hkRotation m_rotation;
    hkVector4 m_translation;
    const hkReal& operator()(int r, int c) const {
        return c == 3 ? m_translation(r) : m_rotation(r, c);
    }
    const hkRotation& getRotation() const { return m_rotation; }
};

__forceinline void hkVector4::_setTransformedPos(const hkTransform& t, const hkVector4& v)
{
    hkReal v0 = v(0);
    hkReal v1 = v(1);
    hkReal v2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}

__forceinline void hkVector4::_setRotatedInverseDir(const hkRotation& r, const hkVector4& v)
{
    x = r.m_col0.x*v.x + r.m_col0.y*v.y + r.m_col0.z*v.z;
    y = r.m_col1.x*v.x + r.m_col1.y*v.y + r.m_col1.z*v.z;
    z = r.m_col2.x*v.x + r.m_col2.y*v.y + r.m_col2.z*v.z;
    w = 0;
}

class hkpConvexShape {
public:
    virtual void v0() const;
    virtual void v1() const;
    virtual void v2() const;
    virtual void v3() const;
    virtual void v4() const;
    virtual void v5() const;
    virtual void v6() const;
    virtual void v7() const;
    virtual int getNumCollisionSpheres() const;
    virtual void v9() const;
    virtual void v10() const;
    virtual void getSupportingVertex(const hkVector4& direction, hkCdVertex& supportingVertexOut) const;
    virtual void convertVertexIdsToVertices(const hkVertexId* ids, int numIds, hkCdVertex* verticesOut) const;
};

class hkpGskCache {
public:
    hkUint16 m_vertices[4];
    hkUint8 m_dimA;
    hkUint8 m_dimB;
    hkUint8 m_maxDimA;
    hkUint8 m_maxDimB;
    void init(const hkpConvexShape* shapeA, const hkpConvexShape* shapeB, const hkTransform& btoa);
};

void hkpGskCache::init(const hkpConvexShape* shapeA, const hkpConvexShape* shapeB, const hkTransform& btoa)
{
    hkVertexId zero = 0;
    hkCdVertex vA; shapeA->convertVertexIdsToVertices(&zero, 1, &vA);
    hkCdVertex vB; shapeB->convertVertexIdsToVertices(&zero, 1, &vB);

    hkCdVertex supA;
    hkVector4 dir;
    {
        hkVector4 bInA; bInA._setTransformedPos(btoa, vB);
        dir.setSub4(bInA, vA);
        shapeA->getSupportingVertex(dir, supA);
        dir.setSub4(bInA, supA);
    }
    hkCdVertex supB;
    {
        hkVector4 dirB; dirB._setRotatedInverseDir(btoa.getRotation(), dir);
        dirB.setNeg4(dirB);
        shapeB->getSupportingVertex(dirB, supB);
    }

    m_vertices[1] = (hkUint16)supB.getId();
    m_vertices[0] = (hkUint16)supA.getId();
    m_vertices[2] = 0xffff;
    m_vertices[3] = 0xffff;
    m_dimA = 1;
    m_dimB = 1;

    int maxA = shapeA->getNumCollisionSpheres();
    int maxB = shapeB->getNumCollisionSpheres();
    if (maxA > 3) maxA = 0xff;
    m_maxDimA = (hkUint8)maxA;
    if (maxB > 3) maxB = 0xff;
    m_maxDimB = (hkUint8)maxB;
}
