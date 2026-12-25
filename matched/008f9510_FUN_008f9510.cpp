// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x448 of the object.
struct S {
    char pad_0[0x448];
    int f_448;
    int FUN_008f9510();
};

// FUNCTION: 008f9510
int S::FUN_008f9510()
{
    return f_448;
}
