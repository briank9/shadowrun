// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [HUD] Returns the address of the part at offset 0x430 of the object.
struct S {
    char pad_0[0x430];
    int f_430;
    int* FUN_00902820();
};

// FUNCTION: 00902820
int* S::FUN_00902820()
{
    return &f_430;
}
