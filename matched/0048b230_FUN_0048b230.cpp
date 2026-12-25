// STATUS: MATCH
// DOES: [Files] Returns whether the 32-bit value at offset 0x24 of the object is greater than zero.
struct S {
    char pad_0[0x24];
    int f_24;
    int FUN_0048b230();
};

// FUNCTION: 0048b230
int S::FUN_0048b230()
{
    return f_24 > 0;
}
