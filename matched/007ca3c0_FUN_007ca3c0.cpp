// STATUS: MATCH
struct S {
    char pad_0[0x2e8];
    int* f_2e8;
    void FUN_007ca3c0(int idx, int val);
};

// FUNCTION: 007ca3c0
void S::FUN_007ca3c0(int idx, int val)
{
    f_2e8[idx] = val;
}
