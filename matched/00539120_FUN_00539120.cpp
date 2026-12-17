// STATUS: MATCH
struct S {
    char pad_0[0x40];
    int f_40;
    int f_44;
    int FUN_00539120();
};

// FUNCTION: 00539120
int S::FUN_00539120()
{
    if (f_40 != 0 || f_44 != 0)
        return 1;
    return 0;
}
