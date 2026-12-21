// STATUS: 98.7% x87 load order of n.x/n.y before lengthSquared3 and 2 vertex-copy scheduling slots in loop 2
// FLAGS: /O2 /Gy
// hkInertiaTensorComputer::computeGeometrySurfaceMassProperties (Havok 4.5)
#include <math.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;                    // 0x195b754
struct hkThreadMemory {
    void deallocateChunk(void*, int, int);                   // 0xa49ce0
    __forceinline static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
void hkArrayUtil_reserve(void* arr, int n, int elemSize);   // 0xa4dbe0
enum hkResult { HK_SUCCESS, HK_FAILURE };
struct hkBool { char m_bool; operator bool() const { return m_bool != 0; } };

template <typename T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
    __forceinline ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            hkThreadMemory::getInstance().deallocateChunk(m_data, cap * sizeof(T), 0x15);
        }
    }
    __forceinline int getSize() const { return m_size; }
    __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline const T& operator[](int i) const { return m_data[i]; }
    __forceinline void setSize(int n) {
        int cap = getCapacity();
        if (cap < n) {
            int cap2 = 2 * cap;
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil_reserve(this, newSize, sizeof(T));
        }
        m_size = n;
    }
};

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkVector4(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    __forceinline void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline void setAll(float s) { x = s; y = s; z = s; w = s; }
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
    __forceinline void addMul4(float s, const hkVector4& a) { x += s * a.x; y += s * a.y; z += s * a.z; w += s * a.w; }
    __forceinline void mul4(float s) { x = s * x; y = s * y; z = s * z; w = s * w; }
};
struct hkMatrix3 {
    hkVector4 c[3];
    __forceinline void setZero() { c[0].setAll(0.0f); c[1].setAll(0.0f); c[2].setAll(0.0f); }
    __forceinline void operator=(const hkMatrix3& o) { c[0] = o.c[0]; c[1] = o.c[1]; c[2] = o.c[2]; }
    void add(const hkMatrix3&);                              // 0xb41b20
};
struct hkMassProperties {
    float m_volume, m_mass;
    hkVector4 m_centerOfMass;
    hkMatrix3 m_inertiaTensor;
    __forceinline hkMassProperties() : m_volume(0.0f), m_mass(0.0f) {
        m_centerOfMass.setZero4();
        m_inertiaTensor.setZero();
    }
};
struct hkGeometry {
    struct Triangle { int m_a, m_b, m_c; };
    hkArray<hkVector4> m_vertices;
    hkArray<Triangle> m_triangles;
};
hkResult computeTriangleSurfaceMassProperties(const hkVector4& v0, const hkVector4& v1, const hkVector4& v2,
                                              float mass, float surfaceThickness, hkMassProperties& result); // 0xb61490
void shiftInertiaFromCom(const hkVector4& shift, float mass, hkMatrix3& inertia);   // 0xb5eec0
void shiftInertiaToCom(const hkVector4& shift, float mass, hkMatrix3& inertia);     // 0xb5ee10

// FUNCTION: 00b63050
hkResult computeGeometrySurfaceMassProperties(const hkGeometry* geom, float surfaceThickness, hkBool distributeUniformly,
                                              float mass, hkMassProperties& result)
{
    if (mass <= 0.0f) return HK_FAILURE;
    if (surfaceThickness <= 0.0f) return HK_FAILURE;

    result.m_inertiaTensor.setZero();
    result.m_centerOfMass.setZero4();

    hkArray<float> areas;
    areas.setSize(geom->m_triangles.getSize());
    float totalArea = 0.0f;
    int i;
    for (i = 0; i < geom->m_triangles.getSize(); i++) {
        const hkGeometry::Triangle& t = geom->m_triangles[i];
        hkVector4 v0 = geom->m_vertices[t.m_a];
        hkVector4 v1 = geom->m_vertices[t.m_b];
        hkVector4 v2 = geom->m_vertices[t.m_c];
        hkVector4 e1; e1.setSub4(v2, v1);
        hkVector4 e0; e0.setSub4(v0, v1);
        hkVector4 n; n.setCross(e1, e0);
        float len = n.length3();
        if (distributeUniformly) {
            if (len < 1e-5f) areas[i] = 5e-6f;
            else areas[i] = len * 0.5;
        } else {
            areas[i] = 1.0f;
        }
        totalArea += areas[i];
    }
    for (i = 0; i < geom->m_triangles.getSize(); i++) {
        const hkGeometry::Triangle& t = geom->m_triangles[i];
        hkVector4 v0 = geom->m_vertices[t.m_a];
        hkVector4 v1 = geom->m_vertices[t.m_b];
        hkVector4 v2 = geom->m_vertices[t.m_c];
        float triMass = areas[i] * mass / totalArea;
        hkMassProperties tri;
        computeTriangleSurfaceMassProperties(v0, v1, v2, triMass, surfaceThickness, tri);
        hkMatrix3 inertia = tri.m_inertiaTensor;
        result.m_centerOfMass.addMul4(triMass, tri.m_centerOfMass);
        hkVector4 shift = tri.m_centerOfMass;
        shiftInertiaFromCom(shift, triMass, inertia);
        result.m_inertiaTensor.add(inertia);
    }
    result.m_mass = mass;
    float invMass = 1.0f / mass;
    result.m_centerOfMass.mul4(invMass);
    shiftInertiaToCom(result.m_centerOfMass, mass, result.m_inertiaTensor);
    return HK_SUCCESS;
}
