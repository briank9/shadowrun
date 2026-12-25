// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [AI] Returns the address of the part at offset 0x15c of the object.
struct S {
    char pad_0[0x15c];
    int f_15c;
    int* FUN_00770af0();
};

// FUNCTION: 00770af0
int* S::FUN_00770af0()
{
    return &f_15c;
}
