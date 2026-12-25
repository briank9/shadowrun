// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Network] Returns the address of the part at offset 0xe8 of the object.
struct S {
    char pad_0[0xe8];
    int f_e8;
    int* FUN_0069ef20();
};

// FUNCTION: 0069ef20
int* S::FUN_0069ef20()
{
    return &f_e8;
}
