// STATUS: MATCH (automatch: template memberjmp)
// DOES: [Core] Passes the call on to the part at offset 4 of the object.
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
