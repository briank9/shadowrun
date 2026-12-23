// STATUS: MATCH
// DOES: [Physics] Works out the mass, centre and inertia of a solid capsule from its two end points, radius and mass.
// NAME: hkInertiaTensorComputer::computeCapsuleVolumeMassProperties
// NOTE: the shift is added to the translation member by member (add4 written out) to keep the original x87 load order.
// FLAGS: /O2 /Gy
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
struct hkRotation;

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
    __forceinline void set(float a, float b, float c, float d = 0.0f) { x = a; y = b; z = c; w = d; }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline void setAll(float s) { x = s; y = s; z = s; w = s; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) {
        x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w;
    }
    __forceinline float dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline float lengthSquared3() const { return dot3(*this); }
    __forceinline float length3() const { return (float)sqrt(lengthSquared3()); }
    __forceinline void mul4(float s) { x *= s; y *= s; z *= s; w *= s; }
    static __forceinline float sqrtInverse(float r) { return 1.0f / (float)sqrt(r); }
    __forceinline float lengthInverse3() const {
        float d = lengthSquared3();
        return d ? sqrtInverse(d) : 0;
    }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const float nx = v1(1) * v2(2) - v1(2) * v2(1);
        const float ny = v1(2) * v2(0) - v1(0) * v2(2);
        const float nz = v1(0) * v2(1) - v1(1) * v2(0);
        set(nx, ny, nz, 0.0f);
    }
    void setRotatedDir(const hkRotation& r, const hkVector4& v);   // 0xb3c0c0
};
struct hkQuaternion {
    hkVector4 vec;
    void setAxisAngle(const hkVector4&, float);              // 0xb3d450
};
struct hkMatrix3 {
    hkVector4 c[3];
    __forceinline float& operator()(int row, int col) { return c[col](row); }
    __forceinline void setZero() { c[0].setAll(0.0f); c[1].setAll(0.0f); c[2].setAll(0.0f); }
    __forceinline void setIdentity() { setZero(); (*this)(0, 0) = 1.0f; (*this)(1, 1) = 1.0f; (*this)(2, 2) = 1.0f; }
    hkMatrix3& operator=(const hkMatrix3&);                  // 0x504270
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
    __forceinline hkMassProperties() : volume(0.0f), mass(0.0f) { center.setZero4(); inertia.setZero(); }
    hkMassProperties& operator=(const hkMassProperties&);    // 0xb64480
};
struct hkMassElement {
    hkMassProperties properties;
    hkTransform transform;
    hkMassElement();                                         // 0xb646c0
    __forceinline void operator=(const hkMassElement& e) { properties = e.properties; transform = e.transform; }
};
struct MassElements {
    hkMassElement* data;
    int count, capacityAndFlags;
    hkMassElement storage[3];
    __forceinline MassElements() : data(storage), count(0), capacityAndFlags(0x80000003) {}
    __forceinline ~MassElements() {
        if (!(capacityAndFlags & 0x80000000)) {
            int n = capacityAndFlags & 0x3fffffff;
            hkThreadMemory::getInstance().deallocateChunk(data, n * sizeof(hkMassElement), 0x15);
        }
    }
    __forceinline void pushBack(const hkMassElement& e) {
        if (count == (capacityAndFlags & 0x3fffffff)) growArray(this, sizeof(hkMassElement));
        data[count++] = e;
    }
};
hkResult combineMassProperties(const MassElements&, hkMassProperties&);  // 0xb60140
hkResult computeSphereVolumeMassProperties(float radius, float mass, hkMassProperties& result);  // 0xb5ec80
void shiftInertiaToCom(const hkVector4& shift, float mass, hkMatrix3& inertia);                  // 0xb5ee10

