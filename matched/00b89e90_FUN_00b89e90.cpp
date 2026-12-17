// STATUS: 44.4% partial (compiler cannot reach the original shape yet)
// FUNCTION: 00b89e90
struct S {
    char pad_0[0xc8];
    int f_c8;
    int FUN_00b89e90();
};
int S::FUN_00b89e90()
{
    return (f_c8 & 2) >= 2;
}
