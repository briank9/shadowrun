// STATUS: MATCH (automatch: template memberjmp)
struct M { void Call(); };
struct S {
    char pad_0[0x20];
    M f_20;
    void Havok_FUN_00a692f0();
};

// FUNCTION: 00a692f0
void S::Havok_FUN_00a692f0()
{
    f_20.Call();
}
