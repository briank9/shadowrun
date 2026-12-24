// STATUS: MATCH
// FLAGS: /Od /Gy /EHsc
// DOES: [Animation] Moves the animation of a state to a given position.
// NAME: Anim::AnimHolderState::SetPosition
namespace Anim {
struct Target {
    virtual void vf0() = 0;
    virtual void vf1() = 0;
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual void vf6() = 0;
    virtual void vf7() = 0;
    virtual void vf8() = 0;
    virtual void vf9() = 0;
    virtual void vf10() = 0;
    virtual void vf11() = 0;
    virtual void vf12() = 0;
    virtual void vf13() = 0;
    virtual void vf14() = 0;
    virtual void Update(float, bool) = 0;
};
struct AnimTransHolderState {
    char pad[14];
    bool disabled;
    char pad2[21];
    Target* target;
    void Reset(float);
    void vf0C(float, bool);
};

// FUNCTION: 004a3be0
void AnimTransHolderState::vf0C(float time, bool loop) {
    if (disabled) return;
    Reset(0.0f);
    Target* current = target;
    if (current) current->Update(time, loop);
}
}
