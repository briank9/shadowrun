// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Finds the triangle on the other side of an edge and stores the angle between the two in five bits.
// NAME: hkWelding_calcEdgeInfo
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsThreadMemory;

struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int cls);   // 0xa49ce0
    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_tlsThreadMemory); }
};

template <class T> __forceinline void hkDeallocateChunk(T* const& p, int n, int cls) {
    hkThreadMemory::getInstance().deallocateChunk(p, n * sizeof(T), cls);
}
template <class T, int N>
struct hkInplaceArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    T m_storage[N];
    __forceinline hkInplaceArray() : m_data(m_storage), m_size(0), m_capacityAndFlags(N | 0x80000000) {}
    __forceinline ~hkInplaceArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0)
            hkDeallocateChunk<T>(m_data, m_capacityAndFlags & 0x3fffffff, 0x15);
    }
    int getSize() const { return m_size; }
};

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void operator=(const hkVector4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
    }
    __forceinline void setLowerCorner(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z;
        w = a.w + b.w;  // Both corners use the same zero offset in w.
    }
    __forceinline void add4(const hkVector4& a) {
        x += a.x; y += a.y; z += a.z; w += a.w;
    }
};
struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
};
struct hkpTriangleShape {
    char pad[12];
    int type;
    char pad10[16];
    hkVector4 m_vertices[3];
};
typedef __declspec(align(16)) int hkpShapeBuffer[128];
typedef hkInplaceArray<unsigned, 128> ShapeKeys;

struct hkpShapeContainer {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();
    virtual const hkpTriangleShape* getChildShape(unsigned, hkpShapeBuffer&) const;
};
struct hkpBvTreeShape {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual const hkpShapeContainer* getContainer() const;
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9();
    virtual void queryAabb(const hkAabb&, ShapeKeys&) const;
};
int Mesh_GatherNeighborTriangles(const hkVector4*, const hkVector4*, int, hkVector4*);
int Math_AngleToBucket32(const hkVector4*);

// FUNCTION: 00a70e70
void Collide_UpdateFiveBitMask(const hkpBvTreeShape* shape, const hkpTriangleShape* tri,
    unsigned key, int edge, unsigned short* info)
{
    ShapeKeys hits;
    const hkVector4* vertices = tri->m_vertices;
    hkVector4 max = vertices[edge % 3];
    hkVector4 epsilon = { 0.0001f, 0.0001f, 0.0001f, 0.0f };
    hkVector4 min;
    min.setLowerCorner(max, epsilon);
    max.add4(epsilon);
    hkAabb bounds;
    bounds.m_min = min;
    bounds.m_max = max;
    shape->queryAabb(bounds, hits);
    for (int i = hits.getSize() - 1; i >= 0; --i) {
        unsigned otherKey = hits.m_data[i];
        if (otherKey == key)
            continue;
        hkpShapeBuffer buffer;
        const hkpTriangleShape* other = shape->getContainer()->getChildShape(otherKey, buffer);
        if (other->type != 5)
            continue;
        hkVector4 neighbors[6];
        if (Mesh_GatherNeighborTriangles(vertices, other->m_vertices, edge, neighbors) == 4) {
            int angle = Math_AngleToBucket32(neighbors);
            int shift = edge * 5;
            *info = (*info & ~(31 << shift)) | (angle << shift);
        }
    }
}
