// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0xca8 of the object.
struct S {
    char pad_0[0xca8];
    int f_ca8;
    int FUN_0063c780();
};

// FUNCTION: 0063c780
int S::FUN_0063c780()
{
    return f_ca8;
}
