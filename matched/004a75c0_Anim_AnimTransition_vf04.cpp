// STATUS: MATCH
// FLAGS: /Od /Gy
// DOES: [Animation] Lets go of the clip of a transition and of the two states it connects.
// NAME: Anim::AnimTransition::Release
namespace Anim {
struct State {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void vf04();
};
struct Field { void Set(int); char data[0x18]; };
struct Base {
    #define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0)
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual void Reset(int);
    char reserved[0x1c];
    void vf04();
};
struct AnimTransition : Base {
    Field field;
    State *first, *second;
    void vf04();
};

// FUNCTION: 004a75c0
void AnimTransition::vf04() {
    Field* member = &field;
    member->Set(0);
    Reset(0);
    State* b = second;
    if (b)
        b->vf04();
    State* a = first;
    if (a)
        a->vf04();
    Base::vf04();
}
}
