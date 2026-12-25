// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Core] Returns the address of the part at offset 0x790 of the object.
struct S {
    char pad_0[0x790];
    int f_790;
    int* FUN_007aac10();
};

// FUNCTION: 007aac10
int* S::FUN_007aac10()
{
    return &f_790;
}
