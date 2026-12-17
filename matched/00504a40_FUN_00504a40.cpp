// STATUS: MATCH (automatch: template memberjmp)
struct M { void Call(); };
struct S {
    char pad_0[0x130];
    M f_130;
    void FUN_00504a40();
};

// FUNCTION: 00504a40
void S::FUN_00504a40()
{
    f_130.Call();
}
