// STATUS: MATCH (automatch: template memberjmp)
struct M { void Call(); };
struct S {
    char pad_0[0x274];
    M f_274;
    void FUN_00825160();
};

// FUNCTION: 00825160
void S::FUN_00825160()
{
    f_274.Call();
}
