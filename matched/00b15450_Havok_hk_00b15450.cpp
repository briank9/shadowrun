// FUNCTION: 00b15450 ?init@SimplexPair@@QAEXPAUhkShapeV@@0PBUhkMat@@@Z
// STATUS: PARTIAL
// FLAGS: /O2 /Gy

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkMat {
    float m[16];
};

struct hkShapeV {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void v6() = 0;
    virtual void v7() = 0;
    virtual int getNumDimensions() = 0;
    virtual void v9() = 0;
    virtual void v10() = 0;
    virtual void getSupportingVertex(const hkVec4& dir, hkVec4& out) = 0;
    virtual void convertVertexIdsToVertices(const unsigned short* ids, int n, hkVec4* out) = 0;
};

struct SimplexPair {
    unsigned short m_idA;
    unsigned short m_idB;
    unsigned short m_padA;
    unsigned short m_padB;
    unsigned char m_numA;
    unsigned char m_numB;
    unsigned char m_dimA;
    unsigned char m_dimB;

    void init(hkShapeV* a, hkShapeV* b, const hkMat* bToA);
};

void SimplexPair::init(hkShapeV* a, hkShapeV* b, const hkMat* bToA) {
    unsigned short idZero = 0;
    hkVec4 vA, vB;
    a->convertVertexIdsToVertices(&idZero, 1, &vA);
    b->convertVertexIdsToVertices(&idZero, 1, &vB);

    const float* m = bToA->m;
    hkVec4 bInA;
    bInA.x = vB.x * m[0] + vB.y * m[4] + vB.z * m[8] + m[12];
    bInA.y = vB.x * m[1] + vB.y * m[5] + vB.z * m[9] + m[13];
    bInA.z = vB.x * m[2] + vB.y * m[6] + vB.z * m[10] + m[14];

    hkVec4 dirA;
    dirA.x = bInA.x - vA.x;
    dirA.y = bInA.y - vA.y;
    dirA.z = bInA.z - vA.z;
    dirA.w = 0.0f - vB.x;

    hkVec4 supA;
    a->getSupportingVertex(dirA, supA);

    hkVec4 diff;
    diff.x = bInA.x - supA.x;
    diff.y = bInA.y - supA.y;
    diff.z = bInA.z - supA.z;
    diff.w = 0.0f - supA.w;

    hkVec4 dirB;
    dirB.x = -(diff.x * m[0] + diff.y * m[1] + diff.z * m[2]);
    dirB.y = -(diff.x * m[4] + diff.y * m[5] + diff.z * m[6]);
    dirB.z = -(diff.x * m[8] + diff.y * m[9] + diff.z * m[10]);
    dirB.w = -1.0f;

    hkVec4 supB;
    b->getSupportingVertex(dirB, supB);

    m_idB = *(unsigned short*)&supB.w;
    m_idA = *(unsigned short*)&supA.w;
    m_padA = 0xffff;
    m_padB = 0xffff;
    m_numA = 1;
    m_numB = 1;

    int dimA = a->getNumDimensions();
    int dimB = b->getNumDimensions();
    if (dimA > 3) dimA = 0xff;
    m_dimA = (unsigned char)dimA;
    if (dimB > 3) dimB = 0xff;
    m_dimB = (unsigned char)dimB;
}
