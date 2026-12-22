// STATUS: MATCH getChildShape of a packed big-endian MOPP mesh: decodes one triangle into the caller buffer
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Unpacks one triangle of a compressed collision mesh as a shape.
typedef float hkReal;
typedef unsigned char hkUint8;
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}
__forceinline hkReal hkSwapReal(hkReal v)
{
    hkUint8* b = reinterpret_cast<hkUint8*>(&v);
    hkUint8 t = b[1]; b[1] = b[2]; b[2] = t;
    t = b[0]; b[0] = b[3]; b[3] = t;
    return v;
}
__forceinline hkUint16 hkSwap16(hkUint16 v) 
{
    union { hkUint16 h; hkUint8 b[2]; } r;
    r.h = v;
    r.b[0] = hkUint8(v >> 8);
    r.b[1] = hkUint8(v);
    return r.h;
}
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d = 0.0f) { x = a; y = b; z = c; w = d; }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, const hkVector4& c) { for (int i = 0; i < 4; i++) (*this)(i) = a(i) + b(i) * c(i); }
    __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
};
class hkReferencedObject {
public:
    __forceinline hkReferencedObject() : m_referenceCount(1) {}
    virtual ~hkReferencedObject() {}
    hkUint16 m_memSizeAndFlags;        // 0x04
    short m_referenceCount;            // 0x06
};
class hkShape : public hkReferencedObject {
public:
    __forceinline hkShape(int type) : m_userData(0), m_type(type) {}
    virtual ~hkShape() {}
    void* m_userData;                  // 0x08
    int m_type;                        // 0x0c
};
class hkConvexShape : public hkShape {
public:
    __forceinline hkConvexShape(int type, hkReal radius) : hkShape(type), m_radius(radius) {}
    virtual ~hkConvexShape() {}
    hkReal m_radius;                   // 0x10
};
extern hkReal hkConvexShapeDefaultRadius;   // 0x110fde8
class hkTriangleShape : public hkConvexShape {
public:
    __forceinline hkTriangleShape(hkReal radius = hkConvexShapeDefaultRadius) : hkConvexShape(5, radius)
    {
        m_weldingInfo = 0;
        m_weldingType = 6;
        m_extrusion.setZero4();
        m_isExtruded = 0;
    }
    virtual ~hkTriangleShape();
    hkUint16 m_weldingInfo;            // 0x14
    hkUint8 m_weldingType;             // 0x16
    hkUint8 m_isExtruded;              // 0x17
    hkVector4 m_vertices[3];           // 0x20
    hkVector4 m_extrusion;             // 0x50
    __forceinline void setExtrusion(const hkVector4& e) { m_isExtruded = e.lengthSquared3() > 0.0f; m_extrusion = e; }
};
struct PackedMeshSubpart {
    hkReal m_offset[3];                // 0x00, big endian
    hkUint8 m_numVertices;             // 0x0c
    hkUint8 m_numTriangles;            // 0x0d
    hkReal m_scale[3];                 // 0x10
    int m_pad1c;
    hkUint16 m_vertices[1][3];         // 0x20, then the triangle indices and the welding infos
};
class hkPackedMoppMeshShape {
public:
    const hkShape* getChildShape(hkUint32 key, char* buffer) const;
    int m_pad[2];
    const hkUint8* m_data;             // 0x08
    char pad0c[0x34];
    hkVector4 m_extrusion;             // 0x40
    hkReal m_radius;                   // 0x50
    hkUint8 m_weldingType;             // 0x54
};
// FUNCTION: 00a60990
const hkShape* hkPackedMoppMeshShape::getChildShape(hkUint32 key, char* buffer) const
{
    const int triangleIndex = key & 0xff;
    const hkUint8* page = m_data + (key >> 8) * 512;
    const PackedMeshSubpart* part = reinterpret_cast<const PackedMeshSubpart*>(page + ((page[1] << 8) | page[2]));
    hkTriangleShape* triangle = new (buffer) hkTriangleShape();
    hkVector4 offset; offset.set(hkSwapReal(part->m_offset[0]), hkSwapReal(part->m_offset[1]), hkSwapReal(part->m_offset[2]));
    hkVector4 scale; scale.set(hkSwapReal(part->m_scale[0]), hkSwapReal(part->m_scale[1]), hkSwapReal(part->m_scale[2]));
    const hkUint8* indices = reinterpret_cast<const hkUint8*>(&part->m_vertices[part->m_numVertices]);
    const hkUint8* tri = indices + triangleIndex * 3;
    for (int i = 0; i < 3; i++)
    {
        const hkUint16* packed = part->m_vertices[tri[i]];
        hkVector4 v; v.set(hkSwap16(packed[0]), hkSwap16(packed[1]), hkSwap16(packed[2]));
        hkVector4 vertex; vertex.setAddMul4(offset, scale, v);
        triangle->m_vertices[i] = vertex;
    }
    const hkUint16* weldingInfos = reinterpret_cast<const hkUint16*>(indices + part->m_numTriangles * 3);
    triangle->m_weldingInfo = hkSwap16(weldingInfos[triangleIndex]);
    triangle->m_radius = m_radius;
    triangle->m_weldingType = m_weldingType;
    triangle->setExtrusion(m_extrusion);
    return triangle;
}
