// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    int f_4;
    int FUN_00484750();
};

// FUNCTION: 00484750
int S::FUN_00484750()
{
    return f_4 << 5;
}
