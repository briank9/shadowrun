// STATUS: PARTIAL 8.2%
// FUNCTION: 00be3ff0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
#include <math.h>

extern "C" {
    void __cdecl FUN_00b41c70(void* out, void* a, void* b);
    float __cdecl Math_Atan2Approx(float y, float x);
    void __cdecl Constraint_ComputeLimitValue(int lim, void* inData, void* outData);
}

struct __declspec(align(16)) BE3F_Vec4 {
    float x, y, z, w;
};

struct BE3F_Body {
    char pad00[0x01];
    unsigned char isIdentity;
    char pad02[0x2e];
    BE3F_Vec4 invI;
    char pad40[0x10];
    float rot[12];
};

struct BE3F_Params {
    char pad00[0x04];
    float tau;
    float damping;
    char pad0c[0x24];
    BE3F_Body* bA;
    BE3F_Body* bB;
    char pad38[0x04];
    void* xf;
    char pad40[0x0c];
    unsigned char* state;
};

struct BE3F_Cmd {
    char pad00[0x02];
    unsigned char enabled;
    char pad03[0x01];
    short stateOff;
    short angleOff;
    char pad08[0x08];
    float localMat[12];
    int limits[3];
};

extern "C" void __cdecl Constraint_BuildContactBatch(BE3F_Cmd* cmd, BE3F_Vec4* worldB, BE3F_Params* p, BE3F_Vec4* worldA, float** outPtr) {
    float* angles = (float*)(p->state + cmd->angleOff);
    unsigned char* flags = p->state + cmd->stateOff;
    if (!cmd->enabled) {
        float* out = *outPtr;
        ((unsigned char*)out)[4] = 3;
        out[0] = (float)(out[0] + 1.1920929e-07);
        *(unsigned char*)out = 3;
        *outPtr = out + 4;
        return;
    }

    __declspec(align(16)) BE3F_Vec4 localA[4];
    FUN_00b41c70(localA, p->xf, cmd->localMat);

    int kAxisA[3];
    kAxisA[0] = 1; kAxisA[1] = 0; kAxisA[2] = 0;
    int kAxisB[3];
    kAxisB[0] = 0; kAxisB[1] = 1; kAxisB[2] = 2;

    struct {
        float invJJ;
        int f04, f08;
        float err0;
        float err1;
        float pad14[3];
    } limIn;
    limIn.f04 = 0;
    limIn.f08 = 0;

    for (int i = 0; i < 3; ++i) {
        int lim = cmd->limits[i];
        if (!lim) {
            float* out = *outPtr;
            ((unsigned char*)out)[4] = 1;
            out[0] = (float)(out[0] + 1.1920929e-07);
            *(unsigned char*)out = 3;
            *outPtr = out + 4;
            continue;
        }

        int iB = kAxisB[i];
        int iA = kAxisA[i];
        BE3F_Vec4 sum;
        sum.x = worldA[iB].x + worldB[iB].x;
        sum.y = worldA[iB].y + worldB[iB].y;
        sum.z = worldA[iB].z + worldB[iB].z;
        float l = (float)sqrt(sum.x * sum.x + sum.y * sum.y + sum.z * sum.z);
        if (l <= 1e-16) {
            sum = worldB[iB];
        } else {
            float inv = 1.0f / l;
            sum.x *= inv; sum.y *= inv; sum.z *= inv;
        }

        BE3F_Vec4 c0;
        c0.x = sum.y * worldB[iA].z - sum.z * worldB[iA].y;
        c0.y = worldB[iA].x * sum.z - sum.x * worldB[iA].z;
        c0.z = worldB[iA].y * sum.x - worldB[iA].x * sum.y;
        BE3F_Vec4 c1;
        c1.x = c0.y * sum.z - c0.z * sum.y;
        c1.y = c0.z * sum.x - c0.x * sum.z;
        c1.z = c0.x * sum.y - c0.y * sum.x;

        float ang0 = Math_Atan2Approx(
            c0.x * worldA[iA].x + c0.y * worldA[iA].y + c0.z * worldA[iA].z,
            c1.x * worldA[iA].x + c1.y * worldA[iA].y + c1.z * worldA[iA].z);

        BE3F_Vec4 q;
        q.x = localA[iB].x + worldB[iB].x;
        q.y = localA[iB].y + worldB[iB].y;
        q.z = localA[iB].z + worldB[iB].z;
        q.w = localA[iB].w + worldB[iB].w;
        float lq = (float)sqrt(q.x * q.x + q.y * q.y + q.z * q.z);
        if (lq <= 1e-16) {
            q = worldB[iB];
        } else {
            float inv = 1.0f / lq;
            q.x *= inv; q.y *= inv; q.z *= inv; q.w *= inv;
        }

        BE3F_Vec4 d0;
        d0.x = q.y * worldB[iA].z - q.z * worldB[iA].y;
        d0.y = worldB[iA].x * q.z - q.x * worldB[iA].z;
        d0.z = worldB[iA].y * q.x - worldB[iA].x * q.y;
        BE3F_Vec4 d1;
        d1.x = d0.y * q.z - d0.z * q.y;
        d1.y = d0.z * q.x - d0.x * q.z;
        d1.z = d0.x * q.y - d0.y * q.x;

        float ang1 = Math_Atan2Approx(
            d0.x * localA[iA].x + d0.y * localA[iA].y + d0.z * localA[iA].z,
            d1.x * localA[iA].x + d1.y * localA[iA].y + d1.z * localA[iA].z);

        if (!flags[i]) {
            angles[i] = ang0;
            flags[i] = 1;
        }

        float* out = *outPtr;
        BE3F_Body* bA = p->bA;
        BE3F_Body* bB = p->bB;
        if (bA->isIdentity) {
            out[0] = q.x; out[1] = q.y; out[2] = q.z; out[3] = q.w;
        } else {
            out[0] = q.x * bA->rot[0] + q.y * bA->rot[4] + q.z * bA->rot[8];
            out[1] = q.x * bA->rot[1] + q.y * bA->rot[5] + q.z * bA->rot[9];
            out[2] = q.x * bA->rot[2] + q.y * bA->rot[6] + q.z * bA->rot[10];
            out[3] = 0.0f;
        }
        if (bB->isIdentity) {
            out[4] = -q.x; out[5] = -q.y; out[6] = -q.z; out[7] = -q.w;
        } else {
            float nx = -q.x, ny = -q.y, nz = -q.z;
            out[4] = nx * bB->rot[0] + ny * bB->rot[4] + nz * bB->rot[8];
            out[5] = nx * bB->rot[1] + ny * bB->rot[5] + nz * bB->rot[9];
            out[6] = nx * bB->rot[2] + ny * bB->rot[6] + nz * bB->rot[10];
            out[7] = 0.0f;
        }

        float denom = out[0] * out[0] * bA->invI.x + out[1] * out[1] * bA->invI.y + out[2] * out[2] * bA->invI.z
                    + out[4] * out[4] * bB->invI.x + out[5] * out[5] * bB->invI.y + out[6] * out[6] * bB->invI.z
                    + 1.1920929e-07;
        limIn.invJJ = 1.0f / denom;
        out[3] = limIn.invJJ;

        int* stInt = (int*)(p->state + i * 8);
        limIn.f04 = stInt[0];
        limIn.f08 = stInt[1];
        limIn.err0 = ang1 - angles[i];
        limIn.err1 = angles[i] - ang0;

        float limOut[8];
        Constraint_ComputeLimitValue(lim, &limIn, limOut);

        out[7] = p->damping * limOut[0];
        out[0] = (float)(out[0] + 1.1920929e-07);
        *(unsigned char*)out = 14;
        out[8] = limOut[2] * p->tau;
        out[9] = limOut[3] * p->tau;
        out[10] = limOut[1];
        out[11] = limOut[4];
        out[12] = limOut[5];
        *outPtr = out + 16;

        if (ang1 != angles[i]) {
            angles[i] = ang1;
        }
    }
}
