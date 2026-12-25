// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x20c of the object.
struct S {
    char pad_0[0x20c];
    int f_20c;
    int* FUN_006804d0();
};

// FUNCTION: 006804d0
int* S::FUN_006804d0()
{
    return &f_20c;
}
