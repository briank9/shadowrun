// STATUS: MATCH
// hkpPackedConvexVerticesShape ctor: hkStridedVertices by value, copyVertexData(v, striding, n), m_planeEquations = arr
// FUNCTION: 00a5e060
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Constructor of the packed convex shape: packs the given corner points and copies the list of side planes.
// NAME: hkPackedConvexVerticesShape_ctor

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int dwTlsIndex);
extern unsigned int g_tlsSlot;

struct hkThreadMemory {
    void* allocateChunk(int nbytes, int tag);
    void deallocateChunk(void* p, int nbytes, int tag);

    static __forceinline hkThreadMemory& getInstance() {
        return *(hkThreadMemory*)TlsGetValue(g_tlsSlot);
    }
};

struct Vec4 {
    float x, y, z, w;
    __forceinline Vec4& operator=(const Vec4& o) {
        x = o.x; y = o.y; z = o.z; w = o.w;
        return *this;
    }
};

struct hkArrayVec4 {
    Vec4* m_data;
    int m_size;
    int m_capacityAndFlags;

    __forceinline hkArrayVec4() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}

    static __forceinline void copy(Vec4* dst, const Vec4* src, int n) {
        for (int i = 0; i < n; ++i) {
            dst[i] = src[i];
        }
    }

    __forceinline void operator=(const hkArrayVec4& o) {
        int cap = m_capacityAndFlags & 0x3fffffff;
        if (cap < o.m_size) {
            if ((m_capacityAndFlags & 0x80000000) == 0) {
                hkThreadMemory& tm = hkThreadMemory::getInstance();
                tm.deallocateChunk(m_data, cap * 16, 0x15);
            }
            hkThreadMemory& tm = hkThreadMemory::getInstance();
            m_data = (Vec4*)tm.allocateChunk(o.m_size * 16, 0x15);
            m_capacityAndFlags = (m_capacityAndFlags & 0x40000000) | o.m_size;
        }
        int n = o.m_size;
        m_size = n;
        copy(m_data, o.m_data, n);
    }
};

struct hkReferencedObject {
    virtual void v0();
    unsigned short pad4;
    unsigned short refCount;
    __forceinline hkReferencedObject() : refCount(1) {}
};

struct hkShape : public hkReferencedObject {
    int userData;
    int type;
    __forceinline hkShape(int t) : userData(0), type(t) {}
};

struct hkConvexShape : public hkShape {
    float radius;
    __forceinline hkConvexShape(int t, float r) : hkShape(t), radius(r) {}
};

struct hkStridedVertices { const float* m_vertices; int m_numVertices; int m_striding; };

struct Shape : public hkConvexShape {
    hkArrayVec4 verts;

    void copyVertexData(const float* v, int striding, int n);
    Shape(hkStridedVertices vertsIn, const hkArrayVec4& arr, float r);
};

Shape::Shape(hkStridedVertices vertsIn, const hkArrayVec4& arr, float r)
    : hkConvexShape(9, r), verts()
{
    copyVertexData(vertsIn.m_vertices, vertsIn.m_striding, vertsIn.m_numVertices);
    verts = arr;
}
