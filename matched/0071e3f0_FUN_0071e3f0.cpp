// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Core] Returns the address of the part at offset 0x440 of the object.
struct S {
    char pad_0[0x440];
    int f_440;
    int* FUN_0071e3f0();
};

// FUNCTION: 0071e3f0
int* S::FUN_0071e3f0()
{
    return &f_440;
}
