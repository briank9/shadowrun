// STATUS: MATCH (automatch: template indexbig)
struct E { int b[4]; };
struct S {
    char pad_0[0x4];
    E* f_4;
    E* FUN_008b8e50(int);
};

// FUNCTION: 008b8e50
E* S::FUN_008b8e50(int i)
{
    return &f_4[i];
}
