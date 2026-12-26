// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of a shape made of several rays: copies the rays and notes their lengths.
// NAME: hkMultiRayShape_ctor
// hkMultiRayShape::hkMultiRayShape(const Ray* rays, int nRays, hkReal rayPenetrationDistance) (Havok stock form)
#include <math.h>

typedef float hkReal;
namespace hkMath {
    inline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
    inline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
}
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkReal& operator()(int i) { return (&x)[i]; }
    void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    void setSub4(const hkVector4& v0, const hkVector4& v1) { x = v0.x - v1.x; y = v0.y - v1.y; z = v0.z - v1.z; w = v0.w - v1.w; }
    void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
    void mul4(hkReal rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
    hkReal length3() const { return hkMath::sqrt((x * x) + (y * y) + (z * z)); }
    hkReal lengthInverse3() const { hkReal l2 = (x * x) + (y * y) + (z * z); return l2 ? hkMath::sqrtInverse(l2) : 0; }
    void normalize3() { this->mul4(this->lengthInverse3()); }
};

struct hkArrayUtil { static void __cdecl _reserve(void* array, int reqElem, int sizeElem); };

template <class T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    void reserve(int n) {
        const int capacity = getCapacity();
        if (capacity < n) {
            int cap2 = 2 * capacity;
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil::_reserve(this, newSize, sizeof(T));
        }
    }
    void setSize(int n) { reserve(n); m_size = n; }
    T* expandBy(int n) { int oldsize = m_size; setSize(oldsize + n); return m_data + oldsize; }
};


struct hkReferencedObject {
    virtual ~hkReferencedObject();
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    hkReferencedObject() : m_referenceCount(1) {}
};
struct hkShape : hkReferencedObject {
    int m_userData;
    int m_type;
    hkShape(int type) : m_userData(0), m_type(type) {}
};

struct hkMultiRayShape : hkShape {
    struct Ray {
        hkVector4 m_start;
        hkVector4 m_end;
    };
    hkArray<Ray> m_rays;
    hkReal m_rayPenetrationDistance;

    hkMultiRayShape(const Ray* Rays, int nRays, hkReal rayPenetrationDistance);
    virtual ~hkMultiRayShape();
};

// FUNCTION: 00a5f720
hkMultiRayShape::hkMultiRayShape(const Ray* Rays, int nRays, hkReal rayPenetrationDistance)
    : hkShape(0x14)
{
    m_rayPenetrationDistance = rayPenetrationDistance;
    Ray* ray = m_rays.expandBy(nRays);

    for (int i = nRays - 1; i >= 0; i--) {
        *ray = *Rays;
        hkVector4 diff; diff.setSub4(ray->m_end, ray->m_start);
        ray->m_start(3) = diff.length3();
        diff.normalize3();
        diff.mul4(m_rayPenetrationDistance);
        ray->m_end.x = ray->m_end.x; // no-code self-assign fixes the add4 w operand order
        ray->m_end.add4(diff);
        ray++;
        Rays++;
    }
}
