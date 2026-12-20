// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
// 00aaf5b0  Havok::Physics_BuildAxisFrame (1742B)
// v3: full Havok flags, inline unrolled identity, __declspec(align(16))

#include <math.h>

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};

struct hkAxisFrame {
    unsigned char pad00[0x20];
    volatile float m[12];
    hkVector4 v50;
    hkVector4 v60;
    hkVector4 v70;
    hkVector4 v80;
    hkVector4 v90;
    unsigned char padA0[0x30];
    hkVector4 vD0;
    hkVector4 vE0;
    hkVector4 vF0;
    hkVector4 v100;
    hkVector4 v110;
    hkVector4 v120;
    unsigned char pad130[0x10];
    hkVector4 v140;
    hkVector4 v150;

    void __thiscall BuildAxisFrame(
        const hkVector4* p1,
        const hkVector4* p2,
        const hkVector4* p3,
        const hkVector4* p4,
        const hkVector4* p5,
        const hkVector4* p6);
};

static __forceinline void NormalizeVec(hkVector4& v) {
    float lenSq = v.x * v.x + v.y * v.y + v.z * v.z;
    float inv;
    if (lenSq != 0.0f) {
        inv = 1.0f / (float)sqrt(lenSq);
    } else {
        inv = 0.0f;
    }
    v.x = v.x * inv;
    v.y = v.y * inv;
    v.z = v.z * inv;
    v.w = v.w * inv;
}

static __forceinline void PerpVec(const hkVector4& src, hkVector4& out) {
    float ax = (float)fabs(src.x);
    float ay = (float)fabs(src.y);
    float az = (float)fabs(src.z);
    int i0 = 1, i1 = 0, i2 = 2;
    float minV = ay;
    if (ax <= ay) {
        minV = ax;
        i0 = 0;
        i1 = 1;
    }
    if (az < minV) {
        i2 = i1;
    }
    float* o = &out.x;
    const float* s = &src.x;
    o[3] = 0.0f;
    o[2] = 0.0f;
    o[1] = 0.0f;
    o[0] = 0.0f;
    o[i0] = s[i2];
    o[i2] = -s[i0];
}

// FUNCTION: 00aaf5b0
void __thiscall hkAxisFrame::BuildAxisFrame(
    const hkVector4* p1,
    const hkVector4* p2,
    const hkVector4* p3,
    const hkVector4* p4,
    const hkVector4* p5,
    const hkVector4* p6)
{
    v50.x = p1->x; v50.y = p1->y; v50.z = p1->z; v50.w = p1->w;
    v90.x = p2->x; v90.y = p2->y; v90.z = p2->z; v90.w = p2->w;

    m[0] = 0.0f; m[1] = 0.0f; m[2] = 0.0f; m[3] = 0.0f;
    m[4] = 0.0f; m[5] = 0.0f; m[6] = 0.0f; m[7] = 0.0f;
    m[8] = 0.0f; m[9] = 0.0f; m[10] = 0.0f; m[11] = 0.0f;
    m[0] = 1.0f; m[5] = 1.0f; m[10] = 1.0f;

    v60.x = p5->x; v60.y = p5->y; v60.z = p5->z; v60.w = p5->w;
    PerpVec(v60, v70);
    NormalizeVec(v70);
    {
        float y = v70.x * v60.z - v70.z * v60.x;
        float z = v70.y * v60.x - v70.x * v60.y;
        v80.x = v70.z * v60.y - v60.z * v70.y;
        v80.y = y;
        v80.z = z;
        v80.w = 0.0f;
    }

    vD0.x = p3->x; vD0.y = p3->y; vD0.z = p3->z; vD0.w = p3->w;
    NormalizeVec(vD0);

    v100.x = p4->x; v100.y = p4->y; v100.z = p4->z; v100.w = p4->w;
    NormalizeVec(v100);
    v140.x = v100.x; v140.y = v100.y; v140.z = v100.z; v140.w = v100.w;

    PerpVec(vD0, vE0);
    NormalizeVec(vE0);

    v110.x = p6->x; v110.y = p6->y; v110.z = p6->z; v110.w = p6->w;
    NormalizeVec(v110);
    v150.x = v110.x; v150.y = v110.y; v150.z = v110.z; v150.w = v110.w;

    {
        float y = vE0.x * vD0.z - vE0.z * vD0.x;
        float z = vE0.y * vD0.x - vE0.x * vD0.y;
        vF0.x = vE0.z * vD0.y - vE0.y * vD0.z;
        vF0.y = y;
        vF0.z = z;
        vF0.w = 0.0f;
    }
    {
        float y = v100.z * v110.x - v110.z * v100.x;
        float z = v110.y * v100.x - v100.y * v110.x;
        v120.x = v110.z * v100.y - v100.z * v110.y;
        v120.y = y;
        v120.z = z;
        v120.w = 0.0f;
    }
}
