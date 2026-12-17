// STATUS: MATCH
struct S {
    char pad_0[0x14];
    unsigned f_14;
    unsigned f_18;
    unsigned Havok_FUN_00abdcf0(unsigned a);
};

// FUNCTION: 00abdcf0
unsigned S::Havok_FUN_00abdcf0(unsigned a)
{
    return f_18 ^ f_14 ^ a;
}
