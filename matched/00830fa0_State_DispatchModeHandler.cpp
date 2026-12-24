// STATUS: MATCH
// DOES: [Objects] Carries out the chosen kind of the model action for one object: move, kill, change group, follow, attach or end an animation.
// NAME: sr::Action_Model::ApplyTo
struct Target {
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
    virtual void update();
    void send(float);
    char pad[0x100 - 4];
    int a, b;
    char gap[0x332 - 0x108];
    bool flag;
};
struct Manager { void swap(Target*); };
extern Manager* g_manager;
struct State {
    char pad[0x58];
    int mode;
    void refresh(Target*);
    void notify(Target*);
    void build(Target*);
    void resolve(Target*);
    void dispatchPair(Target*);
    void reset(Target*);
    void dispatch(Target*);
};

// FUNCTION: 00830fa0
void State::dispatch(Target* target) {
    switch (mode) {
    case 1: refresh(target); break;
    case 2: g_manager->swap(target); break;
    case 3: notify(target); break;
    case 10: target->send(1.0f); break;
    case 4: target->update(); break;
    case 5: build(target); break;
    case 6: resolve(target); break;
    case 7:
        target->a = 0;
        target->b = 0;
        target->flag = false;
        break;
    case 8: dispatchPair(target); break;
    case 9: reset(target); break;
    }
}
