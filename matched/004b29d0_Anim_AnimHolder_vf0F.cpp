// STATUS: MATCH
namespace Anim {
struct AnimHolder {
    char pad_0[0x28];
    struct Target* m28;
    virtual void vf0F(float f, int unused);
};
}

struct Target {
    char pad_0[0x2c];
    float m2c;
    char pad_30[0x3c - 0x30];
    float m3c;
};

// FUNCTION: 004b29d0
void Anim::AnimHolder::vf0F(float f, int unused)
{
    Target* t = m28;
    if (t != 0) {
        t->m2c = t->m3c * f;
    }
}
