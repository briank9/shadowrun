// FUNCTION: 004a8590
// FLAGS: /Od /Gy
// STATUS: MATCH
// NAME: Anim::AnimAction::AnimAction
// DOES: [Animation] Creates an animation action, a change that plays over the running state.

struct AnimBase {
    virtual void v0();
    char pad[0xa8];
    AnimBase(int flag);
};

struct AnimAction : AnimBase {
    int field_ac;
    AnimAction(int flag);
};

AnimAction::AnimAction(int flag) : AnimBase(flag) {
    field_ac = 0;
}
