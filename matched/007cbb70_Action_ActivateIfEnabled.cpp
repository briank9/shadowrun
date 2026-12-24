// STATUS: MATCH
// DOES: [Rendering] Drawing step 19: draws the full-screen effects of its list when it is switched on.
// NAME: RenderPass_DrawEffectList19
struct Action;
struct Sched {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void Dispatch(Action* a, int b, int c);
};
struct Timer {
    void UpdateFrameDelta(Action* a, int b);
};
struct Action {
    char pad_0[0x398];
    char enabled;
    void ProcessIndexedList(int idx);
};
extern Sched* g_01279898;
extern Timer* g_01941a58;
// FUNCTION: 007cbb70
bool Action_ActivateIfEnabled(Action* a) {
    if (a->enabled == 0)
        return false;
    g_01279898->Dispatch(a, 0x30, 1);
    g_01941a58->UpdateFrameDelta(a, 1);
    a->ProcessIndexedList(0x13);
    return true;
}
