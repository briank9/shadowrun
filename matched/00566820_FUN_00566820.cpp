// STATUS: MATCH (automatch: template indexbig)
struct E { int b[8]; };
struct S {
    E* f_0;
    E* FUN_00566820(int);
};

// FUNCTION: 00566820
E* S::FUN_00566820(int i)
{
    return &f_0[i];
}
