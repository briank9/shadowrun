// STATUS: MATCH - no filler; `end` is declared before `k` in the last loop
// DOES: [Physics] Adds a contact point to a contact manifold: when it is full it drops one point and closes the gaps in the vertex table, then stores the new point with the indices of its vertices, adding vertices that are not in the table yet.
// FLAGS: /O2 /Gy /GS-
// Havok hkGskManifold_addPoint: inserts a new GSK contact point into the manifold (drops one if full).
typedef unsigned char hkUint8;
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;
typedef hkUint16 hkContactPointId;

struct ContactPoint {
    hkUint8 m_dimA;
    hkUint8 m_dimB;
    hkContactPointId m_id;
    hkUint8 m_vert[4];
};

struct hkpGskManifold {
    hkUint8 m_numVertsA;
    hkUint8 m_numVertsB;
    hkUint8 m_numContactPoints;
    hkUint8 m_pad;
    ContactPoint m_contactPoints[4];

    hkUint16* getVertexIds() { return (hkUint16*)&m_contactPoints[m_numContactPoints]; }
};

struct hkpGskCache {
    hkUint16 m_vertices[4];
    hkUint8 m_dimA;
    hkUint8 m_dimB;
};

struct __declspec(align(16)) hkpProcessCdPoint {
    float m_data[8];
    int m_contactPointId;
    hkpProcessCdPoint& operator=(const hkpProcessCdPoint& o);
};

struct hkpCdBody;
struct hkpProcessCollisionInput;
struct hkpConstraintOwner;
struct hkpProcessCollisionOutput {
    int m_pad;
    hkpConstraintOwner* m_constraintOwner;
};

struct hkpContactMgr {
    virtual void v0();
    virtual void v1();
    virtual hkContactPointId addContactPoint(const hkpCdBody& a, const hkpCdBody& b, const hkpProcessCollisionInput& in,
                                             hkpProcessCollisionOutput& out, const hkpGskCache* cache, hkpProcessCdPoint& cp);
    virtual void v3();
    virtual void removeContactPoint(hkContactPointId id, hkpConstraintOwner& owner);
};

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
};

struct PackPrim {
    unsigned char n0, n1;
    unsigned char pad[2];
    unsigned char idx[4];
};

struct PackHeader {
    unsigned char first;
    unsigned char num;
    unsigned char numPrims;
    unsigned char pad;
    PackPrim prims[1];
};

static __declspec(noinline) void Pack_CompactIndexTable(PackHeader* h)
{
    // vertex indices are stored times 16
    __declspec(align(16)) char used[16];
    ((hkVector4*)&used[0])->setZero4();
    unsigned remap[16];

    for (unsigned p = 0; p < h->numPrims; p++) {
        PackPrim& prim = h->prims[p];
        int n = prim.n0 + prim.n1;
        used[prim.idx[0] >> 4] = 1;
        used[prim.idx[1] >> 4] = 1;
        if (n >= 3)
            used[prim.idx[2] >> 4] = 1;
        if (n == 4)
            used[prim.idx[3] >> 4] = 1;
    }

    unsigned short* slots = (unsigned short*)&h->prims[h->numPrims];
    int total = h->first + h->num;
    int i = 0;
    int j = 0;
    unsigned offset = 0;
    for (; i < total; i++) {
        remap[i] = offset;
        if (used[i]) {
            slots[j] = slots[i];
            j++;
            offset += 16;
        }
    }

    h->first = (unsigned char)(remap[h->first] >> 4);
    h->num = (unsigned char)(j - h->first);

    for (unsigned p = 0; p < h->numPrims; p++) {
        PackPrim& prim = h->prims[p];
        prim.idx[0] = (unsigned char)remap[prim.idx[0] >> 4];
        prim.idx[1] = (unsigned char)remap[prim.idx[1] >> 4];
        prim.idx[2] = (unsigned char)remap[prim.idx[2] >> 4];
        prim.idx[3] = (unsigned char)remap[prim.idx[3] >> 4];
    }
}

static __declspec(noinline) int hkGskManifold_calcPointToDrop(const hkpProcessCdPoint* points)
{
    return points[0].m_contactPointId / points[1].m_contactPointId + points[2].m_contactPointId / points[3].m_contactPointId;
}

