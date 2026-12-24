// STATUS: MATCH
// DOES: [Animation] Lets go of all clips in a set of aim poses that belong to a given model, for example a weapon.
// NAME: Anim::AnimAimPoseHolder::ReleaseClipsOf
struct AnimItem {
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
    virtual void Apply(int arg);   // slot 11 (0x2c)
};

struct AnimAimPoseHolder {
    char pad_0[8];
    AnimItem** items;   // +0x08
    int count;          // +0x0c
    void vf0B(int arg);
};

// FUNCTION: 004a2040
void AnimAimPoseHolder::vf0B(int arg) {
    for (int i = 0; i < count; i++) {
        items[i]->Apply(arg);
    }
}
