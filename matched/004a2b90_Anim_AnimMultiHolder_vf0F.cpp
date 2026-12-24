// STATUS: MATCH
// DOES: [Animation] Moves the chosen animation of a random set to a given position.
// NAME: Anim::AnimMultiHolder::SetPosition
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
    virtual void vf15(float a, int b);
};

struct Slot {
    char pad_0[8];
    Child* child;
};

struct AnimMultiHolder {
    void vf0F(float a, int b);
    char pad_0[8];
    Slot* child_slots[8];
    int child_index_28;
};

// FUNCTION: 004a2b90
void AnimMultiHolder::vf0F(float a, int b)
{
    int idx = child_index_28;
    if (idx >= 0) {
        Slot* s = child_slots[idx];
        Child* c = s->child;
        c->vf15(a, b);
    }
}
