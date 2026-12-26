// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Works out the direction and distance between two convex shapes from the stored nearest corners and stores the new ones.
// NAME: hkPredGskAgent3_sepNormal
// hkpGskBaseAgent-style separating-normal calculation (hkpGsk on the stack)
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal v[4];
    hkReal& operator()(int i) { return v[i]; }
    const hkReal& operator()(int i) const { return v[i]; }
    void setRotatedDir(const struct hkRotation& a, const hkVector4& b);
};
struct hkRotation { hkVector4 c0, c1, c2;
    const hkReal& operator()(int r, int c) const { return (&c0)[c].v[r]; }
};
__forceinline void hkVector4::setRotatedDir(const hkRotation& a, const hkVector4& b)
{
    const hkReal b0 = b(0);
    const hkReal b1 = b(1);
    const hkReal b2 = b(2);
    v[0] = a(0,0)*b0 + a(0,1)*b1 + a(0,2)*b2;
    v[1] = a(1,0)*b0 + a(1,1)*b1 + a(1,2)*b2;
    v[2] = a(2,0)*b0 + a(2,1)*b1 + a(2,2)*b2;
    v[3] = 0.0f;
}
struct hkTransform { hkRotation r; hkVector4 t; };

struct hkpGskCache {
    unsigned short m_vertices[4];
    unsigned char m_dimA;
    unsigned char m_dimB;
    unsigned char m_maxDimA;
    unsigned char m_gskFlags;
};

struct hkpConvexShape {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void convertVertexIdsToVertices(const unsigned short* ids, int numIds, hkVector4* out) const;
    int pad_4[3];
    hkReal m_radius;   // +0x10
};

struct hkpCdBody {
    const hkpConvexShape* m_shape;
    int pad_4;
    const hkTransform* m_motion;   // +8
};

struct GskInput {
    const hkpCdBody* m_bodyA;
    const hkpCdBody* m_bodyB;
    int pad_8[2];
    hkTransform m_aTb;   // +0x10
};

struct hkpGsk {
    int m_dimA;
    int m_dimB;
    int m_maxDimA;
    int m_gskFlags;
    int m_10;
    int m_14;
    int pad_18[2];
    hkVector4 m_verticesA[12];   // +0x20
    hkVector4 m_verticesB[10];   // +0xe0

    __forceinline void init(const hkpConvexShape* a, const hkpConvexShape* b, const hkpGskCache&  cache)
    {
        m_10 = 0; m_dimA = cache.m_dimA; m_dimB = cache.m_dimB; m_maxDimA = cache.m_maxDimA; m_gskFlags = cache.m_gskFlags; m_14 = 0;
        a->convertVertexIdsToVertices(cache.m_vertices, m_dimA, m_verticesA);
        b->convertVertexIdsToVertices(cache.m_vertices + m_dimA, m_dimB, m_verticesB);
    }
    int getClosestFeature(const hkpConvexShape* a, const hkpConvexShape* b, const hkTransform& aTb, hkVector4& out);  // 0xb09ac0
    void updateCache(hkpGskCache& cache);   // 0xb079e0
    __forceinline void checkForChangesAndUpdateCache(hkpGskCache& cache)
    {
        if (m_14)
            updateCache(cache);
    }
};

// FUNCTION: 00af4450
void hkGskCalcSeparatingNormal(const GskInput& in, hkpGskCache& cache, hkVector4& out)
{
    const hkpCdBody& bA = *in.m_bodyA; const hkpCdBody& bB = *in.m_bodyB;
    const hkpConvexShape*  shapeA = bA.m_shape;
    const hkpConvexShape*  shapeB = bB.m_shape;
    hkpGsk gsk;
    gsk.init(shapeA, shapeB, cache);
    hkVector4 n;
    gsk.getClosestFeature(shapeA, shapeB, in.m_aTb, n);
    gsk.checkForChangesAndUpdateCache(cache);
    out.setRotatedDir(in.m_bodyA->m_motion->r, n);
    out(3) = n(3) - shapeA->m_radius - shapeB->m_radius;
}
