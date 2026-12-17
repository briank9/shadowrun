// STATUS: MATCH
struct S {
    char pad_0[0xc];
    float f;
    void Havok_FUN_00a69df0(const S* src);
};

// FUNCTION: 00a69df0
void S::Havok_FUN_00a69df0(const S* src)
{
    f = src->f;
}
