// STATUS: MATCH (family_4: no named w local - spill reload order follows symbol creation order)
// DOES: [Image] Returns the weight of the Lanczos filter at a distance; 0 beyond its width.
// NAME: ImageProcessing_Lanczos3_GetWeight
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
    if (x < m_width) { float a = sincf(x * 3.1415927410125732); float t = x / m_width; return sincf(t * 3.1415927410125732) * a; }
    return 0.0f;
}

}
