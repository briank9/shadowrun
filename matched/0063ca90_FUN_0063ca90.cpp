// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Core] Returns the address of the part at offset 0x278 of the object.
struct S {
    char pad_0[0x278];
    int f_278;
    int* FUN_0063ca90();
};

// FUNCTION: 0063ca90
int* S::FUN_0063ca90()
{
    return &f_278;
}
