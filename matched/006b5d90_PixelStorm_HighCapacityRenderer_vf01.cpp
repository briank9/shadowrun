// STATUS: MATCH
// DOES: [Particles] Loads the settings of an effect with very many particles.
// NAME: PixelStorm::HighCapacityRenderer::Load
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual Stream* Read(void*, int);
};
struct Desc { char pad[0xc]; int depth; };
struct Version {
    unsigned id;
    unsigned Major() const { return id & 0xfff00000; }
};
struct Display { char pad[0x104]; unsigned width; };
struct Renderer { char pad[8]; Display* display; };
extern Renderer* g_renderer;
extern void* g_heap;
extern void* g_class;
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
void* __cdecl Serial_CreateObjectFromClass(Stream*, Desc*, int, void*);
struct Handle {
    unsigned id;
    void Assign(void*);
};

namespace PixelStorm {
struct BakedModule {
    char pad[0x4f];
    unsigned char repeats;
    char pad50[0x10];
    unsigned short count;
    char pad62[0xe];
    void vf01(Stream*, const Version&, Desc*);
};
struct HighCapacityRenderer : BakedModule {
    float f70, f74, f78, f7c, f80, f84, f88, f8c;
    char pad90[0x10];
    float fa0, fa4, fa8, fac;
    float fb0, fb4, fb8, fbc;
    float fc0, fc4;
    char padc8[8];
    float fd0, fd4, fd8, fdc;
    float fe0, fe4;
    char pade8[0xc];
    float ff4, ff8;
    char padfc[0x18];
    float f114, f118, f11c, f120, f124, f128, f12c;
    int mode;
    int width, height, f13c;
    unsigned char* pixels;
    int f144;
    Handle handle;
    char pad14c[0xc];
    int f158;
    bool b15c, b15d, b15e;

    void vf01(Stream*, const Version&, Desc*);
};

// FUNCTION: 006b5d90
void HighCapacityRenderer::vf01(Stream* s, const Version& ver, Desc* desc)
{
    BakedModule::vf01(s, ver, desc);
    if (desc->depth > 0)
        return;
    s->Read(&fd4, 4)->Read(&fd8, 4)->Read(&fdc, 4);
    if (ver.Major() < 0x200000) {
        float unused;
        for (int i = 0; i < 12; ++i)
            s->Read(&unused, 4);
    }
    s->Read(&fa0, 4)->Read(&fa4, 4)->Read(&fa8, 4)
     ->Read(&f114, 4)->Read(&f118, 4)->Read(&f11c, 4)
     ->Read(&f120, 4)->Read(&f124, 4)->Read(&f128, 4)
     ->Read(&fb0, 4)->Read(&fb4, 4)->Read(&fb8, 4)->Read(&fbc, 4);
    if (fd8 < 1.0f && fd8 > 0.0f)
        b15c = true;
    float scale = (float)g_renderer->display->width / 1280.0;
    f11c *= scale;
    f120 *= scale;
    f124 *= scale;
    f128 *= scale;
    s->Read(&width, 4)->Read(&height, 4);
    pixels = static_cast<unsigned char*>(Mem_AllocWithTlsHeap(height * width * 4, g_heap));
    for (int i = 0; i < height * width * 4; ++i)
        s->Read(pixels + i, 1);
    handle.Assign(Serial_CreateObjectFromClass(s, desc, 4, g_class));

    if (ver.Major() >= 0x300000)
        s->Read(&f12c, 4);
    if (ver.Major() >= 0x400000)
        s->Read(&b15e, 1);
    if (ver.Major() >= 0x500000)
        s->Read(&f70, 4)->Read(&f74, 4)->Read(&f78, 4)->Read(&f7c, 4)
         ->Read(&f80, 4)->Read(&f84, 4)->Read(&f88, 4)->Read(&f8c, 4);
    if (ver.Major() >= 0x600000)
        s->Read(&fe0, 4)->Read(&fe4, 4);
    if (ver.Major() >= 0x700000)
        s->Read(&fd0, 4);
    else
        fd0 = 0.0f;
    if (ver.Major() >= 0x800000) {
        s->Read(&mode, 4);
        s->Read(&fc0, 4)->Read(&fc4, 4);
    }
    if (ver.Major() >= 0x900000) {
        s->Read(&ff8, 4);
        if (ff8 < 1.0f) {
            ff4 = 1.0 - ff8;
            b15d = true;
        } else {
            b15d = false;
        }
    }
    unsigned n = (unsigned)((fd8 + fdc + fd8 * repeats) * f118 + 3.0);
    if (mode == 3) {
        f158 = 5;
        n *= 2;
    }
    count = n;
}
}
