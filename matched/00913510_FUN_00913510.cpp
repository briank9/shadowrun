// STATUS: MATCH
struct S {
    char pad_0[4];
    int* f_4;
    int* FUN_00913510(int i);
};

// FUNCTION: 00913510
int* S::FUN_00913510(int i)
{
    return f_4 + i * 17;
}
