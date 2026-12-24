// STATUS: MATCH
// DOES: [Animation] Reads the four state flags from the current state, or from the fallback state when there is none, and updates that state.
// FLAGS: /O2 /Gy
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
    bool a, b, c, d;
    void vf1E(int, float);
};
// FUNCTION: 004af5b0
void AnimStateEngine::vf1E(int arg, float time) {
    a = false;
    b = false;
    c = false;
    d = true;
    State* s = current;
    if (s) {
        a = s->first();
        b = s->second();
        c = s->third();
        d = s->fourth();
        s->update(arg, time, true);
        return;
    }
    s = fallback;
    if (s) {
        a = s->first();
        b = s->second();
        c = s->third();
        d = s->fourth();
        s->update(arg, time, true);
    }
}
