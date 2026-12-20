// STATUS: PARTIAL 7.0%
// FUNCTION: 00be4f80
// FLAGS: /O2 /Ob2 /GS- /EHs-c-
#include <math.h>

extern float DAT_01164200;
extern float DAT_01164204;
extern float DAT_01164208;
extern float DAT_0116420c;

struct __declspec(align(16)) BE4F_Vec4 {
    float x, y, z, w;
};

struct BE4F_Mat {
    float m[16];
};

struct BE4F_Body {
    char pad00[0x01];
    unsigned char isIdentity;
    char pad02[0x2e];
    BE4F_Vec4 pos;
    BE4F_Vec4 com;
    BE4F_Mat rot;
};

struct BE4F_Pair {
    char pad00[0x10];
    BE4F_Vec4 pA;
    BE4F_Vec4 pB;
    float targetDist;
    float scaleB;
};

struct BE4F_Ctx {
    char pad00[0x08];
    float errScale;
    char pad0c[0x14];
    float rhsScale;
    char pad24[0x0c];
    BE4F_Body* bA;
    BE4F_Body* bB;
};

extern "C" void __fastcall Constraint_ComputeContactNormals(BE4F_Body* inB, BE4F_Body* inA, BE4F_Pair* pair, BE4F_Ctx* ctx, float** outPtr) {
    BE4F_Vec4 aPos, bPos, pA, pB;
    aPos.x = inA->pos.x; aPos.y = inA->pos.y; aPos.z = inA->pos.z; aPos.w = inA->pos.w;
    bPos.x = inB->pos.x; bPos.y = inB->pos.y; bPos.z = inB->pos.z; bPos.w = inB->pos.w;
    BE4F_Body* bA = ctx->bA;
    BE4F_Body* bB = ctx->bB;
    pA.x = pair->pA.x; pA.y = pair->pA.y; pA.z = pair->pA.z; pA.w = pair->pA.w;
    pB.x = pair->pB.x; pB.y = pair->pB.y; pB.z = pair->pB.z; pB.w = pair->pB.w;
    float targetDist = pair->targetDist;
    float scaleB = pair->scaleB;
    float* out = *outPtr;

    float dAx = pA.x - aPos.x, dAy = pA.y - aPos.y, dAz = pA.z - aPos.z, dAw = pA.w - aPos.w;
    float dBx = bPos.x - pB.x, dBy = bPos.y - pB.y, dBz = bPos.z - pB.z, dBw = bPos.w - pB.w;

    BE4F_Vec4 nA = { dAx, dAy, dAz, dAw };
    BE4F_Vec4 nB = { dBx, dBy, dBz, dBw };
    float lenSqA = nA.y * nA.y + nA.x * nA.x + nA.z * nA.z;
    if (lenSqA <= 1.1920929e-07f) {
        nA.x = DAT_01164200; nA.y = DAT_01164204; nA.z = DAT_01164208; nA.w = DAT_0116420c;
    } else {
        float invA = 0.0f;
        if (lenSqA != 0.0f) invA = 1.0f / (float)sqrt(lenSqA);
        nA.x *= invA; nA.y *= invA; nA.z *= invA; nA.w *= invA;
    }

    float lenSqB = nB.y * nB.y + nB.x * nB.x + nB.z * nB.z;
    if (lenSqB <= 1.1920929e-07f) {
        nB.x = -DAT_01164200; nB.y = -DAT_01164204; nB.z = -DAT_01164208; nB.w = -DAT_0116420c;
    } else {
        float invB = 0.0f;
        if (lenSqB != 0.0f) invB = 1.0f / (float)sqrt(lenSqB);
        nB.x *= invB; nB.y *= invB; nB.z *= invB; nB.w *= invB;
    }

    float errScale = ctx->errScale;
    float rhsScale = ctx->rhsScale;

    BE4F_Vec4 sB = { nB.x * scaleB, nB.y * scaleB, nB.z * scaleB, nB.w * scaleB };
    out[0] = nA.x; out[1] = nA.y; out[2] = nA.z; out[3] = nA.w;
    out[4] = sB.x; out[5] = sB.y; out[6] = sB.z; out[7] = sB.w;

    float rAx = aPos.x - bA->com.x, rAy = aPos.y - bA->com.y, rAz = aPos.z - bA->com.z;
    float rBx = bPos.x - bB->com.x, rBy = bPos.y - bB->com.y, rBz = bPos.z - bB->com.z;

    float cAx = rAy * nA.z - rAz * nA.y;
    float cAy = rAz * nA.x - rAx * nA.z;
    float cAz = rAx * nA.y - rAy * nA.x;
    if (bA->isIdentity) {
        out[8] = cAx; out[9] = cAy; out[10] = cAz;
    } else {
        const float* m = bA->rot.m;
        out[8]  = cAy * m[4] + cAx * m[0] + cAz * m[8];
        out[9]  = cAz * m[9] + cAx * m[1] + cAy * m[5];
        out[10] = cAz * m[10] + cAy * m[6] + cAx * m[2];
    }
    out[11] = 0.0f;

    float cBx = sB.y * rBz - sB.z * rBy;
    float cBy = rBx * sB.z - sB.x * rBz;
    float cBz = rBy * sB.x - sB.y * rBx;
    if (bB->isIdentity) {
        out[12] = cBx; out[13] = cBy; out[14] = cBz;
    } else {
        const float* m = bB->rot.m;
        out[12] = cBx * m[0] + cBy * m[4] + cBz * m[8];
        out[13] = cBz * m[9] + cBx * m[1] + cBy * m[5];
        out[14] = cBx * m[2] + cBy * m[6] + cBz * m[10];
    }
    out[15] = 0.0f;

    float* invIA = &bA->pos.x;
    float* invIB = &bB->pos.x;
    float tx = out[8] * out[8] * invIA[0] + out[12] * out[12] * invIB[0];
    float ty = out[9] * out[9] * invIA[1] + out[13] * out[13] * invIB[1];
    float tz = out[10] * out[10] * invIA[2] + out[14] * out[14] * invIB[2];
    float denom = (scaleB * scaleB) * invIB[3] + invIA[3] + 1.1920929e-07 + (tx + ty + tz);
    out[11] = rhsScale / denom;

    float dA0 = (float)sqrt(dAy * dAy + dAx * dAx + dAz * dAz);
    float dB0 = (float)sqrt(dBy * dBy + dBx * dBx + dBz * dBz);
    *outPtr = out + 16;
    out[3] = ((dA0 + dB0 * scaleB) - targetDist) * errScale;
    out[0] = (float)(out[0] + 1.1920929e-07);
    *(unsigned char*)out = 10;
}
