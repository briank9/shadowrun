// STATUS: MATCH (automatch: template memberjmp)
struct M { void Call(); };
struct S {
    char pad_0[0x4];
    M f_4;
    void FUN_00bcebe0();
};

// FUNCTION: 00bcebe0
void S::FUN_00bcebe0()
{
    f_4.Call();
}
