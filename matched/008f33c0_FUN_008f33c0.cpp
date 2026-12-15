// STATUS: 28.2% 4288 vs 4315 bytes. Stack slots for the frustum edges and corners and endpoint stores differ.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <math.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  void setZero4() { x = y = z = w = 0.0f; }
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  void setIdentity() {
    m_col0.y = 0.0f; m_col0.z = 0.0f; m_col0.w = 0.0f;
    m_col1.x = 0.0f; m_col1.z = 0.0f; m_col1.w = 0.0f;
    m_col2.x = 0.0f; m_col2.y = 0.0f; m_col2.w = 0.0f;
    m_col0.x = 1.0f; m_col1.y = 1.0f; m_col2.z = 1.0f;
  }
};
struct hkTransform {
  hkMatrix3 m_rotation;
  hkVector4 m_translation;
  void setIdentity() { m_rotation.setIdentity(); m_translation.setZero4(); }
};

template<int Kind>
struct hkObject {
    static void* operator new(unsigned n) {
        hkObject* obj = (hkObject*)hkThreadMemory::getInstance().allocateChunk(n, Kind);
        obj->size = (unsigned short)n;
        return obj;
    }
    static void operator delete(void* p) {
        hkThreadMemory::getInstance().deallocateChunk(p, ((hkObject*)p)->size, Kind);
    }
    virtual ~hkObject() {}
    unsigned short size;
    short refs;
    void removeReference() {
        if (size && --refs == 0) delete this;
    }
};
template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  hkArray() : m_data(0), m_size(0), m_capacityAndFlags(DONT_DEALLOCATE_FLAG) {}
  ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
      int n = m_capacityAndFlags & CAPACITY_MASK;
      hkThreadMemory& mem = hkThreadMemory::getInstance();
      mem.deallocateChunk(m_data, n * sizeof(T), 0x15);
    }
  }
};

struct Triangle { int a, b, c; };
struct hkGeometry {
    hkArray<hkVector4> vertices;
    hkArray<Triangle> triangles;
    ~hkGeometry(); // 0x8f31e0
};
struct hkStridedVertices { const void* data; int count, stride; };
void CreateConvexGeometry(const hkStridedVertices&, hkGeometry&, hkArray<hkVector4>&, int); // 0xae7a30
struct hkConvexVerticesShape : hkObject<0x25> {
    char data[0x58];
    hkConvexVerticesShape(hkStridedVertices, const hkArray<hkVector4>&, float);
};
struct hkSimpleShapePhantom : hkObject<0x2f> {
    char data[0x138];
    hkSimpleShapePhantom(hkConvexVerticesShape*, const hkTransform&, unsigned);
};
void* GetShapeState(hkConvexVerticesShape*); // 0x62df30
struct AllocDesc { void* h; };
extern AllocDesc g_alloc;
extern void* g_heap;
void* operator new[](unsigned, AllocDesc&); // 0x4010e1
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array() { if (data) Mem_FreeOrRelease(data, g_heap); }
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* p = new(g_alloc) T[n];
            if (data) {
                int count = capacity < n ? capacity : n;
                while (count) { --count; p[count] = data[count]; }
                Mem_FreeOrRelease(data, g_heap);
            }
            data = p;
        } else {
            if (data) Mem_FreeOrRelease(data, g_heap);
            data = 0;
        }
        capacity = n;
    }
    T& operator[](unsigned i) { return data[i]; }
};

extern const float g_zero;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x; y = v.y; z = v.z;
        return *this;
    }
};
struct Transform { Vec3 axis[4]; };
void Matrix_CopyTransform(hkTransform*, const Transform&); // 0x609f40
struct Line { Vec3 dir; float length; Vec3 point; };
struct Plane;
extern "C" Vec3* __stdcall D3DXPlaneIntersectLine(Vec3*, const Plane*, const Vec3*, const Vec3*);
struct Plane {
    Vec3 normal;
    float distance;
    Line Intersect(const Plane&) const; // 0x8f1410
    __forceinline void IntersectNear(Vec3& out, const Line& line, Vec3& end) const {
        float z = g_zero;
        Vec3 a = line.point;
        Vec3 b;
        b.x = end.x = line.dir.x + a.x;
        b.y = end.y = line.dir.y + a.y;
        b.z = end.z = line.dir.z + a.z;
        if (!D3DXPlaneIntersectLine(&out, this, &a, &b))
            { out.x = z; out.y = z; out.z = z; }
    }
    __forceinline void Intersect(Vec3& out, const Line& line, const Vec3& end) const {
        float z = g_zero;
        Vec3 a = line.point;
        Vec3 b = end;
        if (!D3DXPlaneIntersectLine(&out, this, &a, &b))
            { out.x = z; out.y = z; out.z = z; }
    }
};
struct Frustum {
    Plane planes[6];
    // Only the six planes are read here. Remaining layout inferred from the stack.
    Line edges[12]; Vec3 corners[8]; Transform frame;
    void Build(float width, float height, float nearZ, float farZ); // 0xbbf080
};
struct Projection {
    float matrix[16];
    float aspect, left, right, top, bottom, zn, zf, fov;
};
struct Camera { char pad[0x164]; Projection* projection; };

