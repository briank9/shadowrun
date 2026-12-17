// STATUS: MATCH (automatch: template memberjmp)
struct M { void Call(); };
struct S {
    char pad_0[0x4];
    M f_4;
    void FUN_0055e8f0();
};

// FUNCTION: 0055e8f0
void S::FUN_0055e8f0()
{
    f_4.Call();
}
