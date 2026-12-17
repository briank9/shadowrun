// STATUS: MATCH (automatch: template memberjmp)
struct M { void Call(); };
struct S {
    char pad_0[0x130];
    M f_130;
    void FUN_005121f0();
};

// FUNCTION: 005121f0
void S::FUN_005121f0()
{
    f_130.Call();
}
