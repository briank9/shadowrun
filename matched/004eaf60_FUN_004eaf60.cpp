// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x9c of the object.
struct S {
    char pad_0[0x9c];
    int f_9c;
    int* FUN_004eaf60();
};

// FUNCTION: 004eaf60
int* S::FUN_004eaf60()
{
    return &f_9c;
}
