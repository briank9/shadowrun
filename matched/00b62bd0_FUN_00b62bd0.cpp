// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out volume, middle and inertia of a cylinder between two points.
// NAME: hkInertiaTensorComputer_computeCylinderVolumeMassProperties
#include <math.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;                    // 0x195b754
struct hkThreadMemory {
    void deallocateChunk(void*, int, int);                   // 0xa49ce0
    __forceinline static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
void growArray(void*, int);                                 // 0xa4dc60
float safeAcos(float);                                      // 0x61b5f0
enum hkResult { HK_SUCCESS, HK_FAILURE };

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline float& operator()(int i) { return i == 0 ? x : i == 1 ? y : i == 2 ? z : w; }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline void setAll(float s) { x = s; y = s; z = s; w = s; }
    __forceinline void set(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) {
        x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w;
    }
    __forceinline float dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline float lengthSquared3() const { return dot3(*this); }
    __forceinline float length3() const { return (float)sqrt(lengthSquared3()); }
    __forceinline void mul4(float s) { x = s * x; y = s * y; z = s * z; w = s * w; }
    __forceinline float lengthInverse3() const {
        float d = lengthSquared3();
        if (d != 0.0f) return 1.0f / (float)sqrt(d);
        return 0.0f;
    }
    __forceinline void normalize3() {
        mul4(lengthInverse3());
    }
};
extern const hkVector4 g_axisZ;                             // 0x1164220
struct hkQuaternion {
    hkVector4 vec;
    void setAxisAngle(const hkVector4&, float);              // 0xb3d450
};
struct hkMatrix3 {
    hkVector4 c[3];
    __forceinline float& operator()(int row, int col) { return c[col](row); }
    __forceinline void setZero() { c[0].setAll(0.0f); c[1].setAll(0.0f); c[2].setAll(0.0f); }
    __forceinline void setIdentity() { setZero(); (*this)(0, 0) = 1.0f; (*this)(1, 1) = 1.0f; (*this)(2, 2) = 1.0f; }
    void mul(float);                                         // 0xb41c00
};
struct hkRotation : hkMatrix3 {
    void set(const hkQuaternion&);                           // 0xb42520
};
struct hkTransform {
    hkRotation rotation;
    hkVector4 translation;
    hkTransform& operator=(const hkTransform&);              // 0x5048d0
};
struct hkMassProperties {
    float volume, mass;
    hkVector4 center;
    hkMatrix3 inertia;
};
struct hkMassElement {
    hkMassProperties properties;
    hkTransform transform;
    hkMassElement();                                         // 0xb646c0
};
struct MassElements {
    hkMassElement* data;
    int count, capacityAndFlags;
    hkMassElement storage[1];
    __forceinline MassElements() : data(storage), count(0), capacityAndFlags(0x80000001) {}
    __forceinline ~MassElements() {
        if (!(capacityAndFlags & 0x80000000)) {
            int n = capacityAndFlags & 0x3fffffff;
            hkThreadMemory::getInstance().deallocateChunk(data, n * sizeof(hkMassElement), 0x15);
        }
    }
    __forceinline hkMassElement& expandOne() {
        if (count == (capacityAndFlags & 0x3fffffff)) growArray(this, sizeof(hkMassElement));
        return data[count++];
    }
};
hkResult combineMassProperties(const MassElements&, hkMassProperties&);  // 0xb60140

// FUNCTION: 00b62bd0
hkResult computeCylinderVolumeMassProperties(const hkVector4& a, const hkVector4& b,
                                             float radius, float mass, hkMassProperties& result)
{
    if (mass <= 0.0f || radius <= 0.0f) return HK_FAILURE;
    hkTransform transform;
    float length;
    {
        hkVector4 direction;
        direction.setSub4(b, a);
        length = direction.length3();
        if (!(length > 0.0f)) return HK_FAILURE;
        direction.normalize3();

        hkVector4 up;
        up.set(g_axisZ);
        float dot = up.dot3(direction);
        if (fabsf(dot) < 0.99999f) {
            hkVector4 axis;
            // Keep the cross product inputs in the original x87 load order.
            const hkVector4& u = up;
            const hkVector4& d = direction;
            axis.x = u.y * d.z - u.z * d.y;
            axis.y = u.z * d.x - u.x * d.z;
            axis.z = u.x * d.y - u.y * d.x;
            axis.w = 0.0f;
            axis.normalize3();
            hkQuaternion q;
            q.setAxisAngle(axis, safeAcos(dot));
            transform.rotation.set(q);
        } else {
            transform.rotation.setIdentity();
        }
    }
    hkVector4 center;
    center.setAdd4(a, b);
    center.mul4(0.5f);
    transform.translation.set(center);

    float volume = 3.14159265358979f * radius * radius * length;
    MassElements elements;
    hkMassElement& element = elements.expandOne();
    element.transform = transform;
    hkMassProperties& props = element.properties;
    props.center.setAll(0.0f);
    hkMatrix3& inertia = props.inertia;
    inertia.setIdentity();
    float transverse = radius * radius * 0.25f + (length * 0.5f * length * 0.5f) / 3.0f;
    props.inertia.c[0].x = transverse;
    props.inertia.c[1].y = transverse;
    props.inertia.c[2].z = radius * radius * 0.5f;
    inertia.mul(mass);
    props.center.setZero4();
    props.volume = volume;
    props.mass = mass;
    combineMassProperties(elements, result);
    return HK_SUCCESS;
}
