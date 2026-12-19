// STATUS: 7.4% Havok mesh shape math/layout differs
// FLAGS: /O2 /Gy
struct hkVector4 {
    float x, y, z, w;
    hkVector4& operator=(const hkVector4& o) {
        x = o.x;
        y = o.y;
        z = o.z;
        w = o.w;
        return *this;
    }
};

struct hkTriangleShape {
    void* vtbl;
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;
    unsigned int m_userData;
    int m_type;
    float m_radius;
    unsigned short m_weldingInfo;
    unsigned char m_weldingType;
    unsigned char m_isExtruded;
    int pad18;
    int pad1c;
    hkVector4 m_vertexA;
    hkVector4 m_vertexB;
    hkVector4 m_vertexC;
    hkVector4 m_extrusion;
    virtual ~hkTriangleShape() {}
    hkTriangleShape(float radius, unsigned short weldingInfo, unsigned char weldingType) {
        m_referenceCount = 1;
        m_userData = 0;
        m_type = 5;
        m_radius = radius;
        m_weldingInfo = weldingInfo;
        m_weldingType = weldingType;
        m_extrusion.w = 0.0f;
        m_extrusion.z = 0.0f;
        m_extrusion.y = 0.0f;
        m_extrusion.x = 0.0f;
        m_isExtruded = 0;
    }
};

void* operator new(unsigned int size, void* p) { return p; }

struct TriIndices {
    int a, b, c;
    unsigned short m_weldingInfo;
    unsigned short pad0e;
};

struct hkSimpleMeshShape {
    char pad00[0x8];
    hkVector4* m_vertices;
    char pad0c[0x8];
    TriIndices* m_triangles;
    char pad18[0x14];
    float m_radius;
    unsigned char m_weldingType;
    void vf05(int key, void* buffer);
};

// FUNCTION: 00a5b2a0
void hkSimpleMeshShape::vf05(int key, void* buffer) {
    hkTriangleShape* tri = new (buffer) hkTriangleShape(m_radius, m_triangles[key].m_weldingInfo, m_weldingType);
    tri->m_vertexA = m_vertices[m_triangles[key].a];
    tri->m_vertexB = m_vertices[m_triangles[key].b];
    tri->m_vertexC = m_vertices[m_triangles[key].c];
}
