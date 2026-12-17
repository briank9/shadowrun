// STATUS: MATCH (automatch: template arrayat)
struct S {
    int f_0[1];
    int* FUN_00402650(int);
};

// FUNCTION: 00402650
int* S::FUN_00402650(int i)
{
    return &f_0[i];
}
