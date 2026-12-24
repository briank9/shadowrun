// STATUS: MATCH (__restrict on shapeA, as in 00a962e0)
// FLAGS: /O2 /Gy
struct hkBool { char m_bool; hkBool(bool b) { m_bool = (char)b; } };

__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
    __forceinline void subMul4(float r, const hkVector4& a) { x = x - r * a.x; y = y - a.y * r; z = z - a.z * r; w = w - r * a.w; }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, float r) { x = a.x + r * b.x; y = a.y + r * b.y; z = a.z + r * b.z; w = a.w + r * b.w; }
};

struct hkTransform {
    hkVector4 c0, c1, c2, t;
    void setMulInverseMul(const hkTransform& a, const hkTransform& b);   // 0xb3d020
};

struct hkpConvexShape {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void convertVertexIdsToVertices(const unsigned short* ids, int num, hkVector4* out) const; // 0x30
    int pad4[3];
    float m_radius;   // +0x10
};

struct hkpCdBody { const hkpConvexShape* m_shape; unsigned m_shapeKey; const hkTransform* m_motion; };
struct hkpCollisionInput { int pad; float m_tolerance; };
struct hkpGskCache { unsigned short m_vertices[4]; unsigned char m_dimA, m_dimB, m_maxDimA, m_maxDimB; };

struct GskOut {
    hkVector4 m_normal;     // +0x00
    hkVector4 m_pos;        // +0x10
    float m_dist;           // +0x20
    int pad24[3];
    hkVector4 m_posB;       // +0x30
    hkVector4 m_normalW;    // +0x40
};

struct hkpGsk {
    int m_dimA, m_dimB, m_maxDimA, m_maxDimB;
    int m_z0, m_z1;
    int pad18[2];
    hkVector4 m_verticesA[12];
    hkVector4 m_verticesB[10];
    __forceinline void init(const hkpConvexShape* shapeA, const hkpConvexShape* shapeB, const hkpGskCache& cache)
    {
        m_dimA = cache.m_dimA;
        m_dimB = cache.m_dimB;
        m_z0 = 0;
        m_maxDimA = cache.m_maxDimA;
        m_maxDimB = cache.m_maxDimB;
        m_z1 = 0;
        shapeA->convertVertexIdsToVertices(cache.m_vertices, m_dimA, m_verticesA);
        shapeB->convertVertexIdsToVertices(cache.m_vertices + m_dimA, m_dimB, m_verticesB);
    }
    int getClosestFeature(const hkpConvexShape* a, const hkpConvexShape* b, const hkTransform& aTb, hkVector4& sep);
    void checkForChangesAndUpdateCache(hkpGskCache& cache);   // 0xb079e0
    void getClosestPoint(const hkVector4& sep, GskOut* out);   // 0xb07ad0
};

struct hkpGskBaseAgent {
    int pad0[3];
    hkpGskCache m_cache;    // +0x0c
    hkBool getClosestPoint(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpCollisionInput& input, GskOut* out);
};

// FUNCTION: 00a95c30
hkBool hkpGskBaseAgent::getClosestPoint(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpCollisionInput& input, GskOut* out)
{
    const hkpConvexShape* __restrict shapeA = bodyA.m_shape;
    const hkpConvexShape* shapeB = bodyB.m_shape;
    hkTransform aTb;
    aTb.setMulInverseMul(*bodyA.m_motion, *bodyB.m_motion);
    hkpGskCache& cache = m_cache;
    hkpGsk gsk;
    gsk.init(shapeA, shapeB, cache);
    hkVector4 sep;
    gsk.getClosestFeature(shapeA, shapeB, aTb, sep);
    if (gsk.m_z1)
        gsk.checkForChangesAndUpdateCache(cache);
    gsk.getClosestPoint(sep, out);
    {
        const hkTransform& m = *bodyA.m_motion;
        float nx = out->m_normal.x, ny = out->m_normal.y, nz = out->m_normal.z;
        out->m_normalW.x = m.c0.x * nx + m.c1.x * ny + m.c2.x * nz;
        out->m_normalW.y = m.c0.y * nx + m.c1.y * ny + m.c2.y * nz;
        out->m_normalW.z = m.c0.z * nx + m.c1.z * ny + m.c2.z * nz;
        out->m_normalW.w = 0.0f;
    }
    float dist = out->m_dist - shapeA->m_radius - shapeB->m_radius;
    out->m_dist = dist;
    if (dist < input.m_tolerance) {
        out->m_pos.subMul4(shapeA->m_radius, out->m_normal);
        hkVector4 p;
        p.setAddMul4(out->m_pos, out->m_normal, -dist);
        float tx = p.x - aTb.t.x;
        float ty = p.y - aTb.t.y;
        float tz = p.z - aTb.t.z;
        out->m_posB.x = aTb.c0.x * tx + aTb.c0.y * ty + aTb.c0.z * tz;
        out->m_posB.y = aTb.c1.x * tx + aTb.c1.y * ty + aTb.c1.z * tz;
        out->m_posB.z = aTb.c2.x * tx + aTb.c2.y * ty + aTb.c2.z * tz;
        out->m_posB.w = 0.0f;
        return true;
    }
    return false;
}
// DOES: [Physics] Finds the closest points between two convex shapes with the stored starting corners from the last step, and writes contact point, normal and distance if they are within the tolerance.
