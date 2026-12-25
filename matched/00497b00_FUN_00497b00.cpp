// STATUS: MATCH (automatch: template memberjmp)
// DOES: [Core] Passes the call on to the part at offset 0x1c of the object.
struct M { void Call(); };
struct S {
    char pad_0[0x1c];
    M f_1c;
    void FUN_00497b00();
};

// FUNCTION: 00497b00
void S::FUN_00497b00()
{
    f_1c.Call();
}
