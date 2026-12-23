// STATUS: MATCH
// NOTE: Tn(x) = x ? x : x is a no-code knob for the operand order of the triangle table address.
// DOES: [Physics] hkSimpleMeshShape::getChildShape: builds the triangle shape with the given key in the caller's buffer, from the mesh's vertices, radius and welding data.
// FLAGS: /O2 /Gy
struct hkVector4 {
    float x, y, z, w;
    void setZero4() { x = y = z = w = 0.0f; }
    hkVector4& operator=(const hkVector4& o) {
        x = o.x;
        y = o.y;
        z = o.z;
        w = o.w;
        return *this;
    }
};

enum WeldingType { WELDING_TYPE_NONE = 6 };
class hkBaseObject {
public:
    virtual ~hkBaseObject();
};
class hkReferencedObject : public hkBaseObject {
public:
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    hkReferencedObject() : m_referenceCount(1) {}
};
class hkShape : public hkReferencedObject {
public:
    unsigned int m_userData;
    int m_type;
    hkShape(int type) : m_userData(0), m_type(type) {}
};
class hkConvexShape : public hkShape {
public:
    float m_radius;
    hkConvexShape(int type, float radius) : hkShape(type), m_radius(radius) {}
};
class hkTriangleShape : public hkConvexShape {
public:
    unsigned short m_weldingInfo;
    unsigned char m_weldingType;
    unsigned char m_isExtruded;
    int pad18;
    int pad1c;
    hkVector4 m_vertexA;
    hkVector4 m_vertexB;
    hkVector4 m_vertexC;
    hkVector4 m_extrusion;
    virtual ~hkTriangleShape();
    hkTriangleShape(float radius, unsigned short weldingInfo, WeldingType weldingType) : hkConvexShape(5, radius) {
        m_weldingInfo = weldingInfo;
        m_weldingType = (unsigned char)weldingType;
        m_extrusion.setZero4();
        m_isExtruded = 0;
    }
};

template<class T> __forceinline T Tn(T x) { return x ? x : x; }
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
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
    hkTriangleShape* tri = new (buffer) hkTriangleShape(m_radius, m_triangles[key].m_weldingInfo, (WeldingType)m_weldingType);
    tri->m_vertexA = m_vertices[Tn(m_triangles)[key].a];
    tri->m_vertexB = m_vertices[Tn(m_triangles)[key].b];
    tri->m_vertexC = m_vertices[Tn(m_triangles)[key].c];
}
