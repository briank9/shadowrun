// STATUS: MATCH
// DOES: [Particles] Returns a smooth random value from several layers of noise, for irregular particles.
// NAME: PixelStorm::Physics::GetNoise
#include <math.h>

extern float g_noiseTable[];

struct Noise {
    char pad0[0x4c];
    float persistence;
    float frequency;
    int octaves;
    float Eval(const float* p, float a, float b, float c);
};

// FUNCTION: 006eb080
float Noise::Eval(const float* p, float a, float b, float c)
{
    float sum = 0.0f;
    float x = (p[0] + c) * frequency + p[1];
    float amp = 1.0f;
    float wsum = 0.0f;
    int n = octaves;
    if (n > 0) do {
        wsum += amp;
        float fv = x * 255.0;
        int i = (int)fv;
        int lo = (unsigned char)i;
        float t = fv - lo;
        float cs = cosf(t * 3.1415927410125732);
        float f = (1.0 - cs) * 0.5;
        x *= 2.0;
        sum += (f * g_noiseTable[(unsigned char)(i + 1)] + g_noiseTable[lo] * (1.0f - f)) * amp;
        amp = persistence * amp;
    } while (--n);
    return sum / wsum * b + a;
}
