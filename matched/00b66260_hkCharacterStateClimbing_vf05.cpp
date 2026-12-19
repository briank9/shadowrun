// STATUS: 13.3%
// FUNCTION: 00b66260
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GS-

#include <math.h>

struct Vec4 {
    float x, y, z, w;
};

struct ClimbingInput {
    float m_0;          // +0x00
    float m_4;          // +0x04
    unsigned char m_8;  // +0x08
    char pad_09[0x17];
    Vec4 m_20;          // +0x20
    unsigned char m_30; // +0x30
    char pad_31[0x0f];
    Vec4 m_40;          // +0x40
    Vec4 m_50;          // +0x50
    char pad_60[0x20];
    Vec4 m_80;          // +0x80
    float m_90;         // +0x90
    float m_94;         // +0x94
    float m_98;         // +0x98
    float m_9c;         // +0x9c
};

struct __declspec(align(16)) ClimbStruct {
    float m_0;          // +0x00
    char pad_04[0x0c];
    Vec4 m_10;          // +0x10
    Vec4 m_20;          // +0x20
    Vec4 m_30;          // +0x30
    Vec4 m_40;          // +0x40
    float m_50;         // +0x50
    float m_54;         // +0x54
    float m_58;         // +0x58
    float m_5c;         // +0x5c
    float m_60;         // +0x60
    char pad_64[0x0c];
    Vec4 m_70;          // +0x70
};

extern "C" void __cdecl hk_00b68180(const ClimbStruct* s, float* out);

class hkCharacterStateClimbing {
public:
    void setState(int state, const ClimbingInput* input, float* output);
    void vf05(int unused, const ClimbingInput* input, float* output);
};

void hkCharacterStateClimbing::vf05(int, const ClimbingInput* input, float* output) {
    if (input->m_30 == 0) {
        setState(2, input, output);
        return;
    }

    if (input->m_8 != 0) {
        float x = input->m_90;
        float y = input->m_94;
        float z = input->m_98;
        float len = (float)sqrt(x * x + y * y + z * z);
        output[0] += len * input->m_40.x;
        output[1] += input->m_40.y * len;
        output[2] += input->m_40.z * len;
        output[3] += len * input->m_40.w;
        setState(2, input, output);
        return;
    }

    ClimbStruct s;
    s.m_0 = 1.0f;
    s.m_10 = input->m_20;
    s.m_20 = input->m_40;
    s.m_30 = input->m_40;
    s.m_40 = input->m_80;
    s.m_50 = (float)(input->m_4 * 10.0);
    s.m_54 = (float)(input->m_0 * 10.0);
    s.m_58 = -0.1f;
    s.m_5c = 0.0f;
    s.m_60 = 100.0f;
    s.m_70 = input->m_50;
    hk_00b68180(&s, output);
}
