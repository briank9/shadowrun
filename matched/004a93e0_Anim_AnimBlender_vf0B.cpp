// STATUS: MATCH
// Anim::AnimBlender::vf0B: thiscall, one int arg; for each of count (+0x2c) inline item pointers at +8, calls virtual slot 11 (0x2c) of item->sub (+8) with the arg.
struct BlendSub {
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
    virtual void Apply(int v);
};

struct BlendItem {
    int pad_0;
    int pad_4;
    BlendSub* sub_08;
};

struct AnimBlender {
    int pad_0;
    int pad_4;
    BlendItem* slots_08[9];
    int count_2c;
    void vf0B(int v);
};

// FUNCTION: 004a93e0
void AnimBlender::vf0B(int v) {
    int i = 0;
    if (count_2c > 0) {
        BlendItem** pp = slots_08;
        do {
            (*pp)->sub_08->Apply(v);
            i = i + 1;
            pp = pp + 1;
        } while (i < count_2c);
    }
}
