// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0xf8 of the object.
struct S {
    char pad_0[0xf8];
    int f_f8;
    int* FUN_006c4040();
};

// FUNCTION: 006c4040
int* S::FUN_006c4040()
{
    return &f_f8;
}
