// STATUS: MATCH (automatch: template indexbig)
struct E { int b[128]; };
struct S {
    E* f_0;
    E* FUN_0062de80(int);
};

// FUNCTION: 0062de80
E* S::FUN_0062de80(int i)
{
    return &f_0[i];
}
