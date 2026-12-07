// STATUS: MATCH
struct Handler {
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
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void Handle(int ev);
};
namespace Adept {
struct SectorMap {
    char pad_0[0x120];
    int counter_120;
    Handler* Class_OnEventIfUnhandled(int ev);
    void vf28(int ev);
};
}
// FUNCTION: 004cf490
void Adept::SectorMap::vf28(int ev) {
    Handler* h = Class_OnEventIfUnhandled(ev);
    h->Handle(ev);
    counter_120 = counter_120 - 1;
}
