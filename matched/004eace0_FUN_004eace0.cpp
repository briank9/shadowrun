// STATUS: MATCH (automatch: template indexbig)
struct E { int b[3]; };
struct S {
    E* f_0;
    E* FUN_004eace0(int);
};

// FUNCTION: 004eace0
E* S::FUN_004eace0(int i)
{
    return &f_0[i];
}
