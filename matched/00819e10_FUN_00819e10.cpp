// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [AI] Returns the address of the part at offset 0x4f8 of the object.
struct S {
    char pad_0[0x4f8];
    int f_4f8;
    int* FUN_00819e10();
};

// FUNCTION: 00819e10
int* S::FUN_00819e10()
{
    return &f_4f8;
}
