// STATUS: MATCH (automatch: template memberjmp)
struct M { void Call(); };
struct S {
    char pad_0[0x20];
    M f_20;
    void FUN_005d1a10();
};

// FUNCTION: 005d1a10
void S::FUN_005d1a10()
{
    f_20.Call();
}
