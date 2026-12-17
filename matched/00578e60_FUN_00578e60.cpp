// STATUS: MATCH (automatch: template indexbig)
struct E { int b[4]; };
struct S {
    char pad_0[0x44];
    E* f_44;
    E* FUN_00578e60(int);
};

// FUNCTION: 00578e60
E* S::FUN_00578e60(int i)
{
    return &f_44[i];
}
