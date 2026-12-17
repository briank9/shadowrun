// STATUS: MATCH (automatch: template ptrjmp)
struct M { void Call(); };
struct S {
    char pad_0[0x30];
    M* f_30;
    void FUN_00659330();
};

// FUNCTION: 00659330
void S::FUN_00659330()
{
    f_30->Call();
}
