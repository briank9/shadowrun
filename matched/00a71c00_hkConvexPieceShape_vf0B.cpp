// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
// DOES: [Physics] Finds the corner of the triangles of a convex piece that is farthest in a direction.
// NAME: hkConvexPieceShape_getSupportingVertex
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};

struct hkShape {
    virtual ~hkShape();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf0A();
    virtual void getSupportingVertex(const hkVector4& direction, hkVector4& supportingVertexOut) const;
};

struct hkShapeContainer {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual const hkShape* getChildShape(unsigned int key, char* buffer) const;
};

struct hkShapeCollection {
    char pad[0x10];
    hkShapeContainer m_container;
};

struct hkConvexPieceShape {
    char pad00[0x20];
    hkShapeCollection* m_collection;
    unsigned int* m_triangleIds;
    int m_numTriangles;
    void getSupportingVertex(const hkVector4& direction, hkVector4& supportingVertexOut) const;
};

// FUNCTION: 00a71c00
void hkConvexPieceShape::getSupportingVertex(const hkVector4& direction, hkVector4& supportingVertexOut) const {
    float maxDot = -3.40282e+38f;
    int bestId = 0;
    int i = 0;
    if (m_numTriangles > 0) {
        int offset = 0;
        do {
            char buf[512];
            const hkShape* tri = m_collection->m_container.getChildShape(m_triangleIds[i], buf);
            hkVector4 v;
            tri->getSupportingVertex(direction, v);
            float vx = v.x, vy = v.y, vz = v.z;
            float d = direction.x * vx + direction.y * vy + direction.z * vz;
            if (d > maxDot) {
                maxDot = d;
                supportingVertexOut.x = vx;
                supportingVertexOut.y = vy;
                supportingVertexOut.z = vz;
                int id = *(int*)&v.w;
                bestId = ((int)(id & 0xc0ffffff)) / 16 + offset;
                supportingVertexOut.w = v.w;
            }
            offset += 3;
            ++i;
        } while (i < m_numTriangles);
    }
    *(int*)&supportingVertexOut.w = bestId | 0x3f000000;
}
