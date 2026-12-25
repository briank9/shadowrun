// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x19c of the object.
struct S {
    char pad_0[0x19c];
    int f_19c;
    int* FUN_0063cc10();
};

// FUNCTION: 0063cc10
int* S::FUN_0063cc10()
{
    return &f_19c;
}
