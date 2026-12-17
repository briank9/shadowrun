// STATUS: MATCH (automatch: template indexbig)
struct E { int b[32]; };
struct S {
    E* f_0;
    E* FUN_00546c90(int);
};

// FUNCTION: 00546c90
E* S::FUN_00546c90(int i)
{
    return &f_0[i];
}
