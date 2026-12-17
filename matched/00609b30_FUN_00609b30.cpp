// STATUS: MATCH (automatch: template arrayat)
struct S {
    int f_0[1];
    int* FUN_00609b30(int);
};

// FUNCTION: 00609b30
int* S::FUN_00609b30(int i)
{
    return &f_0[i];
}
