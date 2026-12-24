// STATUS: MATCH
// FLAGS: /Od /Gy
// DOES: [Animation] Starts the state that a transition leads to, or clears its finished mark when it already plays.
// NAME: Anim::AnimTransition::StartState
struct Obj {
    bool CheckMode();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12(float, int);
    virtual void vf13();
    virtual void vf14(float);
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
};
struct Controller { void Obj_UpdateByMode(Obj*); };

// FUNCTION: 004a4080
void Controller::Obj_UpdateByMode(Obj* p)
{
    if (!p->CheckMode()) {
        p->vf15();
        p->vf12(0.0f, 0);
        p->vf14(0.0f);
    } else {
        p->vf19();
    }
}
