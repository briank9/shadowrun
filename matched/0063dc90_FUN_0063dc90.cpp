// STATUS: MATCH
struct S {
    char pad_0[0xc];
    int f_c;
    int* f_10;
    int* FUN_0063dc90();
};

// FUNCTION: 0063dc90
int* S::FUN_0063dc90()
{
    return f_10 + f_c;
}
