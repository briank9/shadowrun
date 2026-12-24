// STATUS: MATCH twin of 005481f0
// DOES: [Lights] Returns the colour that a light has at the moment, with its strength and flickering.
// NAME: Elemental::Light::GetCurrentColor_0054b140
struct __declspec(align(16)) Color4 {
    float r, g, b, a;
    Color4() {}
    Color4(const Color4& o) : r(o.r), g(o.g), b(o.b), a(o.a) {}
    Color4& operator*=(float s) { r *= s; g *= s; b *= s; a *= s; return *this; }
};

struct Obj {
    char pad_0[0x84];
    unsigned flags;            // 0x84
    char pad_88[0x180 - 0x88];
    Color4 color;              // 0x180
    char pad_190[0x1d0 - 0x190];
    float fade0;               // 0x1d0
    char pad_1d4[0x1ec - 0x1d4];
    float fade1;               // 0x1ec
    char pad_1f0[0x528 - 0x1f0];
    unsigned char* table;      // 0x528
    char pad_52c[0x560 - 0x52c];
    unsigned char index;       // 0x560
    Color4 Compute(bool alt);
};

// FUNCTION: 0054b140
Color4 Obj::Compute(bool alt)
{
    Color4 c = color;
    if (flags & 0x4000) {
        float f = table[index] / 255.0;
        c *= f;
    }
    if (alt) c *= fade1;
    else c *= fade0;
    return c;
}
