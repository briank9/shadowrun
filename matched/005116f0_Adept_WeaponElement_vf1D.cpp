// STATUS: MATCH
// DOES: [Rendering] Draws a weapon model with its attached parts.
// NAME: Adept::WeaponElement::Draw
namespace Adept {
struct Context;
struct RootJointElement {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf0A(); virtual void vf0B();
    virtual void vf0C(); virtual void vf0D(); virtual void vf0E(); virtual void vf0F();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13();
    virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17();
    virtual void vf18(); virtual void vf19(); virtual void vf1A(); virtual void vf1B();
    virtual void vf1C();
    virtual void vf1D(Context*, int, int);
    char pad_4[0x1d4 - 4];
};
struct WeaponElement : RootJointElement {
    RootJointElement** children;
    int count;
    virtual void vf1D(Context* context, int a, int b);
};

// FUNCTION: 005116f0
void WeaponElement::vf1D(Context* context, int a, int b)
{
    RootJointElement::vf1D(context, a, b);
    for (int i = 1; i < count; ++i)
        children[i]->vf1D(context, a, b);
}
}
