// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the bits 0x3fffffff of the 32-bit value at offset 8 of the object.
struct S {
    char pad_0[0x8];
    int f_8;
    int FUN_0060e110();
};

// FUNCTION: 0060e110
int S::FUN_0060e110()
{
    return f_8 & 0x3fffffff;
}
