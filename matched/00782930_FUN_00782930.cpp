// STATUS: MATCH
struct Mid {
    char pad_0[0x4];
    char* f_4;
};
struct S {
    char pad_0[0x4];
    Mid* f_4;
    char* FUN_00782930();
};

// FUNCTION: 00782930
char* S::FUN_00782930()
{
    return f_4->f_4 + 8;
}
