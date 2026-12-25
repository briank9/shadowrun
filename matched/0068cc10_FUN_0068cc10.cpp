// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0xac of the object.
struct S {
    char pad_0[0xac];
    int f_ac;
    int* FUN_0068cc10();
};

// FUNCTION: 0068cc10
int* S::FUN_0068cc10()
{
    return &f_ac;
}
