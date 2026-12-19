// STATUS: 16.5% partial
// FUNCTION: 0x00ab97c0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT

#include <math.h>

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkArrayVec4 {
    hkVec4* m_data;
    int m_size;
    unsigned int m_capacityAndFlags;
};

extern "C" int __cdecl hk_00b3f340(float t); // 0xb3f340

static __forceinline void normalize4(hkVec4& v) {
    float lenSq = v.x * v.x + v.y * v.y + v.z * v.z;
    float invLen = (lenSq == 0.0f) ? 0.0f : (1.0f / (float)sqrt(lenSq));
    v.x *= invLen;
    v.y *= invLen;
    v.z *= invLen;
    v.w *= invLen;
}

struct hkLinearParametricCurve {
    void* vtbl;           // 0x00
    int pad04;
    float m_smoothingFactor; // 0x08
    char pad0c[0x14];
    hkArrayVec4 m_points; // 0x20

    virtual void vf00();
    virtual void vf04(float t, hkVec4& tangentOut);
};

void hkLinearParametricCurve::vf04(float t, hkVec4& tangentOut) {
    float smooth = m_smoothingFactor;
    float invSmooth = 1.0f / smooth;
    int p0 = hk_00b3f340(t);
    int numPts = m_points.m_size;
    int p1 = p0 + 1;
    if (p1 < numPts) {
        if (p0 < 0) {
            p0 = 0;
            p1 = 1;
        }
    } else {
        p1 = numPts - 1;
        p0 = numPts - 2;
    }

    const hkVec4& pt0 = m_points.m_data[p0];
    const hkVec4& pt1 = m_points.m_data[p1];
    tangentOut.x = pt1.x - pt0.x;
    tangentOut.y = pt1.y - pt0.y;
    tangentOut.z = pt1.z - pt0.z;
    tangentOut.w = pt1.w - pt0.w;
    normalize4(tangentOut);

    if ((t - (float)p0) < smooth && p0 > 0) {
        p1--;
        p0--;
        const hkVec4& a = m_points.m_data[p0];
        const hkVec4& b = m_points.m_data[p1];
        hkVec4 prevTan;
        prevTan.x = b.x - a.x;
        prevTan.y = b.y - a.y;
        prevTan.z = b.z - a.z;
        prevTan.w = b.w - a.w;
        normalize4(prevTan);
        float w = (float)((smooth - (t - (float)(p0 + 1))) * 0.5 * invSmooth);
        float invW = 1.0f - w;
        tangentOut.x = w * prevTan.x + invW * tangentOut.x;
        tangentOut.y = w * prevTan.y + invW * tangentOut.y;
        tangentOut.z = w * prevTan.z + invW * tangentOut.z;
        tangentOut.w = w * prevTan.w + invW * tangentOut.w;
        normalize4(tangentOut);
    }

    if (((float)p1 - t) < smooth && p1 < m_points.m_size - 1) {
        const hkVec4& a = m_points.m_data[p0 + 1];
        const hkVec4& b = m_points.m_data[p1 + 1];
        hkVec4 nextTan;
        nextTan.x = b.x - a.x;
        nextTan.y = b.y - a.y;
        nextTan.z = b.z - a.z;
        nextTan.w = b.w - a.w;
        normalize4(nextTan);
        float w = (float)((smooth - ((float)p1 - t)) * 0.5 * invSmooth);
        float invW = 1.0f - w;
        tangentOut.x = w * nextTan.x + invW * tangentOut.x;
        tangentOut.y = w * nextTan.y + invW * tangentOut.y;
        tangentOut.z = w * nextTan.z + invW * tangentOut.z;
        tangentOut.w = w * nextTan.w + invW * tangentOut.w;
        normalize4(tangentOut);
    }
}
