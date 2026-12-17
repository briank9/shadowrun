// STATUS: MATCH (automatch: template indexbig)
struct E { int b[3]; };
struct S {
    E* f_0;
    E* FUN_004cde80(int);
};

// FUNCTION: 004cde80
E* S::FUN_004cde80(int i)
{
    return &f_0[i];
}
