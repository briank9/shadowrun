// STATUS: MATCH
// NAME: Anim::AnimHolder::SetPosition
// DOES: [Animation] Sets the time of the animation from a fraction of its length.
struct Target {
    char pad_0[0x2c];
    float m2c;
    char pad_30[0x3c - 0x30];
    float m3c;
};

namespace Anim {
struct AnimHolder {
    virtual void vf0F(float f, int unused);
    char pad_4[0x28 - 4];
    Target* m28;
};
}

// FUNCTION: 004b29d0
void Anim::AnimHolder::vf0F(float f, int unused)
{
    Target* t = m28;
    if (t != 0) {
        t->m2c = t->m3c * f;
    }
}
