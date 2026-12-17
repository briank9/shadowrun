// STATUS: MATCH (automatch: template testzero)
struct S {
    char pad_0[0xca8];
    int f_ca8;
    bool FUN_0066b2c0();
};

// FUNCTION: 0066b2c0
bool S::FUN_0066b2c0()
{
    return f_ca8 != 0;
}
