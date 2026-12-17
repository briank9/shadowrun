// STATUS: MATCH
struct S {
    char pad_0[0x40];
    int f_40;
    void Havok_FUN_00a575e0(int v);
};

// FUNCTION: 00a575e0
void S::Havok_FUN_00a575e0(int v)
{
    f_40 += v;
}
