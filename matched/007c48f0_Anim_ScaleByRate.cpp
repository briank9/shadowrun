// STATUS: MATCH
// DOES: [Camera] Switches the camera back to the view through the eyes of the character within a given time.
// NAME: sr::humanPlayer::SwitchToFirstPersonIn
struct Anim {
    char pad[0xd0];
    bool paused;
    char gap[0x158 - 0xd1];
    float length;
    void set(int, float);
};
struct State { char pad[0x1a4]; int mode; };
struct AnimRef { int handle; Anim* get(); };
struct StateRef { int handle; State* get(); };
struct Controller {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual bool active();
    char pad[0x2e0 - 4];
    StateRef state;
    AnimRef anim;
    char gap[0x556 - 0x2e8];
    bool disabled;
    void scale(float);
};

// FUNCTION: 007c48f0
void Controller::scale(float rate) {
    if (active()) {
        Anim* a = anim.get();
        State* s = state.get();
        if (a && s && !disabled && !s->mode && !a->paused)
            a->set(1, a->length / rate);
    }
}
