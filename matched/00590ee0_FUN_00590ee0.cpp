// STATUS: MATCH (automatch: template memberjmp)
struct M { void Call(); };
struct S {
    char pad_0[0xf0];
    M f_f0;
    void FUN_00590ee0();
};

// FUNCTION: 00590ee0
void S::FUN_00590ee0()
{
    f_f0.Call();
}
