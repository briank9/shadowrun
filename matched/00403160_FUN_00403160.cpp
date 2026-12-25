// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x20c of the object.
struct S {
    char pad_0[0x20c];
    int f_20c;
    int FUN_00403160();
};

// FUNCTION: 00403160
int S::FUN_00403160()
{
    return f_20c;
}
