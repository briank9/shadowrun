// STATUS: MATCH (automatch: template memberjmp)
// DOES: [Core] Calls SharedWString_AssignText (00467860) on the part at +0x04 of the object with the argument.
// NAME: Call_SharedWString_AssignText
struct M { void Call(); };
struct S {
    char pad_0[0x4];
    M f_4;
    void FUN_00bcebe0();
};

// FUNCTION: 00bcebe0
void S::FUN_00bcebe0()
{
    f_4.Call();
}
