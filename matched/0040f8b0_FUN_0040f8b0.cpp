// STATUS: MATCH (automatch: template testzero)
struct S {
    char pad_0[0x68];
    int f_68;
    bool FUN_0040f8b0();
};

// FUNCTION: 0040f8b0
bool S::FUN_0040f8b0()
{
    return f_68 == 0;
}
