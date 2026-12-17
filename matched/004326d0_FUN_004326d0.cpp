// STATUS: MATCH (automatch: template cmpconst)
struct S {
    int f_0;
    bool FUN_004326d0();
};

// FUNCTION: 004326d0
bool S::FUN_004326d0()
{
    return f_0 == 0x80000000;
}
