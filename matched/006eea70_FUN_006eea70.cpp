// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Core] Returns the address of the part at offset 0xc80 of the object.
struct S {
    char pad_0[0xc80];
    int f_c80;
    int* FUN_006eea70();
};

// FUNCTION: 006eea70
int* S::FUN_006eea70()
{
    return &f_c80;
}
