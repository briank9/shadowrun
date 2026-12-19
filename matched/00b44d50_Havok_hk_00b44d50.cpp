// STATUS: PARTIAL (13.2%)
// FLAGS: /O2 /Oy /Gy
#include <math.h>

struct Vec4 {
    float x, y, z, w;
    void clampLength(float maxLen);
};

// FUNCTION: 00b44d50
void Vec4::clampLength(float maxLen)
{
    float lenSq = y * y + x * x + z * z;
    if (lenSq > maxLen * maxLen) {
        float invLen = 1.0f / (float)sqrt((double)lenSq);
        float s = invLen * maxLen;
        x = s * x;
        y = s * y;
        z = s * z;
        w = s * w;
    }
}
