// STATUS: MATCH
// DOES: [Animation] Probably: Adds the facial pose of the running transition or of the present state.
// NAME: Anim::AnimStateEngine::AddFacialPose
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
    virtual void apply(int, int, int, int, float, float);
};
struct AnimStateEngine {
    char pad[0x60];
    State *fallback, *current;
    void vf1F(int, int, int, int, float, float);
};

// FUNCTION: 004af680
void AnimStateEngine::vf1F(int a, int b, int c, int d, float x, float y) {
    State* state = current;
    if (state)
        state->apply(a, b, c, d, x, y);
    else if (State* other = fallback)
        other->apply(a, b, c, d, x, y);
}
