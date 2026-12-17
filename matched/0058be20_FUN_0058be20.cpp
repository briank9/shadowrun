// STATUS: MATCH (automatch: template indexbig)
struct E { int b[3]; };
struct S {
    E* f_0;
    E* FUN_0058be20(int);
};

// FUNCTION: 0058be20
E* S::FUN_0058be20(int i)
{
    return &f_0[i];
}
