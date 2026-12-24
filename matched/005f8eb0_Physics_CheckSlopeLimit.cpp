// STATUS: MATCH
// DOES: [Math] Tells whether a point is in front of a viewer, if asked within 22.5 degrees to each side, up and down.
// NAME: gaia::ViewDirection::IsInFront
#include <math.h>
#pragma intrinsic(fabs, sqrt)

struct Slope {
    char pad_0[0x10];
    float len;          // 0x10
    char pad_14[0xb];
    bool lenValid;      // 0x1f
    char pad_20[0x4c];
    float x;            // 0x6c
    float pad_70;
    float z;            // 0x74
    float a;            // 0x78
    float b;            // 0x7c
    float y;            // 0x80

    bool CheckSlopeLimit(int modeA, int modeB);
};

// FUNCTION: 005f8eb0
bool Slope::CheckSlopeLimit(int modeA, int modeB)
{
    if (modeA != 0) {
        if (y <= 9.999999747378752e-05)
            return false;
        if (modeA == 3 && fabsf(a / y) > 0.41421)
            return false;
    }
    if (modeB != 0) {
        if (y <= 0.0f)
            return false;
        if (!lenValid) {
            len = sqrtf(x * x + z * z);
            lenValid = true;
        }
        if (modeB == 3) {
            float r = 0.0f;
            if (len > 0.001f)
                r = b / len;
            if (fabsf(r) > 0.41421)
                return false;
        }
    }
    return true;
}
