// STATUS: MATCH (automatch: template memberjmp)
// DOES: [Core] Passes the call on to the part at offset 4 of the object.
struct M { void Call(); };
struct S {
    char pad_0[0x4];
    M f_4;
    void FUN_006372d0();
};

// FUNCTION: 006372d0
void S::FUN_006372d0()
{
    f_4.Call();
}
