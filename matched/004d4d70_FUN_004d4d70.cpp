// STATUS: MATCH (automatch: template cmpconst)
struct S {
    int f_0;
    bool FUN_004d4d70();
};

// FUNCTION: 004d4d70
bool S::FUN_004d4d70()
{
    return f_0 == 0x80000000;
}
