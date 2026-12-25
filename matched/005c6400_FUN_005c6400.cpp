// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x1a0 of the object.
struct S {
    char pad_0[0x1a0];
    int f_1a0;
    int* FUN_005c6400();
};

// FUNCTION: 005c6400
int* S::FUN_005c6400()
{
    return &f_1a0;
}
