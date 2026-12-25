// STATUS: MATCH (automatch: template getter2)
// DOES: [Network] Returns the difference between the first 32-bit value of the object and the 32-bit value at offset 8 of the object.
struct S {
    int f_0;
    char pad_4[0x4];
    int f_8;
    int FUN_0066c490();
};

// FUNCTION: 0066c490
int S::FUN_0066c490()
{
    return f_0 - f_8;
}
