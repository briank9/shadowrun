// STATUS: MATCH (automatch: template cmpconst)
struct S {
    char pad_0[0x68];
    int f_68;
    bool FUN_0040f890();
};

// FUNCTION: 0040f890
bool S::FUN_0040f890()
{
    return f_68 == 7;
}
