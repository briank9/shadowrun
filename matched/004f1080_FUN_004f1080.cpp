// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x34 of the object.
struct S {
    char pad_0[0x34];
    int f_34;
    int* FUN_004f1080();
};

// FUNCTION: 004f1080
int* S::FUN_004f1080()
{
    return &f_34;
}
