// STATUS: MATCH
// COMPILER: RTM
// FLAGS: /O2 /Gy /GS-
// hkInertiaTensorComputer::computeTriangleSurfaceMassProperties (Havok 4.5)
// DOES: [Physics] Mass, centre and inertia of a single triangle with a thickness.
// NAME: hkInertiaTensorComputer::computeTriangleSurfaceMassProperties
#include <math.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;                    // 0x195b754
struct hkThreadMemory {
    void* allocateChunk(int, int);                           // 0xa49c70
    void deallocateChunk(void*, int, int);                   // 0xa49ce0
    __forceinline static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
void hkArrayUtil_reserve(void* arr, int n, int elemSize);   // 0xa4dbe0
enum hkResult { HK_SUCCESS, HK_FAILURE };

template <typename T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
    __forceinline hkArray(T* p, int size, int capacity) : m_data(p), m_size(size), m_capacityAndFlags(capacity | 0x80000000) {}
    __forceinline ~hkArray() { releaseMemory(); }
    __forceinline void releaseMemory() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            hkThreadMemory::getInstance().deallocateChunk(m_data, cap * sizeof(T), 0x15);
        }
    }
    __forceinline hkArray& operator=(const hkArray& a) {
        if (getCapacity() < a.m_size) {
            releaseMemory();
            m_data = (T*)hkThreadMemory::getInstance().allocateChunk(a.m_size * sizeof(T), 0x15);
            m_capacityAndFlags = a.m_size | (m_capacityAndFlags & 0x40000000);
        }
        m_size = a.m_size;
        copy(m_data, a.m_data, m_size);
        return *this;
    }
    __forceinline static void copy(T* d, const T* s, int n) { for (int i = 0; i < n; i++) d[i] = s[i]; }
    __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline void reserve(int n) {
        int cap = getCapacity();
        if (cap < n) {
            int cap2 = 2 * cap;
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil_reserve(this, newSize, sizeof(T));
        }
    }
    __forceinline void setSize(int n) { reserve(n); m_size = n; }
    __forceinline T* expandBy(int n) {
        int oldsize = m_size;
        int newsize = oldsize + n;
        reserve(newsize);
        m_size = newsize;
        return m_data + oldsize;
    }
};
template <typename T, int N> struct hkInplaceArray : hkArray<T> {
    T m_storage[N];
    __forceinline ~hkInplaceArray() {}
    __forceinline hkInplaceArray(int size = 0) : hkArray<T>((T*)m_storage, size, N) {}
};

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkVector4(const hkVector4& o) { x = o(0); y = o(1); z = o(2); w = o(3); }
    __forceinline void operator=(const hkVector4& o) { x = o(0); y = o(1); z = o(2); w = o(3); }
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        x = a.y * b.z - a.z * b.y;
        y = a.z * b.x - a.x * b.z;
        z = a.x * b.y - a.y * b.x;
        w = 0.0f;
    }
    __forceinline float lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline float length3() const { return (float)sqrt(lengthSquared3()); }
    __forceinline float lengthInverse3() const { float l = lengthSquared3(); if (l != 0.0f) return 1.0f / (float)sqrt(l); return 0.0f; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void addMul4(float s, const hkVector4& a) { float r = s; x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
    __forceinline void mul4(float s) { x = s * x; y = s * y; z = s * z; w = s * w; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
};
struct hkMatrix3 {
    hkVector4 c[3];
    __forceinline float& operator()(int r, int col) { return c[col](r); }
    hkMatrix3& operator=(const hkMatrix3& o);                // 0x504270
};
struct hkMassProperties {
    float m_volume, m_mass;
    hkVector4 m_centerOfMass;
    hkMatrix3 m_inertiaTensor;
    hkMassProperties();                                      // 0xb5ec20
};
struct hkGeometry {
    struct Triangle { int m_a, m_b, m_c; __forceinline void set(int a, int b, int c) { m_a = a; m_b = b; m_c = c; } };
    hkArray<hkVector4> m_vertices;
    hkArray<Triangle> m_triangles;
    __forceinline hkGeometry() {}
    ~hkGeometry();                                           // 0x8f31e0
};
// 0xb5ee10 (body from its own matched file): the original compiler could see that it does not keep the reference
inline void shiftInertiaToCom(const hkVector4& s, float mass, hkMatrix3& I)
{
    I(0,0) -= (s(1)*s(1) + s(2)*s(2)) * mass;
    I(1,1) -= (s(0)*s(0) + s(2)*s(2)) * mass;
    I(2,2) -= (s(0)*s(0) + s(1)*s(1)) * mass;
    float t;
    t = I(1,0) + s(0)*mass*s(1);
    I(1,0) = t; I(0,1) = t;
    t = I(2,1) + mass*s(1)*s(2);
    I(2,1) = t; I(1,2) = t;
    t = I(0,2) + mass*s(2)*s(0);
    I(0,2) = t; I(2,0) = t;
}
void computeGeometryVolumeMassProperties(const hkGeometry& geom, float mass, hkMassProperties& result);  // 0xb60960

// FUNCTION: 00b61490
hkResult computeTriangleSurfaceMassProperties(const hkVector4& v0, const hkVector4& v1, const hkVector4& v2,
                                              float mass, float surfaceThickness, hkMassProperties& result)
{
    if (mass <= 0.0f) return HK_FAILURE;
    if (surfaceThickness < 0.0f) return HK_FAILURE;

    hkVector4 e1; e1.setSub4(v2, v1);
    hkVector4 e0; e0.setSub4(v0, v1);
    hkVector4 normal; normal.setCross(e1, e0);
    float length = normal.length3();

    hkVector4 com;
    hkMatrix3 inertia;
    if (surfaceThickness < 1e-5f) {
        com = v0;
        com.add4(v1);
        com.add4(v2);
        com.mul4(1.0f / 3.0f);

        float xx = (9.0f * com(0) * com(0) + v0(0) * v0(0) + v1(0) * v1(0) + v2(0) * v2(0)) * (mass / 12.0f);
        float yy = (9.0f * com(1) * com(1) + v0(1) * v0(1) + v1(1) * v1(1) + v2(1) * v2(1)) * (mass / 12.0f);
        float zz = (9.0f * com(2) * com(2) + v0(2) * v0(2) + v1(2) * v1(2) + v2(2) * v2(2)) * (mass / 12.0f);
        inertia(0, 0) = yy + zz;
        inertia(1, 1) = xx + zz;
        inertia(2, 2) = xx + yy;
        float xy = (9.0f * com(0) * com(1) + v0(0) * v0(1) + v1(0) * v1(1) + v2(0) * v2(1)) * (mass / 12.0f);
        inertia(0, 1) = inertia(1, 0) = -xy;
        float xz = (9.0f * com(0) * com(2) + v0(0) * v0(2) + v1(0) * v1(2) + v2(0) * v2(2)) * (mass / 12.0f);
        inertia(0, 2) = inertia(2, 0) = -xz;
        float yz = (9.0f * com(1) * com(2) + v0(1) * v0(2) + v1(1) * v1(2) + v2(1) * v2(2)) * (mass / 12.0f);
        inertia(2, 1) = inertia(1, 2) = -yz;
        shiftInertiaToCom(com, mass, inertia);
    } else if (length < 1e-5f) {
        com = v0;
        com.add4(v1);
        com.add4(v2);
        com.mul4(1.0f / 3.0f);

        inertia(0, 0) = (com(1) * com(1) + com(2) * com(2)) * mass;
        inertia(1, 1) = (com(0) * com(0) + com(2) * com(2)) * mass;
        inertia(2, 2) = (com(0) * com(0) + com(1) * com(1)) * mass;
        float mxy = com(0) * com(1) * -mass;
        inertia(0, 1) = mxy; inertia(1, 0) = mxy;
        float mxz = com(0) * com(2) * -mass;
        inertia(0, 2) = mxz; inertia(2, 0) = mxz;
        float myz = com(1) * com(2) * -mass;
        inertia(2, 1) = myz; inertia(1, 2) = myz;
    } else {
        normal.normalize3();
        hkInplaceArray<hkVector4, 6> verts; verts.setSize(6);
        verts[0] = v0;
        verts[1] = v0;
        verts[0].addMul4(surfaceThickness * 0.5f, normal);
        verts[1].addMul4(-surfaceThickness * 0.5f, normal);
        verts[2] = v1;
        verts[3] = v1;
        verts[2].addMul4(surfaceThickness * 0.5f, normal);
        verts[3].addMul4(-surfaceThickness * 0.5f, normal);
        verts[4] = v2;
        verts[5] = v2;
        verts[4].addMul4(surfaceThickness * 0.5f, normal);
        verts[5].addMul4(-surfaceThickness * 0.5f, normal);

        hkMassProperties prism;
        {
            hkGeometry geom;
            geom.m_vertices = verts;
            geom.m_triangles.expandBy(1)->set(0, 2, 4);
            geom.m_triangles.expandBy(1)->set(1, 5, 3);
            geom.m_triangles.expandBy(1)->set(0, 3, 2);
            geom.m_triangles.expandBy(1)->set(0, 1, 3);
            geom.m_triangles.expandBy(1)->set(1, 0, 4);
            geom.m_triangles.expandBy(1)->set(1, 4, 5);
            geom.m_triangles.expandBy(1)->set(2, 5, 4);
            geom.m_triangles.expandBy(1)->set(2, 3, 5);
            computeGeometryVolumeMassProperties(geom, mass, prism);
        }
        com = prism.m_centerOfMass;
        inertia = prism.m_inertiaTensor;
    }
    result.m_mass = mass;
    result.m_inertiaTensor = inertia;
    result.m_centerOfMass = com;
    result.m_volume = length * 0.5f * surfaceThickness;
    return HK_SUCCESS;
}
