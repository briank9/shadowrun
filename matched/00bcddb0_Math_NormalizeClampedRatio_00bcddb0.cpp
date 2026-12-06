// STATUS: MATCH
static inline float Lerp(float a, float b, float t) { float d = b - a; return a + d * t; }

struct Curve {
    char pad_0[0xc];
    float* values;
    float Normalized(int i, float lo, float hi);
};

// FUNCTION: 00bcddb0
float Curve::Normalized(int i, float lo, float hi)
{
    float v = values[i];
    if ((double)v < (double)lo)
        v = lo;
    else if ((double)v > (double)hi)
        v = hi;
    float d = hi - lo;
    float t = (v - lo) / d;
    return Lerp(0.0f, 1.0f, t);
}
