// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
#include <math.h>

struct HkPair {
    void* verts;      // +0
    void* tris;       // +4
    int count;        // +8
};

struct HkOutPair {
    unsigned short a;
    unsigned short b;
};

extern void Entry8Pair_Push(unsigned int a, unsigned int b);
extern void Vec4_Subtract(float* p);
extern float Max_Float(float a, float b);

static inline float hkInvSqrt(float v) {
    if (v == 0.0f) return 0.0f;
    return 1.0f / sqrtf(v);
}

// FUNCTION: 00b2ae90
void FUN_00b2ae90(unsigned char* outFlag, float epsSq, HkPair* pA, HkPair* pB) {
    float* verts = (float*)pA->verts;
    int countA = pA->count;
    int countB = pB->count;

    if (countA < 3 && countB < 3) {
        unsigned short* idx = (unsigned short*)pA->tris;
        unsigned int i0 = 0, i1 = 0, i2 = 0, i3 = 0;
        int totalVerts = 3;

        if (countA == 2) {
            i1 = (unsigned int)idx[(unsigned int)idx[1] * 4];
            unsigned int t = (unsigned int)idx[0];
            i0 = t;
            if (i1 < t) {
                i0 = i1;
                i1 = t;
            }
            unsigned short* idxB = (unsigned short*)pB->tris;
            unsigned int tb = (unsigned int)idxB[0];
            i2 = tb;
            if (countB == 2) {
                i3 = (unsigned int)idxB[(unsigned int)idxB[1] * 4];
                if (i3 < tb) {
                    i2 = i3;
                    i3 = tb;
                }
                totalVerts = 4;
            }
        } else {
            if (countB != 2) {
                Entry8Pair_Push((unsigned int)idx[0], (unsigned int)*(unsigned short*)pB->tris);
                *outFlag = 1;
                return;
            }
            unsigned int t = (unsigned int)idx[0];
            unsigned short* idxB = (unsigned short*)pB->tris;
            i1 = (unsigned int)idxB[(unsigned int)idxB[1] * 4];
            i2 = (unsigned int)idxB[0];
            i0 = t;
            if (i1 < t) {
                i0 = i1;
                i1 = t;
            }
        }

        float* v1 = verts + i1 * 4;
        float* v0 = verts + i0 * 4;
        float* v2 = verts + i2 * 4;

        float d10x = v1[0] - v0[0];
        float d10y = v1[1] - v0[1];
        float d10z = v1[2] - v0[2];
        float len10Sq = d10z * d10z + d10x * d10x + d10y * d10y;

        float d21x = v2[0] - v1[0];
        float d21y = v2[1] - v1[1];
        float d21z = v2[2] - v1[2];
        float len21Sq = d21z * d21z + d21x * d21x + d21y * d21y;

        float d02x = v0[0] - v2[0];
        float d02y = v0[1] - v2[1];
        float d02z = v0[2] - v2[2];
        float len02Sq = d02z * d02z + d02x * d02x + d02y * d02y;

        float inv10 = (len10Sq == 0.0f) ? 0.0f : (1.0f / sqrtf(len10Sq));
        float inv21 = (len21Sq == 0.0f) ? 0.0f : (1.0f / sqrtf(len21Sq));
        float inv02 = (len02Sq == 0.0f) ? 0.0f : (1.0f / sqrtf(len02Sq));

        float inv3 = 0.0f;
        float ex = inv21 * d21x - inv10 * d10x;
        float ey = inv21 * d21y - inv10 * d10y;
        float ez = inv21 * d21z - inv10 * d10z;

        if (ez * ez + ex * ex + ey * ey < epsSq) {
            if (totalVerts == 4) {
                float* v3 = verts + i3 * 4;
                float d31x = v3[0] - v1[0];
                float d31y = v3[1] - v1[1];
                float d31z = v3[2] - v1[2];
                float len31Sq = d31z * d31z + d31x * d31x + d31y * d31y;
                if (len31Sq != 0.0f) {
                    inv3 = 1.0f / sqrtf(len31Sq);
                }
                float cx = inv21 * d21x - inv3 * d31x;
                float cy = inv21 * d21y - d31y * inv3;
                float cz = inv21 * d21z - inv3 * d31z;
                if (epsSq <= cz * cz + cx * cx + cy * cy) {
                    *outFlag = 0;
                    return;
                }
                if (len21Sq < len31Sq) {
                    i2 = i3;
                    Vec4_Subtract(v0);
                    float nx = inv02 * d02x;
                    float ny = inv02 * d02y;
                    float nz = inv02 * d02z;
                    len02Sq = nz * nz + nx * nx + ny * ny;
                }
            }
            float m = Max_Float(len10Sq, Max_Float(len21Sq, len02Sq));
            if (m == len10Sq) {
                Entry8Pair_Push(i0, i1);
                *outFlag = 1;
                return;
            }
            if (m == len21Sq) {
                Entry8Pair_Push(i1, i2);
                *outFlag = 1;
                return;
            }
            if (len02Sq == m) {
                Entry8Pair_Push(i2, i0);
            }
            *outFlag = 1;
            return;
        }
    }
    *outFlag = 0;
}
