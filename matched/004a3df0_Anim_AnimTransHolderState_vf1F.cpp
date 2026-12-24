// STATUS: MATCH
// FLAGS: /Od /Gy
// DOES: [Animation] Passes a call on to slot 1A of the animation node of a state.
// NAME: Anim::AnimHolderState::ForwardToNode1A
struct Child {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void v26();
    virtual void v27();
};

struct AnimTransHolderState {
    Child* Find();
    void vf1F();
};

// FUNCTION: 0x004a3df0
void AnimTransHolderState::vf1F() {
    Child* c = Find();
    if (c) c->v26();
}
