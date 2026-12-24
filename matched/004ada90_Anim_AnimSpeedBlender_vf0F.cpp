// STATUS: MATCH
// DOES: [Animation] Moves the animations of a speed blender to a given position.
// NAME: Anim::AnimSpeedBlender::SetPosition
struct Child {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14();
    virtual void blend(float, bool);
};
struct Slot { int pad[2]; Child* child; };

struct AnimSpeedBlender {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19();
    virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23();
    virtual void f24();
    virtual void adjust(float, float*);
    int field04;
    Slot* slots[6];
    int count;
    void vf0F(float, bool);
};

// FUNCTION: 004ada90
void AnimSpeedBlender::vf0F(float value, bool active)
{
    float output = 0.0f;
    float step = active ? 0.033f : -1.0f;
    adjust(step, &output);
    for (int i = 0; i < count; ++i) {
        Child* child = slots[i]->child;
        if (child)
            child->blend(value, active);
    }
}
