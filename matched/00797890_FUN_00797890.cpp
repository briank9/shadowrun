// STATUS: MATCH
struct S {
    char pad_0[0x230];
    int f_230;
    void Helper();
    void FUN_00797890();
};

// FUNCTION: 00797890
void S::FUN_00797890()
{
    if (f_230 == 0)
        Helper();
}
