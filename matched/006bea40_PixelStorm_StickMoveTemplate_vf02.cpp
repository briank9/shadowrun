// STATUS: MATCH
// DOES: [Effects] Saves settings for the moving of the sticks.
// NAME: PixelStorm::StickMoveTemplate::Save
struct Stream;
struct SerCtx {
    int pad_0[3];
    int depth;
};

namespace PixelStorm {
struct Shape {
    void Serialize(Stream* s, SerCtx* c); // 0x6abf30
};
struct TemplateBase {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Stream* s, SerCtx* c); // 0x49ab80
};
struct StickMoveTemplate : TemplateBase {
    int pad_4[(0x40 - 4) / 4];
    Shape* f40;
    Shape* f44;
    Shape* f48;
    Shape* f4c;

    virtual void vf02(Stream* s, SerCtx* c);
};

// FUNCTION: 006bea40
void StickMoveTemplate::vf02(Stream* s, SerCtx* c)
{
    TemplateBase::vf02(s, c);
    if (c->depth <= 0) {
        f40->Serialize(s, c);
        f44->Serialize(s, c);
        f48->Serialize(s, c);
        f4c->Serialize(s, c);
    }
}
}
