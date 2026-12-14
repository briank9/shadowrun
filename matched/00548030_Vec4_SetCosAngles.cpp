// STATUS: MATCH
#include <math.h>

// FUNCTION: 00548030
void __stdcall Vec4_SetCosAngles(const float* input, float* output) {
    const double radians = 0.01745329238474369;
    output[0] = cosf((float)(input[0] * radians * 0.5));
    output[1] = cosf((float)(input[1] * radians * 0.5));
    output[2] = input[2];
    output[3] = input[3];
}
