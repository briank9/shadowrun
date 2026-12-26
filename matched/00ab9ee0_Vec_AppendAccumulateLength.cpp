// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Appends a point to a path and stores the length of the path up to it.
// NAME: hkLinearParametricCurve_addPoint
#include <math.h>

struct hkArrayUtil { static void _reserveMore(void* array, int elemSize); };

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    float lengthSquared3() const { return x * x + y * y + z * z; }
    float length3() const { return (float)sqrt(lengthSquared3()); }
};

template <class T> struct hkArray {
    enum { CAPACITY_MASK = 0x3fffffff };
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    int getSize() const { return m_size; }
    int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
    T& operator[](int i) { return m_data[i]; }
    void pushBack(const T& e) {
        if (m_size == getCapacity())
            hkArrayUtil::_reserveMore(this, sizeof(T));
        m_data[m_size++] = e;
    }
};

struct Path {
    char pad[0x20];
    hkArray<hkVector4> m_points;
    hkArray<float> m_lengths;
    void addPoint(const hkVector4& p);
};

// FUNCTION: 00ab9ee0
void Path::addPoint(const hkVector4& p)
{
    m_points.pushBack(p);
    if (m_points.getSize() == 1) {
        m_lengths.pushBack(0.0f);
    } else {
        hkVector4 prev = m_points[m_points.getSize() - 2];
        hkVector4 d;
        d.setSub4(p, prev);
        float len = d.length3();
        m_lengths.pushBack(len + m_lengths[m_lengths.getSize() - 1]);
    }
}
