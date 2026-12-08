// STATUS: MATCH
// FLAGS: /Od /Gy /EHsc /arch:SSE2
// FUNCTION: 004a4550
struct Sub94 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void v17() const;
};

struct AnimTransHolderState {
    void vf11() const;
};

struct COleLinkingDoc : AnimTransHolderState {
    char pad_0[0x94];
    Sub94* p94;
    void AssertValid() const;
};

void COleLinkingDoc::AssertValid() const
{
    AnimTransHolderState::vf11();
    if (p94 != 0) {
        p94->v17();
    }
}
