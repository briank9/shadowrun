// STATUS: MATCH
// DOES: [Math] Rounds a float to the nearest whole number; halves go up.
#include <math.h>

// FUNCTION: 00488660
int Math_RoundFloatToInt(float value) {
    int whole = (int)floorf(value);
    float fraction = value - whole;
    if (fraction >= 0.5f)
        ++whole;
    return whole;
}
