// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x78 of the object.
struct S {
    char pad_0[0x78];
    int f_78;
    int* FUN_0063cae0();
};

// FUNCTION: 0063cae0
int* S::FUN_0063cae0()
{
    return &f_78;
}
