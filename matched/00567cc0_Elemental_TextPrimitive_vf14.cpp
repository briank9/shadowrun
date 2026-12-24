// STATUS: MATCH
// DOES: [UI] Files the drawing step of a text in its group, or draws it at once.
// NAME: Elemental::TextPrimitive::SubmitDrawCommand
namespace Elemental {
struct Entry {
    void Apply(int);
};
struct Context {
    char pad[0x21c];
    int id;
    char pad2[0xc0];
    Entry** entries;
};
bool UseFallback(int);
struct TextPrimitive {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void vf03() = 0;
    virtual void vf04() = 0;
    virtual void vf05() = 0;
    virtual void vf06() = 0;
    virtual void vf07() = 0;
    virtual void vf08() = 0;
    virtual void vf09() = 0;
    virtual void vf0A() = 0;
    virtual void vf0B() = 0;
    virtual void vf0C() = 0;
    virtual void vf0D() = 0;
    virtual void vf0E() = 0;
    virtual void vf0F() = 0;
    virtual void vf10() = 0;
    virtual void vf11() = 0;
    virtual void vf12() = 0;
    virtual void Fallback(Context*, int, int) = 0;
    char pad[0x248];
    int id;
    virtual void vf14(Context*, int, int);
};

// FUNCTION: 00567cc0
void TextPrimitive::vf14(Context* context, int value, int index) {
    id = context->id;
    if (UseFallback(index)) Fallback(context, value, index);
    else context->entries[index]->Apply(value);
}
}
