// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x60 of the object.
struct S {
    char pad_0[0x60];
    int f_60;
    int* FUN_005d8680();
};

// FUNCTION: 005d8680
int* S::FUN_005d8680()
{
    return &f_60;
}
