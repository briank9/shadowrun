// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
#include <math.h>
#pragma intrinsic(fabs)

struct __declspec(align(16)) Pair8 {
    float v[8];
};

struct __declspec(align(16)) Mat48 {
    float d[12][4];
};

void __cdecl Mat4x4_MultiplyPair(Pair8* out, const void* mat, const Pair8* in);
void __cdecl Wrap_ClearFourSlots_b41340(Mat48* out, const void* src);

struct SolverCtx {
    int params;         // +0x00
    int count;          // +0x04
    int pad_08[3];
    int jacobians;      // +0x14
    int bodyIndices;    // +0x18
    int bodyBase;       // +0x1c
    int blocks;         // +0x20
    int constraints;    // +0x24
    int rhsBase;        // +0x28
};

// FUNCTION: 00bed6f0
void __cdecl Mesh_BuildTangentFrame(SolverCtx* ctx, int* outBlock, int* outRow) {
    float bestErr = 0.0f;
    int bestBlock = -1;
    int bestRow = -1;

    Pair8 prev;
    Pair8 cur;
    for (int k = 0; k < 8; ++k) {
        prev.v[k] = 0.0f;
        cur.v[k] = 0.0f;
    }

    int count = ctx->count;
    int rhsBase = ctx->rhsBase;
    Pair8 tmp;
    Mat4x4_MultiplyPair(&tmp, (char*)ctx->blocks + count * 0x3c0 - 0x240, &cur);

    float* rhsPtr = (float*)((char*)rhsBase + count * 0x20);
    for (int k = 0; k < 8; ++k) {
        cur.v[k] = rhsPtr[k] - tmp.v[k];
    }

    int idx = count - 1;
    if (idx < 0) return;

    int jacIdx = idx * 3;
    int conOff = idx * 0x40;
    int prevIdx = count - 2;
    float* pRhs = (float*)((char*)rhsBase + idx * 0x20 + 0x18);

    do {
        Pair8 next2 = prev;
        prev = cur;

        char* blk = (char*)ctx->blocks + (short)prevIdx * 0x3c0;
        if (prevIdx < 0) {
            for (int k = 0; k < 8; ++k) cur.v[k] = 0.0f;
        } else {
            Mat4x4_MultiplyPair(&tmp, blk + 0x180, &cur);
            for (int k = 0; k < 8; ++k) {
                cur.v[k] = pRhs[k - 6] - tmp.v[k];
            }
        }

        Mat48 mat;
        if (prevIdx < 0) {
            for (int r = 0; r < 12; ++r) {
                for (int c = 0; c < 4; ++c) mat.d[r][c] = 0.0f;
            }
            mat.d[0][0] = 1.0f; mat.d[1][1] = 1.0f; mat.d[2][2] = 1.0f;
            mat.d[9][0] = 1.0f; mat.d[10][1] = 1.0f; mat.d[11][2] = 1.0f;
        } else {
            Wrap_ClearFourSlots_b41340(&mat, blk + 0x300);
        }

        Pair8 res;
        Mat4x4_MultiplyPair(&res, &mat, &cur);
        Mat4x4_MultiplyPair(&tmp, blk + 0x600, &prev);
        for (int k = 0; k < 8; ++k) res.v[k] += tmp.v[k];

        Mat4x4_MultiplyPair(&tmp, blk + 0x6c0, &next2);
        for (int k = 0; k < 8; ++k) res.v[k] += tmp.v[k];

        unsigned char* con = (unsigned char*)ctx->constraints + conOff;
        int row = 0;
        int off = 0;
        do {
            unsigned char mode = (unsigned char)((*con >> (row * 2)) & 3);
            if (mode == 3 || mode == 1) {
                int* bi = (int*)ctx->bodyIndices;
                char* bA = (char*)ctx->bodyBase + bi[idx];
                char* bB = (char*)ctx->bodyBase + bi[idx + 1];
                float* jac = (float*)((char*)ctx->jacobians + (jacIdx + row) * 0x20);

                float* linA = (float*)(bA + 0x50);
                float* angA = (float*)(bA + 0x20);
                float* linB = (float*)(bB + 0x50);
                float* angB = (float*)(bB + 0x20);

                float s0 = *(float*)(ctx->params + 0x40) * *(float*)(con + off + 0x10);
                float s1 = *(float*)(con + off + 0x14);

                float j0 = ((linA[0] * jac[0] + linB[0] * jac[4]) * s0) +
                           (((angA[0] - linA[0]) * jac[0] + (angB[0] - linB[0]) * jac[4]) * s1);
                float j1 = ((linA[1] * jac[1] + linB[1] * jac[5]) * s0) +
                           (((angA[1] - linA[1]) * jac[1] + (angB[1] - linB[1]) * jac[5]) * s1);
                float j2 = ((linA[2] * jac[2] + linB[2] * jac[6]) * s0) +
                           (((angA[2] - linA[2]) * jac[2] + (angB[2] - linB[2]) * jac[6]) * s1);

                float target = *(float*)(con + off + 0x10) * jac[7] - (j0 + j1 + j2);
                float val = res.v[4 + row];

                bool violated = (mode == 3) ? (val <= target) : (target < val);
                if (violated) {
                    float err = (float)fabs((double)(val - target));
                    if (bestErr < err) {
                        bestErr = err;
                        bestBlock = idx;
                        bestRow = row;
                    }
                }
            }
            off += 0x14;
            ++row;
        } while (off < 0x3c);

        pRhs -= 8;
        --prevIdx;
        conOff -= 0x40;
        jacIdx -= 3;
        --idx;
    } while (idx >= 0);

    if (bestBlock >= 0) {
        unsigned char* con = (unsigned char*)ctx->constraints + bestBlock * 0x40;
        unsigned int shift = (unsigned int)(bestRow * 2) & 31;
        *con &= (unsigned char)~(3u << shift);
        *outBlock = bestBlock;
        *outRow = bestRow;
    }
}
