// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT
// DOES: [Physics] Constructor of a plane shape from a plane equation and the box that limits it.
// NAME: hkPlaneShape_ctorFromPlane
// FILLER: _ReadWriteBarrier() after the base constructor keeps the vtable store ahead of the first argument load (no code).
// FUNCTION: 00a5c180
#include <intrin.h>
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Vec4 { float x, y, z, w;
  __forceinline void set(const Vec4& v) { x = v.x; y = v.y; z = v.z; w = v.w; } };
struct Aabb { Vec4 m_min; Vec4 m_max; };
struct hkReferencedObject {
    unsigned short m_memSizeAndFlags; unsigned short m_referenceCount;
    __forceinline hkReferencedObject() : m_referenceCount(1) {}
    virtual ~hkReferencedObject();
};
struct hkpShape : hkReferencedObject {
    int m_userData; int m_type;
    __forceinline hkpShape(int type) : m_userData(0), m_type(type) {}
};
struct Self_a5c180 : hkpShape {
    Vec4 m_10; Vec4 m_20; Vec4 m_30;
    virtual ~Self_a5c180();
    Self_a5c180(const Vec4* v, const Aabb* aabb);
};
Self_a5c180::Self_a5c180(const Vec4* v, const Aabb* aabb) : hkpShape(0x1a) {
    _ReadWriteBarrier(); // FILLER: see the header
    m_10.x = v->x;
    m_10.y = v->y;
    m_10.z = v->z;
    m_10.w = v->w;
    m_30.x = aabb->m_max.x - aabb->m_min.x;
    m_30.y = aabb->m_max.y - aabb->m_min.y;
    m_30.z = aabb->m_max.z - aabb->m_min.z;
    m_30.w = aabb->m_max.w - aabb->m_min.w;
    m_30.x *= 0.5f;
    m_30.y *= 0.5f;
    m_30.z *= 0.5f;
    m_30.w *= 0.5f;
    m_20.x = aabb->m_max.x * 0.5f + aabb->m_min.x * 0.5f;
    m_20.y = aabb->m_max.y * 0.5f + aabb->m_min.y * 0.5f;
    m_20.z = aabb->m_max.z * 0.5f + aabb->m_min.z * 0.5f;
    m_20.w = aabb->m_max.w * 0.5f + aabb->m_min.w * 0.5f;
}
