// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x34 of the object.
struct S {
    char pad_0[0x34];
    int f_34;
    int* FUN_004e6200();
};

// FUNCTION: 004e6200
int* S::FUN_004e6200()
{
    return &f_34;
}
