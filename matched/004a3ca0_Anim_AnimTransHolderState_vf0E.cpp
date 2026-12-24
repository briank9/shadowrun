// STATUS: MATCH
// FLAGS: /Od /Gy
// DOES: [Animation] Moves the animation of a state on by the time that has passed.
// NAME: Anim::AnimHolderState::Update
namespace Anim {
struct Transition {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12();
    virtual bool update(float, bool);
};
struct AnimState {
    char pad[14];
    bool disabled;
    void vf0E(float);
};
struct AnimTransHolderState : AnimState {
    char pad2[0x15];
    Transition* transition;
    char pad3[4];
    bool active, flag;
    void vf0E(float);
};

// FUNCTION: 004a3ca0
void AnimTransHolderState::vf0E(float time) {
    if (disabled)
        return;
    AnimState::vf0E(time);
    Transition* current = transition;
    if (current)
        active = current->update(time, flag);
}
}
