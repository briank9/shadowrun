// STATUS: MATCH
// DOES: [AI] Tells whether the AI may change its behaviour now; it first waits until the character has finished an action.
// NAME: sr::srAI::CanChangeState
struct Target {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38();
    virtual bool Busy();
};
struct Reference { Target* Get(); };
struct Owner { char reserved[0x10]; Reference reference; Target* GetTarget() { return reference.Get(); } };
struct State { char reserved[0x1d1]; bool enabled; };
extern State* g_state;

namespace sr {
struct srAI {
    char reserved[0x1d8];
    Owner* owner;
    char padding[0x10a];
    bool waiting;
    bool BaseCheck();
    bool vf42();
};

// FUNCTION: 00770ca0
bool srAI::vf42() {
    if (waiting) {
        Target* target = owner->GetTarget();
        if (target && target->Busy())
            return false;
        waiting = false;
    }
    if (!g_state->enabled)
        return false;
    return BaseCheck();
}
}
