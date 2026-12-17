// STATUS: MATCH (automatch: template indexbig)
struct E { int b[3]; };
struct S {
    char pad_0[0x4];
    E* f_4;
    E* FUN_00504c60(int);
};

// FUNCTION: 00504c60
E* S::FUN_00504c60(int i)
{
    return &f_4[i];
}
