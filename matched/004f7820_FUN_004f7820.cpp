// STATUS: MATCH (automatch: template memberjmp)
struct M { void Call(); };
struct S {
    char pad_0[0x110];
    M f_110;
    void FUN_004f7820();
};

// FUNCTION: 004f7820
void S::FUN_004f7820()
{
    f_110.Call();
}
