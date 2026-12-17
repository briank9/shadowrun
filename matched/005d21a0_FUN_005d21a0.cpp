// STATUS: MATCH (automatch: template indexbig)
struct E { int b[88]; };
struct S {
    char pad_0[0x30];
    E* f_30;
    E* FUN_005d21a0(int);
};

// FUNCTION: 005d21a0
E* S::FUN_005d21a0(int i)
{
    return &f_30[i];
}
