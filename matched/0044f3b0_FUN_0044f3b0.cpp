// STATUS: 81.0% partial, see log
void __cdecl Init_0044ee90();
struct IFoo {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
};
// FUNCTION: 0044f3b0
int FUN_0044f3b0() {
    Init_0044ee90();
    IFoo* a = *(IFoo**)0x11e6db0;
    if (a) a->f7();
    IFoo* b = *(IFoo**)0x11e6db4;
    if (b) b->f7();
    return 0;
}
