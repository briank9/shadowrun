// STATUS: MATCH
// DOES: [Core] Stores a 64-bit value at offset 0x38.
struct S {
    char pad_0[0x38];
    double f_38;
    void FUN_0074be50(double v);
};

// FUNCTION: 0074be50
void S::FUN_0074be50(double v)
{
    f_38 = v;
}
