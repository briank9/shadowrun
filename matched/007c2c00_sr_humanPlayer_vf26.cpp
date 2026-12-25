// STATUS: MATCH
// DOES: [Input] Notes a wish to shake the controller; for each of the four values the strongest one of the frame counts.
#include <math.h>
#pragma intrinsic(fabs)

namespace sr {
struct humanPlayer {
    char pad_0[0x780];
    bool field_780;
    char pad_781[3];
    float absmax_784[4];
    void vf26(float a, float b, float c, float d);
};

// FUNCTION: 007c2c00
void humanPlayer::vf26(float a, float b, float c, float d)
{
    field_780 = true;
    if (fabsf(a) > fabsf(absmax_784[0])) absmax_784[0] = a;
    if (fabsf(b) > fabsf(absmax_784[1])) absmax_784[1] = b;
    if (fabsf(c) > fabsf(absmax_784[2])) absmax_784[2] = c;
    if (fabsf(d) > fabsf(absmax_784[3])) absmax_784[3] = d;
}
}
