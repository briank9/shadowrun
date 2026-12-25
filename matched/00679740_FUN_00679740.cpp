// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the 32-bit value at offset 0x1138 of the object.
struct S {
    char pad_0[0x1138];
    int f_1138;
    int FUN_00679740();
};

// FUNCTION: 00679740
int S::FUN_00679740()
{
    return f_1138;
}
