// STATUS: MATCH (automatch: template memberjmp)
// DOES: [AI] Returns the top bit of the chosen byte of the list at offset 0x28.
struct M { void Call(); };
struct S {
    char pad_0[0x28];
    M f_28;
    void FUN_005d95a0();
};

// FUNCTION: 005d95a0
void S::FUN_005d95a0()
{
    f_28.Call();
}
