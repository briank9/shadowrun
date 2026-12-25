// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x44c of the object.
struct S {
    char pad_0[0x44c];
    int f_44c;
    int* FUN_0093f330();
};

// FUNCTION: 0093f330
int* S::FUN_0093f330()
{
    return &f_44c;
}
