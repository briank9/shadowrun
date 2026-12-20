// FUNCTION: 0x00afcd60
// STATUS: PARTIAL 4.3%
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

#include <math.h>

struct __declspec(align(16)) ObbVec4 {
    float x, y, z, w;
};

struct __declspec(align(16)) ObbMat3 {
    ObbVec4 c0;
    ObbVec4 c1;
    ObbVec4 c2;
};

struct ObbSelf {
    unsigned char pad00[0x20];
    ObbMat3 rot;       // +0x20
    ObbVec4 pos;       // +0x50
    ObbVec4 pad60;     // +0x60
    ObbVec4 half;      // +0x70
    bool __thiscall TestObbSeparation(const ObbSelf* other);
};

struct ObbResult {
    ObbVec4 normal;
    float depth;
    int axisIndex;
};

extern "C" void __cdecl hk_b41340(const ObbVec4*, const ObbVec4*, ObbResult*);

static __forceinline float ObbDot3(const ObbVec4& a, const ObbVec4& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static __forceinline ObbVec4 ObbCross3(const ObbVec4& a, const ObbVec4& b) {
    ObbVec4 r;
    r.x = a.y * b.z - a.z * b.y;
    r.y = a.z * b.x - a.x * b.z;
    r.z = a.x * b.y - a.y * b.x;
    r.w = 0.0f;
    return r;
}

static __forceinline float ObbAbs(float v) {
    return (float)fabs(v);
}

bool __thiscall ObbSelf::TestObbSeparation(const ObbSelf* other) {
    ObbMat3 absR;
    absR.c0.x = ObbAbs(rot.c0.x); absR.c0.y = ObbAbs(rot.c0.y); absR.c0.z = ObbAbs(rot.c0.z);
    absR.c1.x = ObbAbs(rot.c1.x); absR.c1.y = ObbAbs(rot.c1.y); absR.c1.z = ObbAbs(rot.c1.z);
    absR.c2.x = ObbAbs(rot.c2.x); absR.c2.y = ObbAbs(rot.c2.y); absR.c2.z = ObbAbs(rot.c2.z);

    float hx = half.x;
    float hy = half.y;
    float hz = half.z;

    float rx = hx * absR.c0.x + hy * absR.c1.x + hz * absR.c2.x;
    float ry = hx * absR.c0.y + hy * absR.c1.y + hz * absR.c2.y;
    float rz = hx * absR.c0.z + hy * absR.c1.z + hz * absR.c2.z;

    ObbVec4 d;
    d.x = pos.x - other->pos.x;
    d.y = pos.y - other->pos.y;
    d.z = pos.z - other->pos.z;
    d.w = 0.0f;

    float bestPen = -1.0e30f;
    int bestAxis = -1;
    ObbVec4 bestNormal;
    bestNormal.x = 0.0f; bestNormal.y = 0.0f; bestNormal.z = 0.0f; bestNormal.w = 0.0f;

    // Box A face axes (world aligned vs rotated)
    float dA[3];
    dA[0] = ObbAbs(d.x) - (rx + other->half.x);
    if (dA[0] > 0.0f) return false;
    dA[1] = ObbAbs(d.y) - (ry + other->half.y);
    if (dA[1] > 0.0f) return false;
    dA[2] = ObbAbs(d.z) - (rz + other->half.z);
    if (dA[2] > 0.0f) return false;

    for (int i = 0; i < 3; ++i) {
        if (dA[i] > bestPen) {
            bestPen = dA[i];
            bestAxis = i;
        }
    }

    // Box B face axes
    ObbVec4 axesA[3] = { rot.c0, rot.c1, rot.c2 };
    ObbVec4 axesB[3] = { other->rot.c0, other->rot.c1, other->rot.c2 };
    float hA[3] = { hx, hy, hz };
    float hB[3] = { other->half.x, other->half.y, other->half.z };

    for (int i = 0; i < 3; ++i) {
        float t = ObbDot3(d, axesB[i]);
        float rA = hA[0] * ObbAbs(ObbDot3(axesA[0], axesB[i]))
                 + hA[1] * ObbAbs(ObbDot3(axesA[1], axesB[i]))
                 + hA[2] * ObbAbs(ObbDot3(axesA[2], axesB[i]));
        float pen = ObbAbs(t) - (rA + hB[i]);
        if (pen > 0.0f) return false;
        if (pen > bestPen) {
            bestPen = pen;
            bestAxis = 3 + i;
            bestNormal = axesB[i];
        }
    }

    ObbResult res;
    res.normal = bestNormal;
    res.depth = bestPen;
    res.axisIndex = bestAxis;
    hk_b41340(&d, &bestNormal, &res);

    // Edge-edge cross-product axes (9 total)
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {
            ObbVec4 axis = ObbCross3(axesA[i], axesB[j]);
            float lenSq = ObbDot3(axis, axis);
            if (lenSq < 1.0e-6f) continue;
            float invLen = 1.0f / (float)sqrt(lenSq);
            axis.x *= invLen;
            axis.y *= invLen;
            axis.z *= invLen;

            float t = ObbDot3(d, axis);
            float rA = hA[0] * ObbAbs(ObbDot3(axesA[0], axis))
                     + hA[1] * ObbAbs(ObbDot3(axesA[1], axis))
                     + hA[2] * ObbAbs(ObbDot3(axesA[2], axis));
            float rB = hB[0] * ObbAbs(ObbDot3(axesB[0], axis))
                     + hB[1] * ObbAbs(ObbDot3(axesB[1], axis))
                     + hB[2] * ObbAbs(ObbDot3(axesB[2], axis));
            float pen = ObbAbs(t) - (rA + rB);
            if (pen > 0.0f) return false;
            if (pen > bestPen) {
                bestPen = pen;
                bestAxis = 6 + i * 3 + j;
                bestNormal = axis;
            }
        }
    }

    return bestAxis >= 0;
}
