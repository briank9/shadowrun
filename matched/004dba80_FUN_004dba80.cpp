// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x90 of the object.
struct S {
    char pad_0[0x90];
    int f_90;
    int* FUN_004dba80();
};

// FUNCTION: 004dba80
int* S::FUN_004dba80()
{
    return &f_90;
}
