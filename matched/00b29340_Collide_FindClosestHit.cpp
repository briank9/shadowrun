// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Goes along the edge between two planes and finds the nearest corner that another plane cuts.
// NAME: hkGeometryUtil_FindNextVertex
#include <math.h>

struct hkBool {
    char value;
    hkBool(bool b) : value(b) {}
};
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    float dot3(const hkVector4& b) const { return x*b.x + y*b.y + z*b.z; }
    float dot4(const hkVector4& b) const { return x*b.x + y*b.y + z*b.z + w*b.w; }
    hkVector4& operator=(const hkVector4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
};
struct Hit {
    hkVector4 point;
    int a, b, c;
};
void Buffer_GrowDoubleCopy(void* buffer, int elemSize);
template<class T> struct hkArray {
    T* data;
    int size, capacity;
    const T& operator[](int i) const { return data[i]; }
    void clear() { size = 0; }
    __forceinline void pushBack(const T& elem) {
        if (size == (capacity & 0x3fffffff))
            Buffer_GrowDoubleCopy(this, sizeof(T));
        data[size++] = elem;
    }
};
__declspec(noalias) int Geom_RayTriangleIntersect(const hkArray<hkVector4>& planes, int a, int b, int c, Hit& hit);

// FUNCTION: 00b29340
hkBool Collide_FindClosestHit(const hkVector4& dir, const hkArray<hkVector4>& planes,
                              int a, int b, hkVector4& start, hkArray<Hit>& hits) {
    float closest = 3.40282e38f;
    bool found = false;
    for (int i = 0; i < planes.size; ++i) {
        if (i == a || i == b)
            continue;
        float dot = dir.dot3(planes[i]);
        if (dot > 1.0e-8f) {
            ((volatile hkVector4&)start).w = 1.0f;
            float distance = -start.dot4(planes[i]) / fabsf(dot);
            if (distance < closest + 0.0001f) {
                Hit hit;
                if (Geom_RayTriangleIntersect(planes, a, b, i, hit) == 0) {
                    found = true;
                    if (fabsf(distance - closest) < 0.0001f) {
                        hits.pushBack(hit);
                    } else {
                        hits.clear();
                        hits.pushBack(hit);
                        closest = distance;
                    }
                }
            }
        }
    }
    return found;
}
