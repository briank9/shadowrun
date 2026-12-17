// STATUS: MATCH
// Element address: &base[i] with base pointer at +0xc0 and i an unsigned short argument.
struct S {
    char pad_0[0xc0];
    int* base;
    int* At(unsigned short i) const;
};

// FUNCTION: 00543700
int* S::At(unsigned short i) const
{
    return &base[i];
}
