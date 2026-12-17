// STATUS: MATCH (automatch: template indexbig)
struct E { int b[3]; };
struct S {
    char pad_0[0x8];
    E* f_8;
    E* FUN_004eb1e0(int);
};

// FUNCTION: 004eb1e0
E* S::FUN_004eb1e0(int i)
{
    return &f_8[i];
}
