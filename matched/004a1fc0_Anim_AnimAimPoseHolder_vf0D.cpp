// STATUS: MATCH
// Anim::AnimAimPoseHolder::vf0D: thiscall, float arg; calls virtual slot 13 (0x34) of each item with (float, 1); returns false (al = 0).
struct AimPose {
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
    virtual void Apply(float f, int k);
};

struct AimPoseHolder {
    int pad_0;
    int pad_4;
    AimPose** items_08;
    int count_0c;
    bool vf0D(float f, int unused);
};

// FUNCTION: 004a1fc0
bool AimPoseHolder::vf0D(float f, int unused) {
    int i = 0;
    if (count_0c > 0) {
        do {
            items_08[i]->Apply(f, 1);
            i = i + 1;
        } while (i < count_0c);
    }
    return false;
}
