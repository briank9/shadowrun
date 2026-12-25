// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Core] Returns the address of the part at offset 0x438 of the object.
struct S {
    char pad_0[0x438];
    int f_438;
    int* FUN_0076fd00();
};

// FUNCTION: 0076fd00
int* S::FUN_0076fd00()
{
    return &f_438;
}
