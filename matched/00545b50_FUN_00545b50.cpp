// STATUS: MATCH
struct S {
    char pad_0[0x8];
    int* f_8;
    bool FUN_00545b50(int i);
};

// FUNCTION: 00545b50
bool S::FUN_00545b50(int i)
{
    return f_8[i] > 0;
}
