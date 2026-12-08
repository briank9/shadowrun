// STATUS: 96.8% only xorps xmm2 / movss xmm3,[esp+8] order swapped after the first sin call
#include <math.h>
#pragma intrinsic(sin)

namespace ImageProcessing {

static __forceinline float sincf(float x)
{
    if (x != 0.0f) return sinf(x) / x;
    return 1.0f;
}

struct Filter {
    virtual float Weight(float x);
    float m_width;
};

struct Lanczos3 : Filter {
    virtual float Weight(float x);
};

// FUNCTION: 00bcfd90
float Lanczos3::Weight(float x)
{
    if (x < 0.0f) x = -x;
    float w = m_width;
    if (x < w) { float a = sincf(x * 3.1415926535897932); float t = x / w; return sincf(t * 3.1415926535897932) * a; }
    return 0.0f;
}

}
