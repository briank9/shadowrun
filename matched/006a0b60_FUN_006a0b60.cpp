// STATUS: MATCH (automatch: template memberjmp)
// DOES: [Network] Applies a change to the shared data of the party at offset 0xf88.
struct M { void Call(); };
struct S {
    char pad_0[0xf88];
    M f_f88;
    void FUN_006a0b60();
};

// FUNCTION: 006a0b60
void S::FUN_006a0b60()
{
    f_f88.Call();
}
