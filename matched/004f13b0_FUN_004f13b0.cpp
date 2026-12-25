// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x9c of the object.
struct S {
    char pad_0[0x9c];
    int f_9c;
    int* FUN_004f13b0();
};

// FUNCTION: 004f13b0
int* S::FUN_004f13b0()
{
    return &f_9c;
}
