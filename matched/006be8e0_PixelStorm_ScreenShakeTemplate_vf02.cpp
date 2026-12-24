// STATUS: MATCH
// DOES: [Effects] Saves settings for the shaking of the camera.
// NAME: PixelStorm::ScreenShakeTemplate::Save
struct Stream;
struct SerCtx {
    int pad_0[3];
    int depth;   // +0xc
};
namespace PixelStorm {
struct Shape {
    void Serialize(Stream* s, SerCtx* c);   // 0x6abf30
};
struct TemplateBase {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Stream* s, SerCtx* c);   // 0x49ab80
};
struct ScreenShakeTemplate : TemplateBase {
    int pad_4[(0x40 - 4) / 4];
    Shape* f40; Shape* f44; Shape* f48; Shape* f4c;
    Shape* f50; Shape* f54; Shape* f58; Shape* f5c;
    Shape* f60; Shape* f64; Shape* f68; Shape* f6c;
    virtual void vf02(Stream* s, SerCtx* c);
};

// FUNCTION: 006be8e0
void ScreenShakeTemplate::vf02(Stream* s, SerCtx* c) {
    TemplateBase::vf02(s, c);
    if (c->depth <= 0) {
        f40->Serialize(s, c); f44->Serialize(s, c); f48->Serialize(s, c); f4c->Serialize(s, c);
        f50->Serialize(s, c); f54->Serialize(s, c); f58->Serialize(s, c); f5c->Serialize(s, c);
        f60->Serialize(s, c); f64->Serialize(s, c); f68->Serialize(s, c); f6c->Serialize(s, c);
    }
}
}
