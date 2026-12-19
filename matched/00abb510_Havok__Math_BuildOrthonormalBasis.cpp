// STATUS: 13.9% x87 orthonormal basis temp scheduling
// FUNCTION: 00abb510
// NAME: Havok::Math_BuildOrthonormalBasis
// FLAGS: /O2 /Gy /EHsc

#include <math.h>

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    float& operator()(int i) { return (&x)[i]; }
    const float& operator()(int i) const { return (&x)[i]; }
};

struct hkTransform {
    float m[4][4];
    void set(int col, const hkVector4& v);
};

struct Helper {
    char pad[0x20];
    int m_c20[4]; // +0x20
    int m_c30[4]; // +0x30
    int m_c40[4]; // +0x40
    int m_c50[4]; // +0x50
    int m_c60[4]; // +0x60
    int m_c70[4]; // +0x70
    int m_c80[4]; // +0x80
    int m_c90[4]; // +0x90

    void __stdcall Math_BuildOrthonormalBasis(hkTransform& tA, hkTransform& tB, const hkVector4& pivot, const hkVector4& axis);
};

void CopyVec(void* slot, hkTransform& t, const hkVector4& v);
void TransformPt(void* slot, hkTransform& t, const hkVector4& p);

void __stdcall Helper::Math_BuildOrthonormalBasis(hkTransform& tA, hkTransform& tB, const hkVector4& pivot, const hkVector4& axis) {
    float ax = (float)fabs(axis.x);
    float ay = (float)fabs(axis.y);
    float az = (float)fabs(axis.z);

    int minIdx = 0;
    int midIdx = 1;
    float minVal = ax;
    if (ax > ay) {
        minVal = ay;
        minIdx = 1;
        midIdx = 0;
    }
    int maxIdx = 2;
    if (minVal > az) {
        maxIdx = minIdx;
    }

    hkVector4 perp;
    perp.x = 0.0f;
    perp.y = 0.0f;
    perp.z = 0.0f;
    perp.w = 0.0f;
    perp(midIdx) = axis(maxIdx);
    perp(maxIdx) = -axis(midIdx);

    float lenSq = perp.x * perp.x + perp.y * perp.y + perp.z * perp.z;
    float invLen = (lenSq == 0.0f) ? 0.0f : (1.0f / (float)sqrt(lenSq));
    perp.x = invLen * perp.x;
    perp.y = invLen * perp.y;
    perp.z = invLen * perp.z;
    perp.w = invLen * perp.w;

    hkVector4 cross;
    cross.x = perp.z * axis.y - perp.y * axis.z;
    cross.y = perp.x * axis.z - axis.x * perp.z;
    cross.z = axis.x * perp.y - perp.x * axis.y;
    cross.w = 0.0f;

    CopyVec(m_c20, tA, axis);
    CopyVec(m_c30, tA, perp);
    CopyVec(m_c40, tA, cross);
    TransformPt(m_c50, tA, pivot);

    CopyVec(m_c60, tB, axis);
    CopyVec(m_c70, tB, perp);
    CopyVec(m_c80, tB, cross);
    TransformPt(m_c90, tB, pivot);
}
