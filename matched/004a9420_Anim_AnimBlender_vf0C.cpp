// STATUS: MATCH
// DOES: [Animation] Prepares all animations of a blender for a skeleton.
// NAME: Anim::AnimBlender::Prepare
struct BlendSub {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void Apply(unsigned a, unsigned b, unsigned c);
};

struct BlendItem {
    char pad[8];
    BlendSub* sub;
};

struct AnimBlender {
    char pad[8];
    BlendItem* items[9];
    int count;
    void vf0C(unsigned a, unsigned b, unsigned c);
};

// FUNCTION: 004a9420
void AnimBlender::vf0C(unsigned a, unsigned b, unsigned c)
{
    int i = 0;
    if (count > 0) {
        BlendItem** pp = items;
        do {
            (*pp)->sub->Apply(a, b, c);
            i = i + 1;
            pp = pp + 1;
        } while (i < count);
    }
}
