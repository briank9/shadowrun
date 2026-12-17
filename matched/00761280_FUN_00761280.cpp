// STATUS: MATCH
struct S {
    char pad_0[0x564];
    int f_564[0x40];
    int FUN_00761280(int i);
};

// FUNCTION: 00761280
int S::FUN_00761280(int i)
{
    return f_564[i];
}
