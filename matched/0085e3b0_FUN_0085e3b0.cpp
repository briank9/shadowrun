// STATUS: draft
// STATUS: MATCH
struct Mid {
    char pad_0[0x4];
    char* f_4;
};
struct S {
    char pad_0[0x4];
    Mid* f_4;
    char* FUN_0085e3b0();
};

// FUNCTION: 0085e3b0
char* S::FUN_0085e3b0()
{
    return f_4->f_4 + 8;
}
