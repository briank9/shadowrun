// STATUS: 10.4% partial
// FUNCTION: 0x00ab92e0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT

#include <math.h>

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

namespace Havok {
    int __cdecl hk_00b3f340(float x);
}

static inline float hkRecipSqrt(float x) {
    if (x == 0.0f) return 0.0f;
    return 1.0f / (float)sqrt(x);
}

struct hkLinearParametricCurve {
    char pad04[0x08];
    unsigned char m_closedLoop;
    char pad0D[0x13];
    hkVec4* m_points;
    int m_numPoints;

    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual float vf03(float t, const float* pos, float* outPt);
};

float hkLinearParametricCurve::vf03(float t, const float* pos, float* outPt) {
    if (t < 0.0f) t = 0.0f;
    int idx = Havok::hk_00b3f340(t);
    int numPts = m_numPoints;
    int next = idx + 1;
    if (next >= numPts) {
        next = numPts - 1;
        idx = next - 1;
    }

    hkVec4* pts = m_points;
    int afterNext = next + 1;
    float frac;
    while (true) {
        hkVec4 d; d.x = pts[next].x - pts[idx].x; d.y = pts[next].y - pts[idx].y; d.z = pts[next].z - pts[idx].z; d.w = 0.0f;
        float dx = d.x, dy = d.y, dz = d.z;
        float px = pos[0] - pts[idx].x;
        float py = pos[1] - pts[idx].y;
        float pz = pos[2] - pts[idx].z;
        float len2 = dx * dx + dy * dy + dz * dz;
        frac = (px * dx + py * dy + pz * dz) / len2;

        if (frac < 0.0f) {
            if (idx == 0) break;
            afterNext--;
            idx--;
            next--;
            continue;
        }

        float qx = pos[0] - pts[next].x;
        float qy = pos[1] - pts[next].y;
        float qz = pos[2] - pts[next].z;
        float dot1 = qx * dx + qy * dy + qz * dz;
        if (dot1 <= 0.0f || afterNext >= numPts) {
            break;
        }

        float d2x = pts[next + 1].x - pts[next].x;
        float d2y = pts[next + 1].y - pts[next].y;
        float d2z = pts[next + 1].z - pts[next].z;
        if (d2x * qx + d2y * qy + d2z * qz <= 0.0f) {
            float inv1 = hkRecipSqrt(len2);
            dx *= inv1; dy *= inv1; dz *= inv1;
            float inv2 = hkRecipSqrt(d2x * d2x + d2y * d2y + d2z * d2z);
            d2x *= inv2; d2y *= inv2; d2z *= inv2;
            float a = dx * qx + dy * qy + dz * qz;
            float b = -(d2x * qx + d2y * qy + d2z * qz);
            if (a >= b) {
                idx++;
                next++;
                frac = 0.01f;
            } else {
                frac = 0.99f;
            }
            break;
        }
        afterNext++;
        idx++;
        next++;
    }

    float res = (float)idx + frac;
    float oneMinus = 1.0f - frac;
    outPt[0] = pts[idx].x * oneMinus + pts[next].x * frac;
    outPt[1] = pts[idx].y * oneMinus + pts[next].y * frac;
    outPt[2] = pts[idx].z * oneMinus + pts[next].z * frac;
    outPt[3] = pts[idx].w * oneMinus + pts[next].w * frac;

    if (m_closedLoop != 0) {
        float maxT = (float)(m_numPoints - 1);
        if (res < 0.25f) {
            return vf03(maxT - (1.0f - res), pos, outPt);
        }
        if (res > maxT - 0.25f) {
            return vf03(1.0f - (maxT - res), pos, outPt);
        }
    }
    return res;
}
