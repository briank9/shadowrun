// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Checks a finished hull against its points, in their first size or scaled to a unit box.
// NAME: hkGeomConvexHullBuilder_checkResult
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;

struct hkThreadMemory {
    static hkThreadMemory& getInstance() {
        return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
    }
    void deallocateChunk(void* p, int nbytes, int cls);
};

template <typename T>
__forceinline void hkDeallocateChunk(T* const& p, int n, int cls)
{
    hkThreadMemory& mem = hkThreadMemory::getInstance();
    mem.deallocateChunk(p, n * sizeof(T), cls);
}

void hkArrayUtil_reserveMore(void* arr, int elemSize);

template <typename T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline void pushBack(const T& e) {
        if (m_size == getCapacity())
            hkArrayUtil_reserveMore(this, sizeof(T));
        m_data[m_size++] = e;
    }
    __forceinline ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0)
            hkDeallocateChunk<T>(m_data, getCapacity(), 0x15);
    }
};

struct hkBool {
    char m_bool;
    hkBool() {}
    hkBool(bool b) : m_bool(b) {}
};

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    hkVector4& operator=(const hkVector4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
};

struct BuildConfig {
    char pad0;
    bool normalize;
    char pad2[0x12];
    float tolerance;
};

struct Mesh;
struct Triangle { char data[0x20]; };
typedef hkArray<hkVector4> Vectors;
typedef hkArray<Triangle> Triangles;

void NormalizePoints(Vectors& points, hkVector4& scale, hkVector4& offset);
void Array_OffsetVec4(Vectors& points, const hkVector4& scale, const hkVector4& offset);
hkBool FUN_00b2eb10(const BuildConfig& config, const Mesh& mesh, Vectors& vertices,
                    hkVector4& plane, bool& planar, Vectors& planes, Triangles& triangles);
hkBool FUN_00b39c70(const Vectors& points, const Mesh& mesh, const Vectors& vertices,
                    const Vectors& planes, const Triangles& triangles, float tolerance);
hkBool Geom_CompareVertexPairs(const Vectors& points, const Mesh& mesh, const Vectors& vertices,
                               const Vectors& planes, const Triangles& triangles, float tolerance);

// FUNCTION: 00b3a010
hkBool FUN_00b3a010(const BuildConfig& config, const hkVector4* src, int count,
                    const Mesh& mesh, Vectors& vertices)
{
    float tolerance = config.tolerance;
    bool planar = false;
    Triangles triangles;
    Vectors planes;
    Vectors points;
    for (int i = 0; i < count; ++i)
        points.pushBack(src[i]);

    hkVector4 plane;
    hkVector4 pointScale, pointOffset;
    hkVector4 vertexScale, vertexOffset;
    if (config.normalize) {
        NormalizePoints(vertices, vertexScale, vertexOffset);
        NormalizePoints(points, pointScale, pointOffset);
    }
    hkBool result = true;
    FUN_00b2eb10(config, mesh, vertices, plane, planar, planes, triangles);
    if (planar)
        result = FUN_00b39c70(points, mesh, vertices, planes, triangles, tolerance);
    else
        result = Geom_CompareVertexPairs(points, mesh, vertices, planes, triangles, tolerance);
    if (config.normalize) {
        Array_OffsetVec4(vertices, vertexScale, vertexOffset);
        Array_OffsetVec4(points, pointScale, pointOffset);
    }
    return result;
}
