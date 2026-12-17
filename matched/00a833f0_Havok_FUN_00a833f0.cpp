// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x20];
    int f_20;
    int f_24;
    S* Havok_FUN_00a833f0();
};

// FUNCTION: 00a833f0
S* S::Havok_FUN_00a833f0()
{
    f_20 = 0;
    f_24 = 0;
    return this;
}
