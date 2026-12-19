// STATUS: 85.1% 268/268B; only fld/fmul operand order differs on y/z/w
// FLAGS: /O2 /Gy
struct Vec4 {
    float x, y, z, w;
    inline void setZero4() {
        w = 0.0f;
        z = 0.0f;
        y = 0.0f;
        x = 0.0f;
    }
};

struct MeshData {
    char* m_vertices;
    int m_vertexStride;
    int pad08;
    char* m_indices;
    int pad10;
    int m_indexStride;
    char pad18[0x18];
    int m_materialBaseOffset;
};

struct hkShapeBase {
    unsigned short m_memSizeAndFlags;
    unsigned short m_refCount;
    int m_userData;
    int m_type;
    float m_radius;

    virtual void v0();

    hkShapeBase(int type, float radius) {
        m_refCount = 1;
        m_userData = 0;
        m_radius = radius;
        m_type = type;
    }
};

struct hkTri : hkShapeBase {
    unsigned short m_weldingInfo;
    unsigned char m_weldingType;
    unsigned char m_isExtruded;
    int pad18;
    int pad1c;
    Vec4 m_vA;
    Vec4 m_vB;
    Vec4 m_vC;
    Vec4 m_extrusion;

    hkTri(float radius, unsigned short weldingInfo, int weldingType)
        : hkShapeBase(5, radius) {
        m_weldingInfo = weldingInfo;
        m_weldingType = (unsigned char)weldingType;
        m_extrusion.setZero4();
        m_isExtruded = 0;
    }
};

inline void* operator new(unsigned int, void* p) { return p; }

struct hkFastMeshShape {
    char pad00[0x10];
    Vec4 m_scaling;
    int pad20;
    MeshData* m_mesh;
    int pad28;
    int pad2c;
    unsigned short* m_materialIndices;
    int m_numMaterialIndices;
    int pad38;
    unsigned char m_weldingType;
    char pad3d[3];
    float m_radius;

    hkTri* vf05(int key, void* buf);
};

// FUNCTION: 00a63880
hkTri* hkFastMeshShape::vf05(int key, void* buf) {
    MeshData* d = m_mesh;
    unsigned short* idx = (unsigned short*)(d->m_indexStride * key + d->m_indices);
    char* verts = d->m_vertices;
    int stride = d->m_vertexStride;
    Vec4* v0 = (Vec4*)(idx[0] * stride + verts);
    Vec4* v1 = (Vec4*)(idx[1] * stride + verts);
    Vec4* v2 = (Vec4*)(idx[2] * d->m_vertexStride + verts);
    unsigned short mat = (m_numMaterialIndices == 0) ? 0 : m_materialIndices[d->m_materialBaseOffset + key];
    hkTri* tri = buf ? new (buf) hkTri(m_radius, mat, m_weldingType) : 0;
    tri->m_vA.x = m_scaling.x * v0->x;
    tri->m_vA.y = v0->y * m_scaling.y;
    tri->m_vA.z = v0->z * m_scaling.z;
    tri->m_vA.w = v0->w * m_scaling.w;
    tri->m_vB.x = m_scaling.x * v1->x;
    tri->m_vB.y = v1->y * m_scaling.y;
    tri->m_vB.z = v1->z * m_scaling.z;
    tri->m_vB.w = v1->w * m_scaling.w;
    tri->m_vC.x = m_scaling.x * v2->x;
    tri->m_vC.y = v2->y * m_scaling.y;
    tri->m_vC.z = v2->z * m_scaling.z;
    tri->m_vC.w = v2->w * m_scaling.w;
    return tri;
}
