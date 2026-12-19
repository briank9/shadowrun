// FUNCTION: 0062b3e0
// NAME: Havok::BadgerCharacterStateOnGround::vf05
// SIZE: 1724
// COMPILER: RTM
// FLAGS: /O2 /Gy

#include <math.h>

extern void __cdecl hk_00b65900(int state, float* input, float* output);
extern void __cdecl hk_0062a1a0(float* params, float* out0, float* out1, unsigned int flag, int a, int b, int c);

namespace Havok {
struct BadgerCharacterStateOnGround {
    char pad_00[0x08];
    float m_maxSlope;
    float m_speed;
    char m_flag10;
    char m_pad11;
    char m_flag12;
    char m_pad13;
    float m_scale14;
    void vf05(unsigned int param_1, float* param_2, float* param_3);
};

void BadgerCharacterStateOnGround::vf05(unsigned int param_1, float* param_2, float* param_3) {
    (void)param_1;
    unsigned char* p2b = (unsigned char*)param_2;
    unsigned char* f8b = (unsigned char*)(*(unsigned int*)(param_2 + 0x28));
    if (p2b[8] != 0) {
        hk_00b65900(1, param_2, param_3);
        return;
    }
    if (f8b[100] != 0) {
        if (f8b[0x65] == 0) {
            hk_00b65900(5, param_2, param_3);
            return;
        }
        hk_00b65900(6, param_2, param_3);
        return;
    }
    if (p2b[0x30] != 0) {
        hk_00b65900(3, param_2, param_3);
        return;
    }
    if (p2b[0x31] == 0) {
        if (m_flag10 != 0) {
            float d = -0.0f - (param_2[5] * param_2[0x21] + param_2[4] * param_2[0x20] + param_2[6] * param_2[0x22]);
            param_3[0] = param_2[4] * d + param_3[0];
            param_3[1] = param_2[5] * d + param_3[1];
            param_3[2] = param_2[6] * d + param_3[2];
            param_3[3] = param_2[7] * d + param_3[3];
        }
        hk_00b65900(2, param_2, param_3);
        return;
    }

    float local_90[32];
    local_90[0] = m_maxSlope * param_2[0x1a];
    local_90[4] = param_2[8];
    local_90[5] = param_2[9];
    local_90[6] = param_2[10];
    local_90[7] = param_2[11];
    local_90[8] = param_2[4];
    local_90[9] = param_2[5];
    local_90[10] = param_2[6];
    local_90[11] = param_2[7];
    local_90[12] = param_2[0x10];
    local_90[13] = param_2[0x11];
    local_90[14] = param_2[0x12];
    local_90[15] = param_2[0x13];
    local_90[16] = param_2[0x20];
    local_90[17] = param_2[0x21];
    local_90[18] = param_2[0x22];
    local_90[19] = param_2[0x23];
    local_90[20] = param_2[1] * m_speed;
    local_90[21] = m_speed * param_2[0];
    local_90[22] = 0.0f;
    local_90[23] = 0.0f;
    local_90[24] = m_scale14 * param_2[0x1a];
    local_90[28] = param_2[0x14];
    local_90[29] = param_2[0x15];
    local_90[30] = param_2[0x16];
    local_90[31] = param_2[0x17];

    hk_0062a1a0(local_90, param_3, param_3 + 4, *(unsigned int*)(f8b + 0x60), 1, 0, 0);

    if (m_flag12 == 0) {
        param_3[0] -= param_2[0x14];
        float fx = param_3[0];
        param_3[1] -= param_2[0x15];
        float fy = param_3[1];
        param_3[2] -= param_2[0x16];
        float fz = param_3[2];
        param_3[3] -= param_2[0x17];
        if (0.001f < param_2[5] * fy + fx * param_2[4] + param_2[6] * fz) {
            float len = (float)sqrt(fy * fy + fx * fx + fz * fz);
            float inv = 1.0f / len;
            param_3[0] = fx * inv;
            param_3[1] = fy * inv;
            param_3[2] = fz * inv;
            param_3[3] = param_3[3] * inv;
            float s = len / (param_2[5] * param_2[0x11] + param_2[0x10] * param_2[4] + param_2[6] * param_2[0x12]);
            float c0 = param_3[2] * param_2[0x11] - param_3[1] * param_2[0x12];
            float c1 = param_3[0] * param_2[0x12] - param_2[0x10] * param_3[2];
            float c2 = param_2[0x10] * param_3[1] - param_3[0] * param_2[0x11];
            float n0 = param_2[4];
            float n1 = param_2[5];
            float n2 = param_2[6];
            param_3[0] = (c1 * n2 - c2 * n1) * s;
            param_3[1] = (c2 * n0 - c0 * n2) * s;
            param_3[2] = (c0 * n1 - c1 * n0) * s;
            param_3[3] = s * 0.0f;
        }
        param_3[0] += param_2[0x14];
        param_3[1] += param_2[0x15];
        param_3[2] += param_2[0x16];
        param_3[3] += param_2[0x17];
    }
}
}
