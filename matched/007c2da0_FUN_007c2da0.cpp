// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x11c of the object.
struct S {
    char pad_0[0x11c];
    int f_11c;
    int* FUN_007c2da0();
};

// FUNCTION: 007c2da0
int* S::FUN_007c2da0()
{
    return &f_11c;
}
