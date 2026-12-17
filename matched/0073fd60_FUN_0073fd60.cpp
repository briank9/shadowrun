// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    int f_4;
    int FUN_0073fd60();
};

// FUNCTION: 0073fd60
int S::FUN_0073fd60()
{
    return f_4 << 4;
}
