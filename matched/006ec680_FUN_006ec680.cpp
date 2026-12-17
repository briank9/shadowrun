// STATUS: MATCH (automatch: template indexbig)
struct E { int b[3]; };
struct S {
    E* f_0;
    E* FUN_006ec680(int);
};

// FUNCTION: 006ec680
E* S::FUN_006ec680(int i)
{
    return &f_0[i];
}
