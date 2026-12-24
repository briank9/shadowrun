// STATUS: MATCH
// DOES: [Particles] Saves the settings of an effect with very many particles.
// NAME: PixelStorm::HighCapacityRenderer::Save
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual Stream* Write(const void*, int);
};
struct Desc { char pad[12]; int count; };
struct Ser { void WriteRange(Stream*, Desc*); };   // 0x46e150

struct HandleEntry { Ser* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Ser* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Ser* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace PixelStorm {
struct BakedModule {
    char pad[0x70];
    void vf02(Stream*, Desc*);
};
struct HighCapacityRenderer : BakedModule {
    int f70, f74, f78, f7c, f80, f84, f88, f8c;   // +0x70
    char pad90[0x10];
    int fa0, fa4, fa8, fac;                       // +0xa0
    int fb0, fb4, fb8, fbc;                       // +0xb0
    int fc0, fc4;                                 // +0xc0
    char padc8[8];
    int fd0, fd4, fd8, fdc;                       // +0xd0
    int fe0, fe4;                                 // +0xe0
    char pade8[0x10];
    int ff8;                                      // +0xf8
    char padfc[0x18];
    int f114, f118, f11c, f120, f124, f128, f12c, f130; // +0x114
    int width;                                    // +0x134
    int height;                                   // +0x138
    int f13c;
    unsigned char* pixels;                        // +0x140
    int f144;
    unsigned handle;                              // +0x148
    char pad14c[0x12];
    char f15e;                                    // +0x15e
    __forceinline void W4(Stream* s, int i) { s->Write(pixels + i + 2, 1)->Write(pixels + i + 1, 1)->Write(pixels + i, 1)->Write(pixels + i + 3, 1); }
    void vf02(Stream*, Desc*);
};

// FUNCTION: 006b5a00
void HighCapacityRenderer::vf02(Stream* s, Desc* desc)
{
    BakedModule::vf02(s, desc);
    if (desc->count <= 0) {
        s->Write(&fd4, 4)->Write(&fd8, 4)->Write(&fdc, 4)->Write(&fa0, 4)->Write(&fa4, 4)->Write(&fa8, 4)
         ->Write(&f114, 4)->Write(&f118, 4)->Write(&f11c, 4)->Write(&f120, 4)->Write(&f124, 4)->Write(&f128, 4)
         ->Write(&fb0, 4)->Write(&fb4, 4)->Write(&fb8, 4)->Write(&fbc, 4);
        s->Write(&width, 4)->Write(&height, 4);
        for (int i = 0; i < height * width * 4; i += 4) {
            unsigned char* p = pixels + i + 2; Stream* t = s->Write(p, 1); p = pixels + i + 1; t = t->Write(p, 1); p = pixels + i; t = t->Write(p, 1); p = pixels + i + 3; t->Write(p, 1);
        }
        Ser* r = Resolve(&g_HandleTable[handle & 0xffff], handle);
        r->WriteRange(s, desc);
        s->Write(&f12c, 4);
        s->Write(&f15e, 1);
        s->Write(&f70, 4)->Write(&f74, 4)->Write(&f78, 4)->Write(&f7c, 4)->Write(&f80, 4)->Write(&f84, 4)
         ->Write(&f88, 4)->Write(&f8c, 4);
        s->Write(&fe0, 4)->Write(&fe4, 4);
        s->Write(&fd0, 4);
        s->Write(&f130, 4)->Write(&fc0, 4)->Write(&fc4, 4);
        s->Write(&ff8, 4);
    }
}
}