// FUNCTION: 00b62210
hkResult computeCapsuleVolumeMassProperties(const hkVector4& startAxis, const hkVector4& endAxis,
                                            float radius, float mass, hkMassProperties& result)
{
    if (mass <= 0.0f) return HK_FAILURE;
    if (radius <= 0.0f) return HK_FAILURE;
    hkTransform transform;
    float height;
    {
        hkVector4 axis;
        axis.setSub4(endAxis, startAxis);
        height = axis.length3();
        if (height > 0.0f) {
            axis.normalize3();
            hkVector4 zAxis; zAxis.set(0.0f, 0.0f, 1.0f);
            float dot = zAxis.dot3(axis);
            if (fabsf(dot) < 0.99999f) {
                hkVector4 rotAxis;
                rotAxis.setCross(zAxis, axis);
                rotAxis.normalize3();
                hkQuaternion q;
                q.setAxisAngle(rotAxis, safeAcos(dot));
                transform.rotation.set(q);
            } else {
                transform.rotation.setIdentity();
            }
        } else {
            transform.rotation.setIdentity();
        }
    }
    {
        hkVector4 center;
        center.setAdd4(startAxis, endAxis);
        center.mul4(0.5f);
        transform.translation = center;
    }
    float sphereVolume = 4.0f / 3.0f * 3.14159265358979f * radius * radius * radius;
    float cylinderVolume = 3.14159265358979f * radius * radius * height;
    float totalVolume = sphereVolume + cylinderVolume;
    float sphereMass = mass * sphereVolume / totalVolume;
    float cylinderMass = mass * cylinderVolume / totalVolume;

    MassElements elements;
    {
        hkMassElement element;
        element.transform = transform;
        hkMassProperties& props = element.properties;
        props.center.setAll(0.0f);
        props.inertia.setIdentity();
        props.inertia.c[0].x = radius * radius * 0.25f + (height * 0.5f * height * 0.5f) / 3.0f;
        props.inertia.c[1].y = props.inertia.c[0].x;
        props.inertia.c[2].z = radius * radius * 0.5f;
        props.inertia.mul(cylinderMass);
        props.center.setZero4();
        props.volume = cylinderVolume;
        props.mass = cylinderMass;
        elements.pushBack(element);
    }
    {
        hkMassElement element;
        element.transform = transform;
        hkVector4 shift; shift.set(0.0f, 0.0f, height * 0.5f);
        shift.setRotatedDir(transform.rotation, shift);
        shift.x += element.transform.translation.x; shift.y += element.transform.translation.y; shift.z += element.transform.translation.z; shift.w += element.transform.translation.w;
        element.transform.translation = shift;
        element.properties.center.set(0.0f, 0.0f, radius * 0.375f);
        hkMassProperties sphere;
        computeSphereVolumeMassProperties(radius, sphereMass, sphere);
        element.properties.inertia = sphere.inertia;
        element.properties.inertia.mul(0.5f);
        shiftInertiaToCom(element.properties.center, sphereMass * 0.5f, element.properties.inertia);
        element.properties.volume = sphereVolume * 0.5f;
        element.properties.mass = sphereMass * 0.5f;
        elements.pushBack(element);
    }
    {
        hkMassElement element;
        element.transform = transform;
        hkVector4 shift; shift.set(0.0f, 0.0f, -(height * 0.5f));
        shift.setRotatedDir(transform.rotation, shift);
        shift.x += element.transform.translation.x; shift.y += element.transform.translation.y; shift.z += element.transform.translation.z; shift.w += element.transform.translation.w;
        element.transform.translation = shift;
        element.properties.center.set(0.0f, 0.0f, radius * -0.375f);
        hkMassProperties sphere;
        computeSphereVolumeMassProperties(radius, sphereMass, sphere);
        element.properties.inertia = sphere.inertia;
        element.properties.inertia.mul(0.5f);
        shiftInertiaToCom(element.properties.center, sphereMass * 0.5f, element.properties.inertia);
        element.properties.volume = sphereVolume * 0.5f;
        element.properties.mass = sphereMass * 0.5f;
        elements.pushBack(element);
    }
    combineMassProperties(elements, result);
    return HK_SUCCESS;
}
