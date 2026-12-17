// STATUS: MATCH (automatch: template testzero)
struct S {
    char pad_0[0x8];
    int f_8;
    bool FUN_00bcd680();
};

// FUNCTION: 00bcd680
bool S::FUN_00bcd680()
{
    return f_8 == 0;
}
