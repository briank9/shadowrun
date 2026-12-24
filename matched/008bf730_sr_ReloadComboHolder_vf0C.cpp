// STATUS: MATCH
// DOES: [Animation] Passes a call on to all parts of a reload that is played in steps (slot 0C).
// NAME: sr::ReloadComboHolder::ForwardSlot0C
struct Ifc {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void Call(int a, int b, int c);
};

struct Child {
    char pad_0[0x14];
    Ifc* ifc;
};

namespace sr {
struct ReloadComboHolder {
    char pad_0[8];
    Child* child_slots[2];
    char pad_10[4];
    int child_count;
    void vf0C(int a, int b, int c);
};
}

// FUNCTION: 008bf730
void sr::ReloadComboHolder::vf0C(int a, int b, int c) {
    int i = 0;
    if (0 < child_count) {
        Child** p = child_slots;
        do {
            (*p)->ifc->Call(a, b, c);
            i = i + 1;
            p = p + 1;
        } while (i < child_count);
    }
    return;
}
