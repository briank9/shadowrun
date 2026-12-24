// STATUS: MATCH
// DOES: [Animation] Sets up an entry of a random set of transitions with its start values.
// NAME: Anim::AnimTransitionMultiHolderSlot::AnimTransitionMultiHolderSlot
namespace Anim {
struct State {
    int reserved[2];
    State(int);
    virtual void v0();
};
struct Slot : State {
    float time;
    int f10, f14, f18, f1c;
    bool b20, b21, b22, b23;
    int f24;
    bool b28;
    int f2c, f30;
    Slot(int id) : State(id), time(0), f18(4), f1c(4) {
        f14 = -4;
        f10 = 0;
        b20 = false;
        b21 = false;
        b22 = false;
        b23 = true;
        f24 = 12;
        f2c = 0;
        f30 = 0;
    }
};
struct AnimTransitionMultiHolderSlot : Slot {
    virtual void v0();
    AnimTransitionMultiHolderSlot(int);
};

// FUNCTION: 004a2710
AnimTransitionMultiHolderSlot::AnimTransitionMultiHolderSlot(int id) : Slot(id) {
    b28 = true;
}
}
