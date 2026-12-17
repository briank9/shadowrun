// STATUS: MATCH (returns the out pointer)
struct S {
    char pad_0[0xc];
    unsigned char f_c;
    unsigned char* Havok_FUN_00a50ca0(unsigned char* out) const;
};

// FUNCTION: 00a50ca0
unsigned char* S::Havok_FUN_00a50ca0(unsigned char* out) const
{
    *out = f_c;
    return out;
}
