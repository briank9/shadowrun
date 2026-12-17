// STATUS: MATCH
struct S {
    int pad_0[3];
    unsigned f_c;
    void Havok_FUN_00a535f0(int v);
};

// FUNCTION: 00a535f0
void S::Havok_FUN_00a535f0(int v)
{
    f_c = v | 0x3f000000;
}
