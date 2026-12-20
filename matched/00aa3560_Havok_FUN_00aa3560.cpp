// STATUS: 3.8%
// FUNCTION: 00aa3560
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
struct FloatPacker {
    unsigned char m_bits;
    unsigned char m_numFloats;
    char pad2[2];
    float m_range;
    float m_min;
};
extern "C" void Havok_FUN_00aa3560(const float* inFloats, int numFloats, unsigned char* out, const FloatPacker* p)
{
    for (int i = 0; i < p->m_numFloats; i++) {
        float v = inFloats[i];
        unsigned int bits = *(unsigned int*)&v;
        *out++ = (unsigned char)bits;
        *out++ = (unsigned char)(bits >> 8);
        *out++ = (unsigned char)(bits >> 16);
        *out++ = (unsigned char)(bits >> 24);
    }
    unsigned int levels = 1u << p->m_bits;
    unsigned int maxVal = levels - 1;
    float fLevels = (float)levels;
    unsigned int bitPos = 0;
    unsigned int acc = 0;
    for (int i = p->m_numFloats; i < numFloats; i++) {
        float norm = (inFloats[i] - p->m_min) / p->m_range;
        if (norm > p->m_range) norm = 0.0f;
        unsigned int q = (unsigned int)(norm * fLevels);
        if (q > maxVal) q = maxVal;
        acc |= q << bitPos;
        bitPos += p->m_bits;
        while ((int)bitPos > 15) {
            *out++ = (unsigned char)acc;
            acc >>= 8;
            bitPos -= 8;
        }
    }
    while ((int)bitPos > 0) {
        *out++ = (unsigned char)acc;
        acc >>= 8;
        bitPos -= 8;
    }
}
