// STATUS: MATCH (automatch: template indexbig)
struct E { int b[32]; };
struct S {
    E* f_0;
    E* FUN_004ce2c0(int);
};

// FUNCTION: 004ce2c0
E* S::FUN_004ce2c0(int i)
{
    return &f_0[i];
}
