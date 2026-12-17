// STATUS: MATCH (automatch: template indexbig)
struct E { int b[3]; };
struct S {
    char pad_0[0x8];
    E* f_8;
    E* FUN_00727a40(int);
};

// FUNCTION: 00727a40
E* S::FUN_00727a40(int i)
{
    return &f_8[i];
}
