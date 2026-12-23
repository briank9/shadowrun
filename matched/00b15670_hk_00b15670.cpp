// STATUS: 30.0% RTM sign: one instruction left, orig mov edx,2 where SP1 gives lea edx,[edi+2] (2 bytes shorter, shifts the rest); hkpGskCache::initTriangle, every other instruction is equal. Not tested with COMPILER: RTM (not installed here)
// NOTE: compiler evidence (Dec 23): the original has no constant built with lea from a known register in 0x00a40000-0x00bc0000 (about 11,800 functions), the SP1-built game code has about 100, so this library code is very likely VS2005 RTM. 68 more source forms under SP1 did not give the original form. RTM itself is not tested for this file.
// FLAGS: /O2 /Gy
typedef float hkReal;
typedef unsigned short hkUint16;
typedef unsigned char hkUint8;
typedef hkUint16 hkVertexId;

class __declspec(align(16)) hkVector4 {
public:
    hkReal x, y, z, w;
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    void setSub4(const hkVector4& a, const hkVector4& b) {
        hkVector4& d = *this; d(0) = a(0) - b(0); d(1) = a(1) - b(1); d(2) = a(2) - b(2); 
    }
    hkReal dot3(const hkVector4& a) const { return x*a.x + y*a.y + z*a.z; }
    void setCross(const hkVector4& a, const hkVector4& b) {
        const hkReal nx = a.y*b.z - a.z*b.y; const hkReal ny = a.z*b.x - a.x*b.z; const hkReal nz = a.x*b.y - a.y*b.x;
        x = nx; y = ny; z = nz; w = 0;
    }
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
    __forceinline hkTransform(const hkTransform& t) {
        const hkVector4 r0 = t.m_rotation.m_col0; const hkVector4 r1 = t.m_rotation.m_col1;
        const hkVector4 r2 = t.m_rotation.m_col2; const hkVector4 r3 = t.m_translation;
        m_rotation.m_col0 = r0; m_rotation.m_col1 = r1; m_rotation.m_col2 = r2; m_translation = r3;
    }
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

class hkpTriangleShape : public hkpConvexShape {
public:
    char pad_4[0x13];
    hkUint8 m_isExtruded;            // +0x17
    char pad_18[8];
    hkVector4 m_vertexA, m_vertexB, m_vertexC, m_extrusion;   // +0x20
    const hkVector4* getVertices() const { return &m_vertexA; }
};

class hkpGskCache {
public:
    hkUint16 m_vertices[4];
    hkUint8 m_dimA;
    hkUint8 m_dimB;
    hkUint8 m_maxDimA;
    hkUint8 m_maxDimB;
    void initTriangle(const hkpConvexShape* shapeA, const hkpTriangleShape* shapeB, const hkTransform& btoa);
    void init(const hkpConvexShape* shapeA, const hkpConvexShape* shapeB, const hkTransform& btoa);
};

__forceinline void transformPoints(const hkTransform& t, const hkVector4* vectorsIn, int numVectors, hkVector4* vectorsOut)
{
    hkTransform unaliased = t;
    int i = numVectors - 1;
    do {
        vectorsOut[i]._setTransformedPos(unaliased, vectorsIn[i]);
    } while (--i >= 0);
}

// FUNCTION: 00b15670
void hkpGskCache::initTriangle(const hkpConvexShape* shapeA, const hkpTriangleShape* shapeB, const hkTransform& btoa)
{
    if (shapeB->m_isExtruded) {
        init(shapeA, shapeB, btoa);
        return;
    }
    m_vertices[1] = 0;
    m_vertices[2] = 1;
    m_vertices[3] = 2;
    hkVector4 v[3];
    transformPoints(btoa, shapeB->getVertices(), 3, v);
    {
        hkVector4 normal; hkCdVertex supA; hkVertexId zero = 0;
        { hkVector4 e0; e0.setSub4(v[1], v[0]); hkVector4 e1; e1.setSub4(v[2], v[1]); normal.setCross(e0, e1); }
        { hkCdVertex vA; shapeA->convertVertexIdsToVertices(&zero, 1, &vA); hkVector4 dir; dir.setSub4(vA, v[0]); if (normal.dot3(dir) < 0.0f) normal.setNeg4(normal); }
        shapeA->getSupportingVertex(normal, supA);
        m_vertices[0] = (hkUint16)supA.getId();
    }
    m_dimA = 1;
    m_dimB = 3;
    int maxA = shapeA->getNumCollisionSpheres();
    if (maxA > 3) maxA = 0xff;
    m_maxDimA = (hkUint8)maxA;
    m_maxDimB = 3;
}
