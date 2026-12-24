// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Camera] Creates the small collision body that keeps the camera out of walls.
// NAME: sr::CameraManager::CreateCollisionBody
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

#pragma intrinsic(fabs, sqrt)
extern const float g_zero, g_one, g_epsilon;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x; y = v.y; z = v.z;
        return *this;
    }
    float Dot(const Vec3& r) const { return x * r.x + y * r.y + z * r.z; }
    Vec3 Cross(const Vec3& r) const {
        return Vec3(y * r.z - z * r.y, z * r.x - x * r.z, x * r.y - y * r.x);
    }
    void Normalize(const Vec3& v) {
        float inv = 1.0f / (float)sqrt(v.Dot(v));
        x = v.x * inv;
        y = v.y * inv;
        z = v.z * inv;
    }
    void Blend(const Vec3& left, float s, const Vec3& right, float t) {
        Vec3 a = left; Vec3 b = right;
        x = a.x * s + b.x * t;
        y = a.y * s + b.y * t;
        z = a.z * s + b.z * t;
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
    void Intersect(Line& line, const Plane& other) const; // 0x8f1410
    // Taking the line by value sets the operand order of the end point additions.
    __forceinline void IntersectLine(Vec3& out, Line line) const {
        float z = g_zero;
        Vec3 a = line.point;
        Vec3 b;
        b.x = line.dir.x + line.point.x;
        b.y = line.dir.y + line.point.y;
        b.z = line.dir.z + line.point.z;
        if (!D3DXPlaneIntersectLine(&out, this, &a, &b)) { out.x = z; out.y = z; out.z = z; }
    }
};
inline const Vec3& ZeroVec() { static Vec3 v(g_zero, g_zero, g_zero); return v; }
inline const Vec3& UnitZ() { static Vec3 v(0.0f, 0.0f, 1.0f); return v; }

// Body must be visible: the lines then stay unaliased across the calls (copy of 008f1410).
inline void Plane::Intersect(Line& line, const Plane& other) const
{
    float one = g_one;
    float ax = normal.x, ay = normal.y, az = normal.z;
    float aa = ax * ax + ay * ay + az * az;
    float bx = other.normal.x, by = other.normal.y, bz = other.normal.z;
    float ab = ay * by + ax * bx + az * bz;
    float bb = bx * bx + by * by + bz * bz;
    float det = aa * bb - ab * ab;
    if (fabsf(det) < g_epsilon) {
        line.point = ZeroVec();
        line.dir = UnitZ();
        line.length = one;
        return;
    }
    float inv = one / det;
    float s = (distance * bb - other.distance * ab) * inv;
    float t = (other.distance * aa - distance * ab) * inv;
    line.dir.Normalize(normal.Cross(other.normal));
    line.point.Blend(normal, s, other.normal, t);
}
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
    // Both passes use plane zero in the executable, and the results are not used.
    Line tmp;
    p[0].Intersect(tmp, p[2]);
    p[0].Intersect(tmp, p[3]);
    p[0].Intersect(tmp, p[4]);
    p[0].Intersect(tmp, p[5]);
    p[0].Intersect(tmp, p[2]);
    p[0].Intersect(tmp, p[3]);
    p[0].Intersect(tmp, p[4]);
    p[0].Intersect(tmp, p[5]);
    Line leftTop; p[2].Intersect(leftTop, p[4]);
    Line leftBottom; p[2].Intersect(leftBottom, p[5]);
    Line rightTop; p[3].Intersect(rightTop, p[4]);
    Line rightBottom; p[3].Intersect(rightBottom, p[5]);

    Vec3 n0, n1, n2, n3, f0, f1, f2, f3;
    frustum.planes[0].IntersectLine(n0, leftTop);
    frustum.planes[0].IntersectLine(n1, leftBottom);
    frustum.planes[0].IntersectLine(n2, rightTop);
    frustum.planes[0].IntersectLine(n3, rightBottom);
    frustum.planes[1].IntersectLine(f0, leftTop);
    frustum.planes[1].IntersectLine(f1, leftBottom);
    frustum.planes[1].IntersectLine(f2, rightTop);
    frustum.planes[1].IntersectLine(f3, rightBottom);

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
    input.data = geometry.vertices.m_data;
    input.count = geometry.vertices.m_size;
    input.stride = sizeof(hkVector4);
    shape = new hkConvexVerticesShape(input, planes, 0.001f);
    phantom = new hkSimpleShapePhantom(shape, t, filter);
    GetShapeState(shape);
}
}
