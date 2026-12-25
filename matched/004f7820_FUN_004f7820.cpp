// STATUS: MATCH (automatch: template memberjmp)
// DOES: [Core] Takes an object out of the list at offset 0x110 of the object.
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
