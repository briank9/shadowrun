// STATUS: MATCH (automatch: template indexbig)
struct E { int b[11]; };
struct S {
    char pad_0[0x4];
    E* f_4;
    E* FUN_004458e0(int);
};

// FUNCTION: 004458e0
E* S::FUN_004458e0(int i)
{
    return &f_4[i];
}
