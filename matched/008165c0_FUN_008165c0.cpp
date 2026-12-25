// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [AI] Returns the address of the part at offset 0x198 of the object.
struct S {
    char pad_0[0x198];
    int f_198;
    int* FUN_008165c0();
};

// FUNCTION: 008165c0
int* S::FUN_008165c0()
{
    return &f_198;
}