// FUNCTION: 00b10f50
int hkGskManifold_addPoint(hkpGskManifold& manifold, const hkpCdBody& bodyA, const hkpCdBody& bodyB,
                           const hkpProcessCollisionInput& input, hkpProcessCollisionOutput& output,
                           const hkpGskCache* newCache, hkpProcessCdPoint* newCdPoint,
                           hkpProcessCdPoint* resultPointArray, hkpContactMgr* mgr, int pointExists)
{
    int status = 4;
    hkContactPointId id;
    if (manifold.m_numContactPoints == 4) {
        int drop = hkGskManifold_calcPointToDrop(resultPointArray);
        if (drop == 4)
            return 5;
        mgr->removeContactPoint(manifold.m_contactPoints[drop].m_id, *output.m_constraintOwner);
        ContactPoint& d = manifold.m_contactPoints[drop];
        if (drop != 0)
            d = manifold.m_contactPoints[0];
        else
            d = manifold.m_contactPoints[1];
        Pack_CompactIndexTable((PackHeader*)&manifold);
        id = mgr->addContactPoint(bodyA, bodyB, input, output, newCache, *newCdPoint);
        if (id == 0xffff) {
            manifold.m_contactPoints[0] = manifold.m_contactPoints[3];
            manifold.m_numContactPoints--;
            hkUint32* dst = (hkUint32*)&manifold.m_contactPoints[manifold.m_numContactPoints];
            hkUint32* src = (hkUint32*)&manifold.m_contactPoints[manifold.m_numContactPoints + 1];
            for (int i = (manifold.m_numVertsA + manifold.m_numVertsB - 1) >> 1; i >= 0; i--)
                *dst++ = *src++;
            resultPointArray[drop] = resultPointArray[3];
            return 6;
        }
        newCdPoint->m_contactPointId = id;
        resultPointArray[drop] = *newCdPoint;
        status = drop;
    } else {
        if (pointExists == 0 || newCache->m_dimB == 3) {
            id = mgr->addContactPoint(bodyA, bodyB, input, output, newCache, *newCdPoint);
            if (id == 0xffff)
                return 5;
        } else {
            id = 0xffff;
        }
        newCdPoint->m_contactPointId = id;
        int i = (manifold.m_numVertsA + manifold.m_numVertsB - 1) >> 1;
        hkUint32* dst = (hkUint32*)&manifold.m_contactPoints[manifold.m_numContactPoints + 1] + i;
        hkUint32* src = (hkUint32*)&manifold.m_contactPoints[manifold.m_numContactPoints] + i;
        for (; i >= 0; i--)
            *dst-- = *src--;
        manifold.m_contactPoints[manifold.m_numContactPoints] = manifold.m_contactPoints[0];
        manifold.m_numContactPoints++;
    }

    ContactPoint& cp = manifold.m_contactPoints[0];
    cp.m_dimA = newCache->m_dimA;
    cp.m_dimB = newCache->m_dimB;
    *(hkUint32*)cp.m_vert = 0;
    cp.m_id = id;

    hkUint16* vertexIds = manifold.getVertexIds();
    int added = 0;
    for (int i = 0; i < newCache->m_dimA; i++) {
        unsigned k = 0;
        hkUint16 v = newCache->m_vertices[i];
        for (; k < manifold.m_numVertsA; k++) {
            if (vertexIds[k] == v)
                goto foundA;
        }
        for (unsigned j = manifold.m_numVertsA + manifold.m_numVertsB; j > k; j--)
            vertexIds[j] = vertexIds[j - 1];
        vertexIds[k] = v;
        manifold.m_numVertsA++;
        added += 0x10;
foundA:
        cp.m_vert[i] = (hkUint8)(k << 4);
    }
    if (added) {
        ContactPoint* p = &manifold.m_contactPoints[1];
        for (unsigned i = 1; i < manifold.m_numContactPoints; i++, p++) {
            for (unsigned k = p->m_dimA; k < (unsigned)(p->m_dimB + p->m_dimA); k++)
                p->m_vert[k] += (hkUint8)added;
        }
    }
    for (int i = 0; i < newCache->m_dimB; i++) {
        hkUint16 v = newCache->m_vertices[newCache->m_dimA + i];
        int end = manifold.m_numVertsA + manifold.m_numVertsB;
        int k = manifold.m_numVertsA;
        for (; k < end; k++) {
            if (vertexIds[k] == v)
                goto foundB;
        }
        vertexIds[k] = v;
        manifold.m_numVertsB++;
foundB:
        cp.m_vert[newCache->m_dimA + i] = (hkUint8)(k << 4);
    }
    return status;
}
