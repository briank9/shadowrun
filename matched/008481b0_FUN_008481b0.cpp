// STATUS: MATCH (automatch: template memberjmp)
struct M { void Call(); };
struct S {
    char pad_0[0xc];
    M f_c;
    void FUN_008481b0();
};

// FUNCTION: 008481b0
void S::FUN_008481b0()
{
    f_c.Call();
}
