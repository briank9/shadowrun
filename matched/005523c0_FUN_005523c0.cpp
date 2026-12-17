// STATUS: MATCH (automatch: template indexbig)
struct E { int b[4]; };
struct S {
    char pad_0[0x264];
    E* f_264;
    E* FUN_005523c0(int);
};

// FUNCTION: 005523c0
E* S::FUN_005523c0(int i)
{
    return &f_264[i];
}
