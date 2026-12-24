// STATUS: MATCH
// DOES: [Objects] Changes the group number of an object through the object manager, so that the other players hear of it.
// NAME: sr::VTV::RequestGroupId
struct Notifier {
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
};
extern Notifier* g_notifier_1279074;
struct NotifyObj {
    char pad_0[0x324];
    int field_324;
    void Obj_NotifyOnField0x324Change(int v);
};
// FUNCTION: 008da200
void NotifyObj::Obj_NotifyOnField0x324Change(int v) {
    if (v != field_324) {
        void* g = g_notifier_1279074;
        void (__thiscall* fn)(void*, void*, int) = (void (__thiscall*)(void*, void*, int))((*(void***)g)[35]);
        fn(g, this, v);
    }
}
