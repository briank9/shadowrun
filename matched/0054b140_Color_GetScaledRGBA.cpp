// FUNCTION: 0x0054b140
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c- /arch:SSE2
// STATUS: PARTIAL 78.3%

struct __declspec(align(16)) Color {
    float r, g, b, a;
};

struct Obj {
    char pad_0[0x84];
    unsigned int m_flags;    // +0x84
    char pad_88[0xf8];
    Color m_color;           // +0x180
    char pad_190[0x40];
    float m_fade0;           // +0x1d0
    char pad_1d4[0x18];
    float m_fade1;           // +0x1ec
    char pad_1f0[0x338];
    unsigned char* m_alphaTable; // +0x528
    char pad_52c[0x34];
    unsigned char m_alphaIdx;    // +0x560

    void getScaledRGBA(Color* out, bool useFade1);
};

void Obj::getScaledRGBA(Color* out, bool useFade1) {
    Color c;
    c.r = m_color.r;
    c.g = m_color.g;
    c.b = m_color.b;
    c.a = m_color.a;
    out->r = c.r;
    out->g = c.g;
    out->b = c.b;
    out->a = c.a;
    if ((m_flags & 0x4000) != 0) {
        float s = (float)((double)m_alphaTable[m_alphaIdx] / 255.0);
        out->r = (float)((double)c.r * (double)s);
        out->g = (float)((double)c.g * (double)s);
        out->b = (float)((double)c.b * (double)s);
        out->a = (float)((double)c.a * (double)s);
    }
    float r = out->r;
    float f = useFade1 ? m_fade1 : m_fade0;
    out->r = (float)((double)r * (double)f);
    out->g = (float)((double)out->g * (double)f);
    out->b = (float)((double)out->b * (double)f);
    out->a = (float)((double)out->a * (double)f);
}
