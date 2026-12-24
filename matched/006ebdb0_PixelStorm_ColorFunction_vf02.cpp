// STATUS: MATCH
// DOES: [Effects] Saves a colour that changes over time: four curves and a prepared table of colours.
// NAME: PixelStorm::ColorFunction::Save
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual Stream& Serialize(void* p, int n);
};
struct SerCtx {
    int pad_0[3];
    int depth;   // +0xc
};
inline Stream& operator<<(Stream& s, unsigned char& b) { return s.Serialize(&b, 1); }
namespace PixelStorm {
struct Shape {
    void Serialize(Stream* s, SerCtx* c);   // 0x6abf30
};
struct FunctionBase {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Stream* s, SerCtx* c);   // 0x6abd70
};
struct ColorFunction : FunctionBase {
    int f4;
    int width;     // +0x8
    int height;    // +0xc
    int f10;
    int f14;
    int f18;
    unsigned char* pixels;   // +0x1c
    int f20;
    Shape* f24; Shape* f28; Shape* f2c; Shape* f30;
    virtual void vf02(Stream* s, SerCtx* c);
};

// FUNCTION: 006ebdb0
void ColorFunction::vf02(Stream* s, SerCtx* c) {
    FunctionBase::vf02(s, c);
    if (c->depth <= 0) {
        f24->Serialize(s, c);
        f28->Serialize(s, c);
        f2c->Serialize(s, c);
        f30->Serialize(s, c);
        s->Serialize(&width, 4).Serialize(&height, 4).Serialize(&f14, 4);
        for (int i = 0; i < width * height * 4; i += 4) {
            *s << pixels[i + 3] << pixels[i + 2] << pixels[i + 1] << pixels[i];
        }
    }
}
}
