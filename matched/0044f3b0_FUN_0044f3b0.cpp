// STATUS: MATCH 100.0% (42/42B)
// DOES: [Menus] Updates the time and the texts of the score board and draws both of its lists again.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
void __cdecl Init_0044ee90();
struct IFoo {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
};
extern IFoo* g_a_011e6db0;
extern IFoo* g_b_011e6db4;
// FUNCTION: 0044f3b0
int FUN_0044f3b0() {
    Init_0044ee90();
    if (g_a_011e6db0) g_a_011e6db0->f7();
    if (g_b_011e6db4) g_b_011e6db4->f7();
    return 0;
}
