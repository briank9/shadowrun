// STATUS: 70.9% Logic, frame and everything outside the transform loop right; 4 bytes short.
// Left: the original keeps two values on the x87 stack across the transform loop (c0.z and the constant 0), ours only one; c0 and c1 have swapped stack slots.
// With 23 more named locals in the function (tested, not kept) the loop is right except 3 rows and those slots: 98.9%.
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Refines the closest features of two convex shapes with the penetration test: fills both point sets up to the same size, runs the test on their differences, removes duplicate vertices again, updates the local copies of the second shape's points and finds the closest edge pair.
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline hkVector4& operator=(const hkVector4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
    unsigned vertexId() const { return *(const unsigned*)&w & 0xc0ffffff; }
};
struct Point3 {
    hkReal m[3];
    __forceinline void load(const hkVector4& p) { m[0] = p.x; m[1] = p.y; m[2] = p.z; }
    __forceinline const hkReal& operator[](int i) const { return m[i]; }
};
struct hkTransform {
    hkVector4 c0, c1, c2, t;
};
struct ClosestLineSegLineSegResult {
    hkVector4 m_closestPointA;
    hkVector4 m_closestAminusClosestB;
    hkReal m_distanceSquared;
};
struct PenetrationOutput {
    hkVector4 m_plane;
    hkVector4 m_pointA;
    hkVector4 m_pointB;
};
int closestLineSegLineSeg(const hkVector4& A, const hkVector4& dA, const hkVector4& B, const hkVector4& dB, ClosestLineSegLineSegResult& result);   // 0xaf8be0
int penetrationTest(const void* shapeA, const void* shapeB, const hkTransform& aTb, hkReal tolerance, hkVector4* vertsA, hkVector4* vertsB, hkVector4* diffs, int* numVerts, PenetrationOutput& out);   // 0xb38dc0
extern const hkReal g_penetrationTolerance;   // 0xf1d624

struct __declspec(align(16)) GskPenetrationSimplex {
    int m_dimA, m_dimB;
    int pad_8[3];
    int m_normalFlipped;      // +0x14
    int pad_18[2];
    hkVector4 m_vA[8];        // +0x20
    hkVector4 m_vB[4];        // +0xa0, in the space of shape A
    hkVector4 m_vBinB[4];     // +0xe0
    hkVector4 m_normal;       // +0x120
    ClosestLineSegLineSegResult m_closest;   // +0x130
    void reduceToClosestEdges();   // 0xb07b90
    void handlePenetration(const void* shapeA, const void* shapeB, const hkTransform& aTb);
};

// FUNCTION: 00b09360
void GskPenetrationSimplex::handlePenetration(const void* shapeA, const void* shapeB, const hkTransform& aTb)
{
    int numVerts = 4;
    if (m_dimB >= 3) {
        if (m_dimB > 3) {
            m_vA[3] = m_vA[0];
        } else if (m_dimA > 1) {
            m_vA[3] = m_vA[1];
            m_vBinB[3] = m_vBinB[0];
            m_vB[3] = m_vB[0];
        } else {
            numVerts = 3;
        }
        m_vA[1] = m_vA[0];
        m_vA[2] = m_vA[0];
    } else if (m_dimA >= 3) {
        if (m_dimA > 3) {
            m_vBinB[3] = m_vBinB[0];
            m_vB[3] = m_vB[0];
        } else if (m_dimB > 1) {
            m_vA[3] = m_vA[0];
            m_vBinB[3] = m_vBinB[1];
            m_vB[3] = m_vB[1];
        } else {
            numVerts = 3;
        }
        m_vBinB[1] = m_vBinB[0];
        m_vB[1] = m_vB[0];
        m_vBinB[2] = m_vBinB[0];
        m_vB[2] = m_vB[0];
    } else {
        numVerts = 1;
    }

    hkVector4 diffs[4];
    for (int i = 0; i < numVerts; i++) diffs[i].setSub4(m_vA[i], m_vB[i]);

    PenetrationOutput out;
    penetrationTest(shapeA, shapeB, aTb, g_penetrationTolerance, m_vA, m_vBinB, diffs, &numVerts, out);
    if (numVerts == 1) {
        m_dimA = 1;
        m_dimB = 1;
    } else {
        m_dimA = 3;
        m_dimB = 3;
        if (m_vA[1].vertexId() == m_vA[2].vertexId() || m_vA[0].vertexId() == m_vA[2].vertexId()) m_dimA = 2;
        if (m_vA[0].vertexId() == m_vA[1].vertexId()) {
            m_dimA--;
            m_vA[0] = m_vA[m_dimA];
        }
        if (m_vBinB[1].vertexId() == m_vBinB[2].vertexId() || m_vBinB[0].vertexId() == m_vBinB[2].vertexId()) m_dimB--;
        if (m_dimB >= 2 && m_vBinB[0].vertexId() == m_vBinB[1].vertexId()) {
            m_dimB--;
            m_vBinB[0] = m_vBinB[m_dimB];
        }
        {
            hkVector4 c0 = aTb.c0;
            hkVector4 c1 = aTb.c1;
            hkVector4 c2 = aTb.c2;
            hkVector4 t = aTb.t;
            int i = m_dimB - 1;
            do {
                Point3 v; v.load(m_vBinB[i]);
                m_vB[i].x = c0.x * v[0] + c1.x * v[1] + c2.x * v[2] + t.x;
                m_vB[i].y = c0.y * v[0] + c1.y * v[1] + c2.y * v[2] + t.y;
                const double yz = (double)c1.z * v[1];
                m_vB[i].z = c0.z * v[0] + yz + v[2] * c2.z + t.z;
                m_vB[i].w = 0.0f;
                --i;
            } while (i >= 0);
        }
        if (m_dimA + m_dimB > 4) reduceToClosestEdges();
        if (m_dimA == 2 && m_dimB == 2) {
            hkVector4 dA; dA.setSub4(m_vA[1], m_vA[0]);
            hkVector4 dB; dB.setSub4(m_vB[1], m_vB[0]);
            closestLineSegLineSeg(m_vA[0], dA, m_vB[0], dB, m_closest);
        }
    }
    m_normal = out.m_plane;
    m_normalFlipped = 1;
}
