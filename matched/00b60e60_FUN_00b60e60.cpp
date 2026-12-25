// STATUS: MATCH
// NAME: BuildConvexHull (own name)
// DOES: [Physics] Builds a convex hull shape from a vertex list with a given radius: copies the points, runs the hull builder, builds the shape and frees the temporary arrays. Returns 1 if the radius is not positive.
// NOTE: Ghidra had split this function at 00b60e79; the real size is 648 bytes.
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
    static hkThreadMemory* getInstance() {
        return (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
    }
    void deallocateChunk(void*, int, int);
};
template<class T>
__forceinline void hkDeallocateChunk(T* const& p, int n) {
    hkThreadMemory::getInstance()->deallocateChunk(p, n * sizeof(T), 0x15);
}
void Buffer_ReallocWithCopy(void*, int, int);
template<class T>
struct hkArray {
    T* data;
    int size;
    int capacityAndFlags;
    void init() {
        data = 0;
        size = 0;
        capacityAndFlags = 0x80000000;
    }
    int capacity() const { return capacityAndFlags & 0x3fffffff; }
    void setSize(int n) {
        if (n > capacity()) {
            int grow = capacity() * 2;
            Buffer_ReallocWithCopy(this, grow > n ? grow : n, sizeof(T));
        }
        size = n;
    }
    __forceinline void release() {
        if ((capacityAndFlags & 0x80000000) == 0)
            hkDeallocateChunk(data, capacity());
    }
};
struct Vector { float x, y, z, w; };
struct Triangle { int a, b, c; };
struct StridedVertices { const Vector* vertices; int count, stride; };
struct Geometry {
    hkArray<Vector> vertices;
    hkArray<Triangle> triangles;
};
struct HullScratch {
    hkArray<Vector> points;
    hkArray<Vector> planes;
    StridedVertices src;
    Geometry hull;
};
struct Result { int field; float radius; };
void Havok_CreateConvexHull(const StridedVertices&, Geometry&, hkArray<Vector>&, int);
void BuildShape(Geometry&, float, Result*);

__forceinline int BuildHull(HullScratch& work, const float* vertices, int stride, int count,
                    float radius, Result* out)
{
    work.points.init();
    work.points.setSize(count);
    const float* p = vertices;
    for (int i = 0; i < count; ++i) {
        work.points.data[i].x = p[0];
        work.points.data[i].y = p[1];
        work.points.data[i].z = p[2];
        p = (const float*)((const char*)p + stride);
    }
    work.src.vertices = work.points.data;
    work.src.stride = sizeof(Vector);
    work.src.count = count;
    work.hull.vertices.init();
    work.hull.triangles.init();
    work.planes.init();
    Havok_CreateConvexHull(work.src, work.hull, work.planes, 1);
    BuildShape(work.hull, radius, out);
    out->radius = radius;
    work.planes.release();
    work.hull.triangles.release();
    work.hull.vertices.release();
    work.points.release();
    return 0;
}

// FUNCTION: 00b60e60
int BuildConvexHull(const float* vertices, int stride, int count, float radius, Result* out)
{
    if (radius <= 0.0f) return 1;
    HullScratch work;
    return BuildHull(work, vertices, stride, count, radius, out);
}
