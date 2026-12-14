// STATUS: 31.7% hkCollideCapsuleUtilCapsVsTri caller; layout/frame/calls right, x87 loop mults load column first (fld c; fld v; fld st0; fmulp) vs orig (fld v; fld st0; fmul [c]), immune to operand order
// FLAGS: /O2 /Gy
struct hkQuadReal { float v[4]; };
struct __declspec(align(16)) hkVector4 {
    hkQuadReal q;
    hkVector4() {}
    hkVector4(const hkVector4& o) { q = o.q; }
    void operator=(const hkVector4& o) { q.v[0] = o.q.v[0]; q.v[1] = o.q.v[1]; q.v[2] = o.q.v[2]; q.v[3] = o.q.v[3]; }
    float operator()(int i) const { return q.v[i]; }
};
struct hkTransform {
    hkVector4 c[3];
    hkVector4 t;
    float operator()(int r, int col) const { return c[col].q.v[r]; }
};

static __forceinline void SetTransformedPos(hkVector4& o, const hkVector4& c0, const hkVector4& c1, const hkVector4& c2, const hkVector4& tr, const hkVector4& b)
{
    float b0 = b(0);
    float b1 = b(1);
    float b2 = b(2);
    o.q.v[0] = c0(0) * b0 + c1(0) * b1 + c2(0) * b2 + tr(0);
    o.q.v[1] = c0(1) * b0 + c1(1) * b1 + c2(1) * b2 + tr(1);
    o.q.v[2] = c0(2) * b0 + c1(2) * b1 + c2(2) * b2 + tr(2);
    o.q.v[3] = 0.0f;
}

static __forceinline void TransformPoints(const hkTransform& t, const hkVector4* in, int n, hkVector4* out)
{
    hkVector4 c0 = t.c[0];
    hkVector4 c1 = t.c[1];
    hkVector4 c2 = t.c[2];
    hkVector4 tr = t.t;
    int i = n - 1;
    do {
        SetTransformedPos(out[i], c0, c1, c2, tr, in[i]);
    } while (--i >= 0);
}

struct hkpShape { void* vt; int pad_4[3]; float m_radius; int pad_14[3]; };
struct hkpCapsuleShape : hkpShape { hkVector4 m_vertices[2]; };
struct hkpTriangleShape : hkpShape { hkVector4 m_vertices[3]; };
struct hkpCdBody { const hkpShape* m_shape; unsigned m_shapeKey; const hkTransform* m_motion; };
struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; };
struct PointTriangleDistanceCache { float d[4]; };
struct CacheHolder { int pad_0[2]; PointTriangleDistanceCache m_cache; };
struct BodyPair { const hkpCdBody* a; const hkpCdBody* b; };

int hkCollideCapsuleUtilCapsVsTri(const hkVector4* capsPoints, float capsRadius, const hkVector4* triVerts, float triRadius,
    const PointTriangleDistanceCache& cache, float tolerance, int searchManifold, hkContactPoint* points);

// FUNCTION: 00af2690
void Anim_ComputeBoneMatrices(const BodyPair* bodies, const CacheHolder* holder, hkVector4* normalOut)
{
    const hkpCdBody* ba = bodies->a;
    const hkpCdBody* bb = bodies->b;
    const hkpCapsuleShape* caps = (const hkpCapsuleShape*)ba->m_shape;
    const hkpTriangleShape* tri = (const hkpTriangleShape*)bb->m_shape;

    hkVector4 capsPts[2];
    TransformPoints(*ba->m_motion, caps->m_vertices, 2, capsPts);
    hkVector4 triPts[3];
    TransformPoints(*bb->m_motion, tri->m_vertices, 3, triPts);

    hkContactPoint points[3];
    hkCollideCapsuleUtilCapsVsTri(capsPts, caps->m_radius, triPts, tri->m_radius, holder->m_cache, 3.40282e+38f, 0, points);
    if (points[0].m_separatingNormal(3) < points[1].m_separatingNormal(3))
        *normalOut = points[0].m_separatingNormal;
    else
        *normalOut = points[1].m_separatingNormal;
}
