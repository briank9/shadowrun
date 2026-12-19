// FUNCTION: 0x00b65da0
// STATUS: 1.8% (draft partial; hkCharacterStateOnGround vf05)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <math.h>
struct hkVec4 { float x, y, z, w; };
void Havok_hk_00b65900(int nextState, float* input, float* output);
void Havok_hk_00b68180(void* info, float* output);

struct hkCharacterStateOnGround {
    void* vtbl;
    int pad0;
    unsigned int m_gain;
    float m_speed;
    char m_disablePushing;
    char m_limitVelocity;
    char m_allowStepping;
    void vf05(void* ctx, float* in, float* out);
};

void hkCharacterStateOnGround::vf05(void* ctx, float* in, float* out) {
    if (((char*)in)[8] != 0) {
        Havok_hk_00b65900(1, in, out);
        return;
    }
    if (((char*)in)[0x30] != 0) {
        Havok_hk_00b65900(3, in, out);
        return;
    }
    if (((char*)in)[0x31] == 0) {
        if (!m_disablePushing) {
            float d = in[6] * in[0x22] + in[4] * in[0x20] + in[5] * in[0x21];
            out[0] -= d * in[4];
            out[1] -= d * in[5];
            out[2] -= d * in[6];
            out[3] -= d * in[7];
        }
        Havok_hk_00b65900(2, in, out);
        return;
    }
    unsigned int buf[36];
    float* fb = (float*)buf;
    buf[0] = m_gain;
    for (int i = 0; i < 4; ++i) fb[4 + i] = in[8 + i];
    for (int i = 0; i < 4; ++i) fb[8 + i] = in[4 + i];
    for (int i = 0; i < 4; ++i) fb[12 + i] = in[0x10 + i];
    for (int i = 0; i < 4; ++i) fb[16 + i] = in[0x20 + i];
    fb[20] = in[1] * m_speed;
    fb[21] = in[0] * m_speed;
    buf[22] = 0; buf[23] = 0; fb[24] = 100.0f;
    for (int i = 0; i < 4; ++i) fb[28 + i] = in[0x14 + i];
    Havok_hk_00b68180(buf, out);
    if (m_limitVelocity) {
        float lim = (in[6] * in[0x26] + in[4] * in[0x24] + in[5] * in[0x25]) * in[0x1a];
        float cur = (in[6] * out[2] + out[0] * in[4] + in[5] * out[1])
                  - (in[6] * in[0x22] + in[4] * in[0x20] + in[5] * in[0x21]);
        if ((in[6] * out[2] + in[4] * out[0] + in[5] * out[1] < 0.0f) && cur < lim) {
            float d = lim - cur;
            out[0] += d * in[4];
            out[1] += d * in[5];
            out[2] += d * in[6];
            out[3] += d * in[7];
        }
    }
    if (!m_allowStepping) {
        out[0] -= in[0x14];
        out[1] -= in[0x15];
        out[2] -= in[0x16];
        out[3] -= in[0x17];
        float up = in[6] * out[2] + out[0] * in[4] + in[5] * out[1];
        if (up > 0.001f) {
            float len = sqrtf(out[0]*out[0] + out[1]*out[1] + out[2]*out[2]);
            float inv = 1.0f / len;
            out[0] *= inv; out[1] *= inv; out[2] *= inv; out[3] *= inv;
        }
    }
}
