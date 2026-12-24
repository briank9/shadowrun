// STATUS: MATCH
// DOES: [Core] Returns true when the flag at +0x59 is set and the own check of the object says no.
// NAME: Object_IsFlag59SetAndCheckFails
struct Obj {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual unsigned char VCheck();
    char pad0[0x59 - 4];
    unsigned char flag59;
    int Check();
};

// FUNCTION: 00797870
int Obj::Check() {
    if (flag59 != 0) {
        if (VCheck() == 0) return 1;
    }
    return 0;
}
