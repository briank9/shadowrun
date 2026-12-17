// STATUS: 80.0% byte copy: original keeps the value in cl and the out pointer in eax; ours uses al/ecx (tried 12 variants)
struct S {
    char pad_0[0xa2];
    unsigned char f_a2;
    void Havok_FUN_00ae2a70(unsigned char* out);
};

// FUNCTION: 00ae2a70
void S::Havok_FUN_00ae2a70(unsigned char* out)
{
    *out = f_a2;
}
