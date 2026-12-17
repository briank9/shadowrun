// STATUS: MATCH (automatch: template memberjmp)
struct M { void Call(); };
struct S {
    char pad_0[0x4];
    M f_4;
    void FUN_00b92208();
};

// FUNCTION: 00b92208
void S::FUN_00b92208()
{
    f_4.Call();
}
