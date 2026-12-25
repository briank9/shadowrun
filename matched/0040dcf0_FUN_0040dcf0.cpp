// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Menus] Returns the address of the part at offset 0x5c of the object.
struct S {
    char pad_0[0x5c];
    int f_5c;
    int* FUN_0040dcf0();
};

// FUNCTION: 0040dcf0
int* S::FUN_0040dcf0()
{
    return &f_5c;
}
