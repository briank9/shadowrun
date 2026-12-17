// STATUS: MATCH (automatch: template indexbig)
struct E { int b[34]; };
struct S {
    E* f_0;
    E* FUN_00555050(int);
};

// FUNCTION: 00555050
E* S::FUN_00555050(int i)
{
    return &f_0[i];
}
