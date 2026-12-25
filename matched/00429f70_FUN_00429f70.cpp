// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Menus] Returns the address of the part at offset 0x148 of the object.
struct S {
    char pad_0[0x148];
    int f_148;
    int* FUN_00429f70();
};

// FUNCTION: 00429f70
int* S::FUN_00429f70()
{
    return &f_148;
}
