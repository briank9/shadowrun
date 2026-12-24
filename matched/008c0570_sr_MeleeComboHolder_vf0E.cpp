// STATUS: MATCH
// DOES: [Animation] Returns the time in the present part of a chain of close combat strikes.
// NAME: sr::MeleeComboHolder::GetTime
struct IChild {
    virtual void s0() {} virtual void s1() {} virtual void s2() {} virtual void s3() {}
    virtual void s4() {} virtual void s5() {} virtual void s6() {} virtual void s7() {}
    virtual void s8() {} virtual void s9() {} virtual void s10() {} virtual void s11() {}
    virtual void s12() {} virtual void s13() {} virtual float s14() { return 0.0f; }
};
struct ComboSlot {
    char pad_0[0x14];
    IChild* obj_14;
};
namespace sr {
struct MeleeComboHolder {
    char pad_0[0x8];
    ComboSlot* child_slots[8];
    int child_index_28;
    float vf0E();
};
// FUNCTION: 008c0570
float MeleeComboHolder::vf0E() {
    int i = child_index_28;
    if (i >= 0) return child_slots[i]->obj_14->s14();
    return 0.0f;
}
}
