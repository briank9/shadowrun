// STATUS: 71.1% same stores and call; the two params sit in edx/eax the other way round (original: a in eax, b in edx), and the global push is a symbol in ours
extern char g_notifyData;
struct Obj {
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
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void Notify(void* p);   // slot 47 (+0xbc)
    char pad_0[0x548 - 0x4];
    int first;    // +0x548
    int second;   // +0x54c
    void SetPairAndNotify(int a, int b);
};

// FUNCTION: 008fb3e0
void Obj::SetPairAndNotify(int a, int b) {
    second = b;
    first = a;
    Notify(&g_notifyData);
}
