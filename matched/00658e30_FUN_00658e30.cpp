// STATUS: MATCH (automatch: template memberjmp)
struct M { void Call(); };
struct S {
    char pad_0[0x4];
    M f_4;
    void FUN_00658e30();
};

// FUNCTION: 00658e30
void S::FUN_00658e30()
{
    f_4.Call();
}
