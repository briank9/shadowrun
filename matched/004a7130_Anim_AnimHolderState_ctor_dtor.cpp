// STATUS: MATCH
// FLAGS: /Od /Gy /arch:SSE2
// DOES: [Animation] Sets up a state that plays an animation with its start values.
// NAME: Anim::AnimHolderState::AnimHolderState
namespace Anim {
struct AnimState {
    AnimState(unsigned);
    virtual void Reset();
    char reserved[0x20];
};
struct AnimHolderState : AnimState {
    void* object;
    int index;
    bool flag2c, flag2d, flag2e;
    float duration, start, end;
    virtual void Reset();
    AnimHolderState(unsigned);
};

// FUNCTION: 004a7130
AnimHolderState::AnimHolderState(unsigned arg) : AnimState(arg) {
    index = -1;
    object = 0;
    flag2d = true;
    flag2e = true;
    start = -1.0f;
    end = -1.0f;
    duration = 0.2f;
}
}
