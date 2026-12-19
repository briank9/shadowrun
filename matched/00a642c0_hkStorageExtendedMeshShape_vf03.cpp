// FUNCTION: 0x00a642c0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT

struct hkBool {
    char m_bool;
};

extern "C" float g_110fe50; // 0x110fe50
extern "C" hkBool __cdecl Geom_SegmentTriangleTest(const void* a, const void* b, const void* c, float eps); // 0xa71400

struct SubPart {
    int pad[6];
    int m_numTriangles; // 0x18
    int pad1c[0x20 / 4];
}; // size 0x38

struct MeshSubPart {
    int pad[7];
    int m_numTriangles; // 0x1c
    int pad20[0x50 / 4];
}; // size 0x70

struct ShapeBuf {
    int pad[3];
    int m_type; // 0x0c
    int pad10[4];
    char v0[0x10]; // 0x20
    char v1[0x10]; // 0x30
    char v2[0x10]; // 0x40
    char rest[0x1bc];
};

struct hkStorageExtendedMeshShape {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual ShapeBuf* getChildShape(unsigned int key, void* buf); // 0x14

    int pad04[7];          // 0x04..0x1f
    int m_numBitsForSubpartIndex; // 0x20
    SubPart* m_trianglesSubparts; // 0x24
    unsigned int m_numTrianglesSubparts; // 0x28
    int m_2c;
    MeshSubPart* m_shapesSubparts; // 0x30
    unsigned int m_numShapesSubparts; // 0x34

    unsigned int vf03(unsigned int key) {
        int shift = 32 - m_numBitsForSubpartIndex;
        unsigned int subpartIdx = (key & 0x7fffffffu) >> shift;
        unsigned int triIdx = key & (0xffffffffu >> m_numBitsForSubpartIndex);
        unsigned int isShape = key & 0x80000000u;

        while (true) {
            triIdx++;
            if (!isShape) {
                if ((int)triIdx < m_trianglesSubparts[subpartIdx].m_numTriangles) {
                    goto found;
                }
                subpartIdx++;
                triIdx = 0;
                if (subpartIdx < m_numTrianglesSubparts) {
                    goto found;
                }
                if (m_numShapesSubparts == 0) {
                    return 0xffffffffu;
                }
                subpartIdx = 0;
                triIdx = 0xffffffffu;
                isShape = 0x80000000u;
                continue;
            } else {
                if ((int)triIdx < m_shapesSubparts[subpartIdx].m_numTriangles) {
                    goto found;
                }
                subpartIdx++;
                if (subpartIdx >= m_numShapesSubparts) {
                    return 0xffffffffu;
                }
                triIdx = 0;
            }
        found:
            unsigned int nextKey = (subpartIdx << (32 - m_numBitsForSubpartIndex)) | isShape | triIdx;
            __declspec(align(16)) ShapeBuf buf;
            ShapeBuf* s = getChildShape(nextKey, &buf);
            if (s->m_type != 5) {
                return nextKey;
            }
            if (!Geom_SegmentTriangleTest(s->v0, s->v1, s->v2, g_110fe50).m_bool) {
                return nextKey;
            }
        }
    }
};

unsigned int anchor(hkStorageExtendedMeshShape* m, unsigned int key) { return m->vf03(key); }
