// STATUS: MATCH
// DOES: [Math] Packs a float between two limits into the given number of bits, rounded to the nearest step; with the last argument set the largest value is even.
#include <math.h>
// FUNCTION: 004888e0
int Quant_ToBucketIndex(float v, float a, float b, int bits, bool even)
{
    unsigned m = (1 << bits) - 1;
    if (even)
        m -= m & 1;
    float step = (b - a) / (float)m;
    float t = (v - a) / step;
    int i = (int)floorf(t);
    float d = t - (float)i;
    if (d >= 0.5f)
        return i + 1;
    return i;
}
