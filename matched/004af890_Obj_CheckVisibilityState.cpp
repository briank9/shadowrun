// STATUS: MATCH
// DOES: [Animation] Probably: Returns whether the animation that plays at the moment has not come to its end yet.
// NAME: Anim::AnimStateEngine::IsStillPlaying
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
    virtual float amount();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual float duration();
};
struct State {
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
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual int status();
    char pad[0x24 - 4];
    Controller* controller;
    char pad2[5];
    bool visible;
};
struct Transition { State* get(); };
struct Engine {
    char pad[0x54];
    int active;
    int pad2[2];
    State* state;
    Transition* transition;
    bool visible();
};

// FUNCTION: 004af890
bool Engine::visible() {
    if (!active || !(transition ? transition->get()->status() : active)) return true;
    bool ok = false;
    Controller* c = 0;
    State* s = state;
    if (s && !s->status()) {
        if (state->visible) return true;
        c = state->controller;
        if (c && !(c->duration() <= 0.0f)) ok = true;
    }
    if (!ok) return false;
    if (c->amount() >= 1.0f) return false;
    return true;
}
