// STATUS: MATCH
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds the convex hull of a number of points as a mesh with corners, by the wanted mode.
// NAME: hkGeomConvexHullBuilder_buildConvexHull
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
    operator bool() const { return m_bool != 0; }
};

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    hkVector4& operator=(const hkVector4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
};


struct BuildConfig {
    bool refine, normalize, weld;
    float duplicateTolerance, planeTolerance, tol0c, tol10, tolerance, tol18, tol1c,
          tol20, tol24, tol28, tol2c, tol30;
    __forceinline BuildConfig() :
        refine(false), normalize(false), weld(false),
        duplicateTolerance(2.0e-5f), tol0c(1.0e-6f),
        tol10(1.0e-5f), tolerance(0.05f), tol18(1.0e-6f), tol1c(1.0e-6f),
        tol20(1.0e-8f), tol24(1.0e-6f), tol28(1.0e-4f), tol2c(1.0e-5f), tol30(2.0e-5f) { planeTolerance = 4.0e-6f; }
};
struct Mesh;
struct Triangle { char data[0x20]; };
typedef hkArray<hkVector4> Vectors;
typedef hkArray<Triangle> Triangles;

int Points_Compare(const void*, const void*);
void Sort_QuickSort16(hkVector4*, int, int, int (*)(const void*, const void*));
void Points_DedupeWithinRadius(float, Vectors&, int&);
void Solver_SortAndResolvePairs(const BuildConfig&, const hkVector4*, int, Mesh&, Vectors&);
hkBool ValidateHull(const BuildConfig&, const hkVector4*, int, const Mesh&, Vectors&); // 0xb3a010
hkBool ExtractPlanes(const BuildConfig&, const Mesh&, Vectors&, hkVector4&, bool&, Vectors&, Triangles&); // 0xb2eb10
void Points_Weld(Vectors&, float); // 0xb2dd10
void BuildPlanarHull(const hkVector4&, const hkVector4*, int, Vectors&, Vectors&); // 0xb2ca40

// FUNCTION: 00b32220
void BuildConvexHull(const hkVector4* src, int count, Mesh& mesh, Vectors& vertices, int mode)
{
    BuildConfig cfg;
    cfg.weld = mode == 2;
    Vectors points;
    for (int i = 0; i < count; ++i)
        points.pushBack(src[i]);

    if (points.m_size > 1)
        Sort_QuickSort16(points.m_data, 0, points.m_size - 1, Points_Compare);
    int unique;
    Points_DedupeWithinRadius(cfg.duplicateTolerance, points, unique);

    Vectors planes;
    vertices.m_size = 0;
    Solver_SortAndResolvePairs(cfg, points.m_data, points.m_size, mesh, vertices);
    hkBool valid; valid = ValidateHull(cfg, points.m_data, points.m_size, mesh, vertices);
    if (!valid && cfg.weld) {
        planes.m_size = 0;
        bool planar = false;
        Triangles triangles;
        hkVector4 plane;
        ExtractPlanes(cfg, mesh, vertices, plane, planar, planes, triangles);
        if (planar) {
            vertices.m_size = 0;
            Points_Weld(points, 0.001f);
            Vectors scratch;
            BuildPlanarHull(plane, points.m_data, points.m_size, vertices, scratch);
            valid = ValidateHull(cfg, src, count, mesh, vertices);
        }
    }
    if (cfg.weld)
        return;
    cfg.normalize = true;
    if (!valid) {
        cfg.refine = true;
        Solver_SortAndResolvePairs(cfg, src, count, mesh, vertices);
        if (!ValidateHull(cfg, src, count, mesh, vertices)) {
            cfg.planeTolerance = 2.0e-7f;
            Solver_SortAndResolvePairs(cfg, src, count, mesh, vertices);
            if (!ValidateHull(cfg, src, count, mesh, vertices)) {
                cfg.tol30 = 1.0e-6f;
                Solver_SortAndResolvePairs(cfg, src, count, mesh, vertices);
                ValidateHull(cfg, src, count, mesh, vertices);
            }
        }
    }
}
