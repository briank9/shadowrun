// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the plane through an edge and an axis and appends it to a list; a too small one is left out.
// NAME: hkGeomHull_AddPlaneOfEdge
#include <math.h>
#pragma intrinsic(sqrt)
typedef float hkReal;
namespace hkMath {
    inline hkReal sqrtInverse(hkReal r) { return 1.0f / (hkReal)::sqrt(r); }
}
struct __declspec(align(16)) hkVector4 {
    float v[4];
    float& operator()(int i) { return v[i]; }
    const float& operator()(int i) const { return v[i]; }
    void set(float a, float b, float c, float d) { v[0] = a; v[1] = b; v[2] = c; v[3] = d; }
    void setSub4(const hkVector4& a, const hkVector4& b) {
        v[0] = a(0) - b(0); v[1] = a(1) - b(1); v[2] = a(2) - b(2); v[3] = a(3) - b(3);
    }
    void setCross(const hkVector4& v1, const hkVector4& v2) {
        const float nx = v1(1) * v2(2) - v1(2) * v2(1);
        const float ny = v1(2) * v2(0) - v1(0) * v2(2);
        const float nz = v1(0) * v2(1) - v1(1) * v2(0);
        set(nx, ny, nz, 0.0f);
    }
    void negate() { v[0] = -v[0]; v[1] = -v[1]; v[2] = -v[2]; v[3] = -v[3]; }
    float dot3(const hkVector4& a) const { return v[0] * a(0) + v[1] * a(1) + v[2] * a(2); }
    float lengthSquared3() const { return v[0] * v[0] + v[1] * v[1] + v[2] * v[2]; }
    __forceinline hkReal lengthInverse3() const {
        hkReal l2 = lengthSquared3();
        return l2 ? hkMath::sqrtInverse(l2) : 0.0f;
    }
    void mul4(hkReal s) { v[0] *= s; v[1] *= s; v[2] *= s; v[3] *= s; }
    __forceinline void normalize3() { hkReal i = lengthInverse3(); mul4(i); }
};

struct hkArrayUtil {
    static void _reserve(void* array, int numElem, int sizeElem);
};

template <typename T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    void setSize(int n)
    {
        if (getCapacity() < n) {
            int cap2 = 2 * getCapacity();
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil::_reserve(this, newSize, sizeof(T));
        }
        m_size = n;
    }
};

// FUNCTION: 00b2c020
void Plane_BuildFromTriangle(const hkVector4& axis, const hkVector4& a, const hkVector4& b,
                             const hkVector4& c, hkArray<hkVector4>& planes)
{
    int index = planes.m_size;
    planes.setSize(index + 1);
    hkVector4& plane = planes.m_data[index];
    hkVector4 edge;
    edge.setSub4(a, b);
    plane.setCross(axis, edge);
    hkVector4 offset;
    offset.setSub4(c, b);
    if (plane.dot3(offset) > 1e-6f)
        plane.negate();
    if (plane.lengthSquared3() > 0.0001f) {
        plane.normalize3();
        plane(3) = -plane.dot3(a);
    } else {
        planes.setSize(planes.m_size - 1);
    }
}