namespace sr {
struct CameraManager {
    char pad[0x14c];
    hkSimpleShapePhantom* phantom;
    hkConvexVerticesShape* shape;
    void FUN_008f33c0(const Transform&, const Camera&, unsigned short);
};

// FUNCTION: 008f33c0
void CameraManager::FUN_008f33c0(const Transform& pose, const Camera& camera, unsigned short group) {
    unsigned filter = (unsigned(group) << 16) | 5;
    hkTransform t;
    Matrix_CopyTransform(&t, pose);
    float aspect = camera.projection->aspect;
    float fov = camera.projection->fov;
    float width = tanf(fov * 0.5f) * 0.001f;
    float height = width / aspect;
    Frustum frustum;
    frustum.Build(width, height, 0.001f, 0.1f);
    Plane* p = frustum.planes;
    // Both passes use plane zero in the executable.
    p[0].Intersect(p[2]);
    p[0].Intersect(p[3]);
    p[0].Intersect(p[4]);
    p[0].Intersect(p[5]);
    p[0].Intersect(p[2]);
    p[0].Intersect(p[3]);
    p[0].Intersect(p[4]);
    p[0].Intersect(p[5]);
    Line leftTop = p[2].Intersect(p[4]);
    Line leftBottom = p[2].Intersect(p[5]);
    Line rightTop = p[3].Intersect(p[4]);
    Line rightBottom = p[3].Intersect(p[5]);

    Vec3 n0, n1, n2, n3, f0, f1, f2, f3;
    Vec3 e0;
    p[0].IntersectNear(n0, leftTop, e0);
    Vec3 e1;
    p[0].IntersectNear(n1, leftBottom, e1);
    Vec3 e2;
    p[0].IntersectNear(n2, rightTop, e2);
    Vec3 e3;
    p[0].IntersectNear(n3, rightBottom, e3);
    p[1].Intersect(f0, leftTop, e0);
    p[1].Intersect(f1, leftBottom, e1);
    p[1].Intersect(f2, rightTop, e2);
    p[1].Intersect(f3, rightBottom, e3);

    Array<Vec3> vertices;
    vertices.Resize(36);
    vertices[0] = n2; vertices[1] = n3; vertices[2] = n0;
    vertices[3] = n0; vertices[4] = n1; vertices[5] = n3;
    vertices[6] = f2; vertices[7] = f3; vertices[8] = f0;
    vertices[9] = f0; vertices[10] = f1; vertices[11] = f3;
    vertices[12] = n0; vertices[13] = f0; vertices[14] = f1;
    vertices[15] = f1; vertices[16] = n0; vertices[17] = n1;
    vertices[18] = n2; vertices[19] = f2; vertices[20] = f3;
    vertices[21] = f3; vertices[22] = n2; vertices[23] = n3;
    vertices[24] = n2; vertices[25] = f2; vertices[26] = f0;
    vertices[27] = n2; vertices[28] = n0; vertices[29] = f0;
    vertices[30] = n3; vertices[31] = f3; vertices[32] = f1;
    vertices[33] = n3; vertices[34] = n1; vertices[35] = f1;

    hkArray<hkVector4> planes;
    hkArray<hkVector4> scratch; // A second empty array is initialized before building the hull.
    hkStridedVertices input = {vertices.data, vertices.capacity, sizeof(Vec3)};
    hkGeometry geometry;
    CreateConvexGeometry(input, geometry, planes, 1);
    hkStridedVertices hull = {geometry.vertices.m_data, geometry.vertices.m_size, sizeof(hkVector4)};
    shape = new hkConvexVerticesShape(hull, planes, 0.001f);
    phantom = new hkSimpleShapePhantom(shape, t, filter);
    GetShapeState(shape);
}
}
