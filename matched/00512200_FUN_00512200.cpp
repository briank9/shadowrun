// STATUS: MATCH (automatch: template memberjmp)
// DOES: [Core] Passes the call on to the part at offset 0x130 of the object.
struct M { void Call(); };
struct S {
    char pad_0[0x130];
    M f_130;
    void FUN_00512200();
};

// FUNCTION: 00512200
void S::FUN_00512200()
{
    f_130.Call();
}
