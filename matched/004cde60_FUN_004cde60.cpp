// STATUS: MATCH (automatch: template indexbig)
struct E { int b[13]; };
struct S {
    E* f_0;
    E* FUN_004cde60(int);
};

// FUNCTION: 004cde60
E* S::FUN_004cde60(int i)
{
    return &f_0[i];
}
