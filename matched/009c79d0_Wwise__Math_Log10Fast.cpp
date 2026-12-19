// FLAGS: /O2 /Gy
// COMPILER: 1310
// FUNCTION: 009c79d0 ?Log10Fast@@YAMM@Z
float __cdecl Log10Fast(float x) {
    unsigned int bits = *(unsigned int*)&x;
    unsigned int m_bits = bits | 0x3f800000u;
    float m = *(float*)&m_bits;
    float t = (m - 1.0f) / (m + 1.0f);
    float s = (t * t * 0.33333334f + 1.0f) * t;
    unsigned int exp = (bits >> 23) & 0xff;
    return (((float)exp - 127.0f) * 0.6931472f + (s + s)) * 0.4342945f;
}
