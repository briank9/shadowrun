// STATUS: 72.2% original loads f_34 before the first store to out[0]; our compiler stores out[0] first (barrier/volatile/temp variants tried)
struct S {
    char pad_0[0x30];
    int f_30;
    int f_34;
    void FUN_0074ba00(int* out);
};

// FUNCTION: 0074ba00
void S::FUN_0074ba00(int* out)
{
    out[0] = f_30;
    out[1] = f_34;
}
