// STATUS: MATCH
// DOES: [Camera] Switches the camera back to the view through the eyes of the character.
// NAME: sr::humanPlayer::SwitchToFirstPerson
struct State {
    char pad[0xd0];
    bool active;
    void setStateWithDelay(int, float);
};
struct Slot {
    char pad[0x1a4];
    int mode;
};
template<class T> struct Handle {
    unsigned value;
    T* resolve();
};
namespace sr {
struct humanPlayer {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18();
    virtual bool enabled();
    char pad[0x2dc];
    Handle<Slot> slot;
    Handle<State> state;
    char pad2[0x26e];
    bool pending;
    void vf3D();
};

// FUNCTION: 007c4890
void humanPlayer::vf3D() {
    if (enabled()) {
        State* s = state.resolve();
        Slot* p = slot.resolve();
        if (s && p && !pending && !p->mode && !s->active)
            s->setStateWithDelay(1, 0.0f);
    }
}
}
