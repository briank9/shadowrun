// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x108 of the object.
struct S {
    char pad_0[0x108];
    int f_108;
    int* FUN_00582040();
};

// FUNCTION: 00582040
int* S::FUN_00582040()
{
    return &f_108;
}
