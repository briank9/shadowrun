// COMPILER: RTM
// FUNCTION: 0x00ad59c0
// STATUS: PARTIAL 10.2%
// NAME: Havok::hk_00ad59c0
// FLAGS: /O2 /Gy /GS- /EHs-c-

#include <math.h>

extern "C" {
    void (__thiscall * const fn_0061bff0)(void* self, const float* a, const float* b) = (void (__thiscall *)(void*, const float*, const float*))0x0061bff0;
    void (__thiscall * const fn_0061bf20)(void* self) = (void (__thiscall *)(void*))0x0061bf20;
    void (__thiscall * const fn_00b42520)(void* self, const float* q) = (void (__thiscall *)(void*, const float*))0x00b42520;
}

static __inline void hk_0061bff0(float* q, const float* a, const float* b) {
    ((void (__thiscall *)(float*, const float*, const float*))0x0061bff0)(q, a, b);
}

static __inline void hk_0061bf20(float* q) {
    ((void (__thiscall *)(float*))0x0061bf20)(q);
}

static __inline void hk_00b42520(float* mat, const float* q) {
    ((void (__thiscall *)(float*, const float*))0x00b42520)(mat, q);
}

static const float g_zeroVec[4] = { 0.0f, 0.0f, 0.0f, 0.0f };

extern "C" void __cdecl hk_00ad59c0(const float* stepInfo, unsigned char** entities, int numEntities, int motionOffset) {
    int i = numEntities - 1;
    if (i < 0) return;

    do {
        unsigned char* base = *entities + motionOffset;
        float* m = (float*)(base + 0x10);
        float* linVel = (float*)(base + 0xe0);
        float* angVel = (float*)(base + 0xf0);

        float absLv[4], absAv[4];
        for (int k = 0; k < 4; ++k) {
            absLv[k] = (float)fabs((double)linVel[k]);
            absAv[k] = (float)fabs((double)angVel[k]);
        }

        int m0 = (absLv[0] < 1e6f ? 8 : 0) | (absLv[1] < 1e6f ? 4 : 0) | (absLv[2] < 1e6f ? 2 : 0) | (absLv[3] < 1e6f ? 1 : 0);
        int m1 = (absAv[0] < 1e6f ? 8 : 0) | (absAv[1] < 1e6f ? 4 : 0) | (absAv[2] < 1e6f ? 2 : 0) | (absAv[3] < 1e6f ? 1 : 0);
        int m2 = (linVel[0] == linVel[0] ? 8 : 0) | (linVel[1] == linVel[1] ? 4 : 0) | (linVel[2] == linVel[2] ? 2 : 0) | (linVel[3] == linVel[3] ? 1 : 0);
        int m3 = (angVel[0] == angVel[0] ? 8 : 0) | (angVel[1] == angVel[1] ? 4 : 0) | (angVel[2] == angVel[2] ? 2 : 0) | (angVel[3] == angVel[3] ? 1 : 0);

        if (((m0 & m1 & m2 & m3) & 0xe) != 0xe) {
            const float* z = (const float*)0x01164200;
            linVel[0] = z[0]; linVel[1] = z[1]; linVel[2] = z[2]; linVel[3] = z[3];
            angVel[0] = z[0]; angVel[1] = z[1]; angVel[2] = z[2]; angVel[3] = z[3];
        }

        m[0x10] = m[0x14];
        m[0x11] = m[0x15];
        m[0x12] = m[0x16];
        m[0x13] = m[0x17];
        m[0x13] = stepInfo[0];

        float maxLv = m[0x29];
        float lvSq = linVel[0] * linVel[0] + linVel[1] * linVel[1] + linVel[2] * linVel[2];
        if (lvSq > maxLv * maxLv) {
            float scale = (1.0f / (float)sqrt((double)lvSq)) * maxLv;
            linVel[0] *= scale;
            linVel[1] *= scale;
            linVel[2] *= scale;
            linVel[3] *= scale;
        }

        float dt = stepInfo[2];
        m[0x14] += linVel[0] * dt;
        m[0x15] += linVel[1] * dt;
        m[0x16] += linVel[2] * dt;
        m[0x17] += linVel[3] * dt;
        m[0x17] = stepInfo[3];

        float q[4];
        q[0] = m[0x1c];
        q[1] = m[0x1d];
        q[2] = m[0x1e];
        q[3] = m[0x1f];
        m[0x18] = q[0];
        m[0x19] = q[1];
        m[0x1a] = q[2];
        m[0x1b] = q[3];

        float halfDt = (float)(stepInfo[2] * 0.5);
        float dq[4];
        dq[0] = angVel[0] * halfDt;
        dq[1] = angVel[1] * halfDt;
        dq[2] = angVel[2] * halfDt;

        float angleSq = (float)((dq[0] * dq[0] + dq[1] * dq[1] + dq[2] * dq[2]) * 0.4052847345693511);
        float maxAng = m[0x2a] * stepInfo[2];
        if (maxAng > 0.9f) maxAng = 0.9f;
        float maxAngSq = maxAng * maxAng;

        if (angleSq > maxAngSq) {
            float inv = 1.0f / (float)sqrt((double)angleSq);
            float s = inv * maxAng;
            angVel[0] *= s;
            angVel[1] *= s;
            angVel[2] *= s;
            angVel[3] *= s;
            dq[0] *= s;
            dq[1] *= s;
            dq[2] *= s;
            angleSq = maxAngSq;
        }
        dq[3] = (float)(((1.0 - angleSq * 0.822948) - angleSq * angleSq * 0.130529) - angleSq * 0.044408 * angleSq * angleSq);

        hk_0061bff0(q, dq, q);
        hk_0061bf20(q);

        m[0x24] = dq[0] + dq[0];
        m[0x25] = dq[1] + dq[1];
        m[0x26] = dq[2] + dq[2];
        m[0x27] = (float)(sqrt((double)angleSq) * 3.1415927410125732);

        m[0x1c] = q[0];
        m[0x1d] = q[1];
        m[0x1e] = q[2];
        m[0x1f] = q[3];

        hk_00b42520(m, m + 0x1c);

        float lx = m[0x20], ly = m[0x21], lz = m[0x22];
        float rx = lx * m[0] + ly * m[4] + lz * m[8];
        float ry = lx * m[1] + ly * m[5] + lz * m[9];
        float rz = lx * m[2] + ly * m[6] + lz * m[10];

        m[0x0c] = m[0x14] - rx;
        m[0x0d] = m[0x15] - ry;
        m[0x0e] = m[0x16] - rz;
        m[0x0f] = m[0x17] - 0.0f;

        ++entities;
        --i;
    } while (i >= 0);
}
