// FUNCTION: 0x00a6a1d0
// STATUS: 2.9% (hkConvexPieceMeshShape::getChildShape partial)
// FLAGS: /O2 /Gy

#include <new>

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkTriangleShape {
    char pad[0x20];
    hkVec4 v0;
    hkVec4 v1;
    hkVec4 v2;
    char pad2[0x1bc];
};

struct hkShapeContainer {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual const hkTriangleShape* getChildShape(unsigned int key, char* buffer) const;
};

struct hkMeshShape {
    char pad[0x10];
    hkShapeContainer m_container;
};

struct hkConvexPieceStream {
    char pad0[0x08];
    const unsigned int* m_stream;   // 0x08
    char pad1[0x08];
    const unsigned int* m_offsets;  // 0x14
    unsigned int m_numPieces;       // 0x18
    int m_pad;                      // 0x1c
    const unsigned int* m_singleKeys; // 0x20
};

struct hkConvexPieceShape {
    char pad[0x18];
    hkVec4* m_vertices;             // 0x18
    int m_numVertices;              // 0x1c
    const hkMeshShape* m_mesh;      // 0x20
    const unsigned int* m_keys;     // 0x24
    int m_numKeys;                  // 0x28
    hkConvexPieceShape(float radius);
};

struct hkConvexPieceMeshShape {
    char pad[0x08];
    const hkConvexPieceStream* m_data; // 0x08
    const hkMeshShape* m_inputMesh;    // 0x0c
    float m_radius;                    // 0x10

    const void* getChildShape(unsigned int key, char* buffer) const;
};

const void* hkConvexPieceMeshShape::getChildShape(unsigned int key, char* buffer) const {
    hkConvexPieceShape* shape = 0;
    if (buffer) shape = new (buffer) hkConvexPieceShape(m_radius);
    shape->m_mesh = m_inputMesh;
    hkVec4* verts = (hkVec4*)(((unsigned int)buffer + 0x3b) & ~0x0fu);
    if (key < m_data->m_numPieces) {
        const unsigned int* base = m_data->m_stream + m_data->m_offsets[key];
        int numTris = (int)base[0];
        shape->m_keys = base + 1;
        shape->m_numKeys = numTris;
        shape->m_vertices = verts;
        shape->m_numVertices = 0;
        unsigned int bitIdx = 2;
        for (int i = 0; i < numTris; i++, bitIdx += 3) {
            const hkTriangleShape* tri = m_inputMesh->m_container.getChildShape(shape->m_keys[i], buffer);
            char stackBuf[524];
            tri = m_inputMesh->m_container.getChildShape(shape->m_keys[i], stackBuf);
            const unsigned int* bits = base + base[0] + 1;
            unsigned int b0 = bitIdx - 2;
            if (bits[b0 / 31] & (1u << (b0 % 31))) {
                *verts++ = tri->v0;
                shape->m_numVertices++;
            }
            unsigned int b1 = bitIdx - 1;
            if (bits[b1 / 31] & (1u << (b1 % 31))) {
                *verts++ = tri->v1;
                shape->m_numVertices++;
            }
            if (bits[bitIdx / 31] & (1u << (bitIdx % 31))) {
                *verts++ = tri->v2;
                shape->m_numVertices++;
            }
        }
    } else {
        shape->m_numKeys = 1;
        shape->m_keys = &m_data->m_singleKeys[key - m_data->m_numPieces];
        shape->m_vertices = verts;
        shape->m_numVertices = 3;
        char stackBuf[524];
        const hkTriangleShape* tri = m_inputMesh->m_container.getChildShape(shape->m_keys[0], stackBuf);
        verts[0] = tri->v0;
        verts[1] = tri->v1;
        verts[2] = tri->v2;
    }
    return shape;
}
