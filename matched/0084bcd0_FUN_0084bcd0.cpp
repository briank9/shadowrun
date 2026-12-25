// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [AI] Returns the address of the part at offset 0x24c of the object.
struct S {
    char pad_0[0x24c];
    int f_24c;
    int* FUN_0084bcd0();
};

// FUNCTION: 0084bcd0
int* S::FUN_0084bcd0()
{
    return &f_24c;
}
