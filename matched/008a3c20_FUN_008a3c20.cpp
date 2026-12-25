// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Core] Returns the address of the part at offset 0x288 of the object.
struct S {
    char pad_0[0x288];
    int f_288;
    int* FUN_008a3c20();
};

// FUNCTION: 008a3c20
int* S::FUN_008a3c20()
{
    return &f_288;
}
