// STATUS: MATCH (automatch: template memberjmp)
// DOES: [Core] Passes the call on to the part at offset 0xc of the object.
struct M { void Call(); };
struct S {
    char pad_0[0xc];
    M f_c;
    void FUN_00533370();
};

// FUNCTION: 00533370
void S::FUN_00533370()
{
    f_c.Call();
}
