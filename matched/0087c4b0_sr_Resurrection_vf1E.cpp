// STATUS: MATCH
// DOES: [Magic] Breaks off the casting of a magic.
// NAME: sr::Magic::Cancel
// FUNCTION: 0087c4b0
namespace sr {
struct Resurrection {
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
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    char pad_0[0x24];
    int state;
    bool vf1E();
};
}
bool sr::Resurrection::vf1E() {
    int v = state;
    if (v == 6 || v == 5) return true;
    if (v == 4) {
        s29();
        return true;
    }
    return false;
}
