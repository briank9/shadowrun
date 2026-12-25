// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x28 of the object.
struct S {
    char pad_0[0x28];
    int f_28;
    int* FUN_00554dd0();
};

// FUNCTION: 00554dd0
int* S::FUN_00554dd0()
{
    return &f_28;
}
