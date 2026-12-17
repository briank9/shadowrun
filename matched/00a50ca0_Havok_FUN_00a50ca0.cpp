// STATUS: 75.0% out-byte store: original loads the field into cl and the out pointer into eax; ours uses al/ecx
struct S {
    char pad_0[0xc];
    unsigned char f_c;
    void Havok_FUN_00a50ca0(unsigned char* out) const;
};

// FUNCTION: 00a50ca0
void S::Havok_FUN_00a50ca0(unsigned char* out) const
{
    unsigned char c = f_c;
    *out = c;
}
