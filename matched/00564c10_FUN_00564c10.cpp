// STATUS: MATCH (automatch: template indexbig)
struct E { int b[8]; };
struct S {
    E* f_0;
    E* FUN_00564c10(int);
};

// FUNCTION: 00564c10
E* S::FUN_00564c10(int i)
{
    return &f_0[i];
}
