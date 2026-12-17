// STATUS: MATCH
struct Mid {
    char pad_0[0x4];
    char* f_4;
};
struct S {
    char pad_0[0x4];
    Mid* f_4;
    char* FUN_00782920();
};

// FUNCTION: 00782920
char* S::FUN_00782920()
{
    return f_4->f_4 + 8;
}
