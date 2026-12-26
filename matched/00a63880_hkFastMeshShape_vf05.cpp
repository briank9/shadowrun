// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds the triangle with the given key of a fast mesh in the buffer of the caller.
// NAME: hkFastMeshShape_getChildShape
struct Vec4 {
    float x, y, z, w;
    inline void setMul4(const Vec4& a, const Vec4& b) {
        x = a.x * b.x;
        y = a.y * b.y;
        z = a.z * b.z;
        w = a.w * b.w;
    }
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
    tri->m_vA.setMul4(*v0, m_scaling);
    tri->m_vB.setMul4(*v1, m_scaling);
    tri->m_vC.setMul4(*v2, m_scaling);
    return tri;
}
