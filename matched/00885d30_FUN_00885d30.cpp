// STATUS: MATCH (automatch: template indexbig)
struct E { int b[11]; };
struct S {
    E* f_0;
    E* FUN_00885d30(int);
};

// FUNCTION: 00885d30
E* S::FUN_00885d30(int i)
{
    return &f_0[i];
}
