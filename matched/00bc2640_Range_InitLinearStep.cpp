// STATUS: MATCH
// DOES: [Math] Sets up a straight curve piece from its start, first value, last value and length; returns whether the end is reached well enough.
// NAME: LinearKey_Init
#include <math.h>
extern const float g_eps;

struct LinRange {
    float start;
    float step;
    float b;
    int Init(float a, float bb, float c, float n);
};

// FUNCTION: 00bc2640
int LinRange::Init(float a, float bb, float c, float n)
{
    start = a;
    b = bb;
    step = (c - bb) / n;
    float e = step * n + bb;
    float d = e - c;
    float f = (float)fabs(d);
    if (f <= g_eps) return 1;
    return 0;
}
