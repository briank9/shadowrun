// STATUS: MATCH (automatch: template cmpconst)
struct S {
    char pad_0[0x44];
    int f_44;
    bool FUN_0067b1d0();
};

// FUNCTION: 0067b1d0
bool S::FUN_0067b1d0()
{
    return f_44 == 0x80000000;
}
