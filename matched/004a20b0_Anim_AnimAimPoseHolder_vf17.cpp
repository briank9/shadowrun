// STATUS: MATCH
// DOES: [Animation] Prepares the aim poses for a skeleton with an animation that is already loaded.
// NAME: Anim::AnimAimPoseHolder::PrepareWithAnimation
struct PoseItem {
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
    virtual void Apply(unsigned a, unsigned b, unsigned c, unsigned d);
};

struct AnimAimPoseHolder {
    char pad[8];
    PoseItem** items;
    int count;
    void vf17(unsigned a, unsigned b, unsigned c, unsigned d);
};

// FUNCTION: 004a20b0
void AnimAimPoseHolder::vf17(unsigned a, unsigned b, unsigned c, unsigned d)
{
    int i = 0;
    if (count > 0) {
        do {
            items[i]->Apply(a, b, c, d);
            i = i + 1;
        } while (i < count);
    }
}
