// STATUS: MATCH (automatch: template testzero)
struct S {
    char pad_0[0xb8];
    int f_b8;
    bool FUN_00b9bafc();
};

// FUNCTION: 00b9bafc
bool S::FUN_00b9bafc()
{
    return f_b8 != 0;
}
