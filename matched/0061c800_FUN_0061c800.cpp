// STATUS: MATCH
struct S {
    char* FUN_0061c800(int i);
};

// FUNCTION: 0061c800
char* S::FUN_0061c800(int i)
{
    return (char*)this + ((i + 0x2) << 4);
}
