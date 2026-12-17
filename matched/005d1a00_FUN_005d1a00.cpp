// STATUS: MATCH (automatch: template memberjmp)
struct M { void Call(); };
struct S {
    char pad_0[0x40];
    M f_40;
    void FUN_005d1a00();
};

// FUNCTION: 005d1a00
void S::FUN_005d1a00()
{
    f_40.Call();
}
