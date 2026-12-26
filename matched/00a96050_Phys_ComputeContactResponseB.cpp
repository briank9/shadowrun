// STATUS: MATCH
// stock form copied from sister 00a962e0: gsk.init(shapeA, shapeB, m_cache) helper, hkBool returned by value (sret), __restrict on shapeA
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
// DOES: [Physics] Finds the closest points of two convex shapes, their normal and distance; returns false if they are too far apart.
// NAME: hkGskfAgent_calcClosestPoint_00a96050

struct hkBool { char m_bool; hkBool(bool b) { m_bool = (char)b; } };

__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
    __forceinline void subMul4(float r, const hkVector4& a) { x = x - r * a.x; y = y - a.y * r; z = z - a.z * r; w = w - r * a.w; }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, float r) { x = a.x + r * b.x; y = a.y + r * b.y; z = a.z + r * b.z; w = a.w + r * b.w; }
};

struct hkTransform {
    hkVector4 c0, c1, c2, t;
    void setMulInverseMul(const hkTransform& a, const hkTransform& b); // 0xb3d020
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

struct Sub40 { void set(const hkTransform* t, void* out); };
struct GskOut {
    hkVector4 m_normal;     // +0x00
    hkVector4 m_pos;        // +0x10
    float m_dist;           // +0x20
    int pad24[3];
    hkVector4 m_posB;       // +0x30
    Sub40 m_sub;            // +0x40
};

struct hkpGsk {
    int m_dimA, m_dimB, m_maxDimA, m_maxDimB;
    int m_z0, m_z1;
    int pad18[2];
    hkVector4 m_verticesA[12];
    hkVector4 m_verticesB[10];
    __forceinline void init(const hkpConvexShape* shapeA, const hkpConvexShape* shapeB, const hkpGskCache& cache) {
        m_z0 = 0; m_dimA = cache.m_dimA; m_dimB = cache.m_dimB; m_maxDimA = cache.m_maxDimA; m_maxDimB = cache.m_maxDimB; m_z1 = 0;
        shapeA->convertVertexIdsToVertices(cache.m_vertices, m_dimA, &m_verticesA[0]);
        shapeB->convertVertexIdsToVertices(cache.m_vertices + m_dimA, m_dimB, &m_verticesB[0]);
    }
    int getClosestFeature(const hkpConvexShape* a, const hkpConvexShape* b, const hkTransform& aTb, hkVector4& sep);
    void checkTopology(hkpGskCache* c); // 0xb079e0
    void getClosestPoint(const hkVector4& sep, GskOut* out);
};

struct ContactAgent {
    char pad[0x0c];
    hkpGskCache m_cache;

    // FUNCTION: 00a96050
    hkBool Phys_ComputeContactResponseB(const hkpCdBody& bodyA, const hkpCdBody& bodyB,
                                        const hkpCollisionInput& input, GskOut* out);
};

hkBool ContactAgent::Phys_ComputeContactResponseB(const hkpCdBody& bodyA, const hkpCdBody& bodyB,
                                                  const hkpCollisionInput& input, GskOut* out)
{
    const hkpConvexShape* shapeB = bodyB.m_shape;
    const hkpConvexShape* __restrict shapeA = bodyA.m_shape;
    hkTransform aTb;
    aTb.setMulInverseMul(*bodyA.m_motion, *bodyB.m_motion);
    hkpGsk gsk;
    gsk.init(shapeA, shapeB, m_cache);
    hkVector4 sep;
    gsk.getClosestFeature(shapeA, shapeB, aTb, sep);
    if (gsk.m_z1 != 0) {
        gsk.checkTopology(&m_cache);
    }
    gsk.getClosestPoint(sep, out);
    const hkTransform& mA = *bodyA.m_motion;
    float nx = out->m_normal.x, ny = out->m_normal.y, nz = out->m_normal.z;
    ((hkVector4*)&out->m_sub)->x = mA.c0.x * nx + mA.c1.x * ny + mA.c2.x * nz;
    ((hkVector4*)&out->m_sub)->y = mA.c0.y * nx + mA.c1.y * ny + mA.c2.y * nz;
    ((hkVector4*)&out->m_sub)->z = mA.c0.z * nx + mA.c1.z * ny + mA.c2.z * nz;
    ((hkVector4*)&out->m_sub)->w = 0.0f;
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
