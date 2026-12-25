// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [HUD] Returns the address of the part at offset 0x46c of the object.
struct S {
    char pad_0[0x46c];
    int f_46c;
    int* FUN_0090bb30();
};

// FUNCTION: 0090bb30
int* S::FUN_0090bb30()
{
    return &f_46c;
}
