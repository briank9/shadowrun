// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x60 of the object.
struct S {
    char pad_0[0x60];
    int f_60;
    int* FUN_0068cbd0();
};

// FUNCTION: 0068cbd0
int* S::FUN_0068cbd0()
{
    return &f_60;
}
