// STATUS: MATCH (automatch: template testzero)
struct S {
    char pad_0[0xc];
    int f_c;
    bool FUN_00554de0();
};

// FUNCTION: 00554de0
bool S::FUN_00554de0()
{
    return f_c == 0;
}
