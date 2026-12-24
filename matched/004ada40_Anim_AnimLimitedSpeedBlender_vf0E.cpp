// STATUS: MATCH
// DOES: [Animation] Returns the position of the chosen animation of a speed blender.
// NAME: Anim::AnimSpeedBlender::GetPosition
namespace Anim {
struct Child {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf0a();
    virtual void vf0b();
    virtual void vf0c();
    virtual void vf0d();
    virtual float vf0E();
};

struct Slot {
    char pad[8];
    Child* child;
};

struct AnimLimitedSpeedBlender {
    char pad[8];
    Slot* slots[6];
    int count;
    char pad24[0x50 - 0x24];
    int selected;
    float vf0E();
};

// FUNCTION: 004ada40
float AnimLimitedSpeedBlender::vf0E() {
    if (selected >= 0) {
        Child* c = slots[selected]->child;
        if (c)
            return c->vf0E();
    }
    for (int i = 0; i < count; ++i) {
        Child* c = slots[i]->child;
        if (c)
            return c->vf0E();
    }
    return 1.0f;
}
}
