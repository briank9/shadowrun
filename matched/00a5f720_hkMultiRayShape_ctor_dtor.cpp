// STATUS: 7.9% partial structure and instruction scheduling diff
// FUNCTION: 00a5f720
// FLAGS: /O2 /Gy /EHs-c-
#include <math.h>

extern void* vftable_hkMultiRayShape;

struct __declspec(align(16)) A5F7_Vec4 {
    float x, y, z, w;
};

struct A5F7_Ray {
    A5F7_Vec4 m_from;
    A5F7_Vec4 m_to;
};

struct A5F7_Array {
    A5F7_Ray* m_data;
    int m_size;
    int m_capacityAndFlags;
};

extern "C" void __cdecl Buffer_ReallocWithCopy(A5F7_Array* arr, int newCap, int elemSize);

struct hkMultiRayShape {
    void* vft;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    int m_userData;
    int m_type;
    A5F7_Array m_rays;
    float m_rayPenetrationDistance;

    hkMultiRayShape(const A5F7_Ray* rays, int numRays, float rayPenetrationDistance);
};

hkMultiRayShape::hkMultiRayShape(const A5F7_Ray* rays, int numRays, float rayPenetrationDistance) {
    m_userData = 0;
    m_referenceCount = 1;
    m_type = 0x14;
    vft = &vftable_hkMultiRayShape;
    m_rays.m_data = 0;
    m_rays.m_size = 0;
    m_rays.m_capacityAndFlags = 0x80000000;
    m_rayPenetrationDistance = rayPenetrationDistance;

    int oldSize = m_rays.m_size;
    int cap = m_rays.m_capacityAndFlags & 0x3fffffff;
    int need = oldSize + numRays;
    if (cap < need) {
        int newCap = cap * 2;
        if (need >= newCap) newCap = need;
        Buffer_ReallocWithCopy(&m_rays, newCap, 0x20);
    }
    A5F7_Ray* dst = m_rays.m_data + oldSize;
    m_rays.m_size = oldSize + numRays;

    for (int i = numRays - 1; i >= 0; --i) {
        dst->m_from.x = rays->m_from.x;
        dst->m_from.y = rays->m_from.y;
        dst->m_from.z = rays->m_from.z;
        dst->m_from.w = rays->m_from.w;
        dst->m_to.x = rays->m_to.x;
        dst->m_to.y = rays->m_to.y;
        dst->m_to.z = rays->m_to.z;
        dst->m_to.w = rays->m_to.w;

        A5F7_Vec4 d;
        d.x = dst->m_to.x - dst->m_from.x;
        d.y = dst->m_to.y - dst->m_from.y;
        d.z = dst->m_to.z - dst->m_from.z;
        d.w = dst->m_to.w - dst->m_from.w;
        float lenSq = d.y * d.y + d.x * d.x + d.z * d.z;
        dst->m_from.w = sqrtf(lenSq);
        float inv = (lenSq != 0.0f) ? (1.0f / sqrtf(lenSq)) : 0.0f;
        d.x *= inv;
        d.y *= inv;
        d.z *= inv;
        d.w *= inv;
        float p = m_rayPenetrationDistance;
        d.x *= p;
        d.y *= p;
        d.z *= p;
        d.w *= p;
        dst->m_to.x += d.x;
        dst->m_to.y += d.y;
        dst->m_to.z += d.z;
        dst->m_to.w += d.w;

        dst++;
        rays++;
    }
}
