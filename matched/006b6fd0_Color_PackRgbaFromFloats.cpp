// STATUS: MATCH
// DOES: [Particles] Works out the colour of a particle at a point of its life, from a colour strip or from four curves.
// NAME: PixelStorm_SampleColor
struct Channel {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10();
    virtual float Eval(const float* uv);
};

typedef unsigned long DWORD;
#define D3DCOLOR_ARGB(a,r,g,b) ((DWORD)((((a)&0xff)<<24)|(((r)&0xff)<<16)|(((g)&0xff)<<8)|((b)&0xff)))

struct ColorSource {
    int pad_0[2];
    int width;              // +8
    int pad_c[2];
    int useTexture;         // +0x14
    int pad_18;
    unsigned char* pixels;  // +0x1c
    int pad_20;
    Channel* r;             // +0x24
    Channel* g;             // +0x28
    Channel* b;             // +0x2c
    Channel* a;             // +0x30

    DWORD Sample(const float* uv);
};

// FUNCTION: 006b6fd0
DWORD ColorSource::Sample(const float* uv) {
    if (useTexture == 0) {
        return D3DCOLOR_ARGB((DWORD)(a->Eval(uv) * 255.0), (DWORD)(r->Eval(uv) * 255.0),
                             (DWORD)(g->Eval(uv) * 255.0), (DWORD)(b->Eval(uv) * 255.0));
    }
    int i = (int)(width * uv[0]) * 4;
    return (pixels[i] << 24) | (pixels[i + 1] << 16) | (pixels[i + 2] << 8) | pixels[i + 3];
}
