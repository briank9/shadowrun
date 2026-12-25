// STATUS: MATCH
// DOES: [Core] Returns the sum of the argument plus 2 times 0x10 and the object.
struct S {
    char* FUN_0061c800(int i);
};

// FUNCTION: 0061c800
char* S::FUN_0061c800(int i)
{
    return (char*)this + ((i + 0x2) << 4);
}
