// STATUS: 72.2% original loads f_14 before the first store to out[0]; our compiler stores out[0] first (same family as 0074ba00)
struct S {
    char pad_0[0x10];
    int f_10;
    int f_14;
    void FUN_00786ba0(int* out);
};

// FUNCTION: 00786ba0
void S::FUN_00786ba0(int* out)
{
    out[0] = f_10;
    out[1] = f_14;
}
