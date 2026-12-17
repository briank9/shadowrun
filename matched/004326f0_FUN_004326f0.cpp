// STATUS: MATCH (automatch: template cmpconst)
struct S {
    char pad_0[0x44];
    int f_44;
    bool FUN_004326f0();
};

// FUNCTION: 004326f0
bool S::FUN_004326f0()
{
    return f_44 == 0x80000000;
}
