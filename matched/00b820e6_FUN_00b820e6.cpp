// STATUS: MATCH (automatch: template indexbig)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
struct E { int b[3]; };
struct S {
    E* f_0;
    E* FUN_00b820e6(int);
};

// FUNCTION: 00b820e6
E* S::FUN_00b820e6(int i)
{
    return &f_0[i];
}
