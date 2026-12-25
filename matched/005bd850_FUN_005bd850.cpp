// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0xe0 of the object.
struct S {
    char pad_0[0xe0];
    int f_e0;
    int* FUN_005bd850();
};

// FUNCTION: 005bd850
int* S::FUN_005bd850()
{
    return &f_e0;
}
