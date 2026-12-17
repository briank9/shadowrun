// STATUS: MATCH (automatch: template arrayat)
struct S {
    int f_0[1];
    int* FUN_005040a0(int);
};

// FUNCTION: 005040a0
int* S::FUN_005040a0(int i)
{
    return &f_0[i];
}
