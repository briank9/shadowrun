// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Core] Returns the address of the part at offset 0xe90 of the object.
struct S {
    char pad_0[0xe90];
    int f_e90;
    int* FUN_00751790();
};

// FUNCTION: 00751790
int* S::FUN_00751790()
{
    return &f_e90;
}
