// STATUS: 75.5% ESI and EDI swapped for state and engine, different opening schedule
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
    virtual void update(int, float, bool);
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual bool first();
    virtual bool second();
    virtual bool third();
    virtual bool fourth();
};
struct AnimStateEngine {
    char pad[0x60];
    State *fallback, *current;
    volatile bool a, b, c, d;
    void vf1E(int, float);
};

// FUNCTION: 004af5b0
void AnimStateEngine::vf1E(int arg, float time) {
    a = false;
    b = false;
    c = false;
    d = true;
    State* state = current ? current : fallback;
    if (state) {
        a = state->first();
        b = state->second();
        c = state->third();
        d = state->fourth();
        state->update(arg, time, true);
    }
}
