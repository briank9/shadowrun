// STATUS: MATCH
// DOES: [Animation] Stops all animations of a random set.
// NAME: Anim::AnimMultiHolder::Stop
struct Inner {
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
    virtual void v21();
};

struct Elem {
    char pad_0[8];
    Inner* inner;
};

struct AnimMultiHolder {
    char pad_0[8];
    Elem* slots[5];
    int child_count;
    void vf15();
};

// FUNCTION: 0x004a2d30
void AnimMultiHolder::vf15() {
    int i = 0;
    if (child_count > 0) {
        Elem** p = slots;
        do {
            (*p)->inner->v21();
            i = i + 1;
            p = p + 1;
        } while (i < child_count);
    }
}
