// STATUS: MATCH (automatch: template indexbig)
struct E { int b[13]; };
struct S {
    E* f_0;
    E* FUN_00610af0(int);
};

// FUNCTION: 00610af0
E* S::FUN_00610af0(int i)
{
    return &f_0[i];
}
