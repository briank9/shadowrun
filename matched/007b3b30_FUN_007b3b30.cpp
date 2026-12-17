// STATUS: draft
// STATUS: MATCH
struct Mid {
    char pad_0[0x4];
    char* f_4;
};
struct S {
    char pad_0[0x4];
    Mid* f_4;
    char* FUN_007b3b30();
};

// FUNCTION: 007b3b30
char* S::FUN_007b3b30()
{
    return f_4->f_4 + 8;
}
