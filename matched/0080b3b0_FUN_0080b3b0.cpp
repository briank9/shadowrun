// STATUS: MATCH (automatch: template cmpconst)
struct S {
    char pad_0[0x2c];
    int f_2c;
    bool FUN_0080b3b0();
};

// FUNCTION: 0080b3b0
bool S::FUN_0080b3b0()
{
    return f_2c != -0x1;
}
