// STATUS: MATCH (automatch: template indexbig)
struct E { int b[3]; };
struct S {
    char pad_0[0x4];
    E* f_4;
    E* FUN_00504c50(int);
};

// FUNCTION: 00504c50
E* S::FUN_00504c50(int i)
{
    return &f_4[i];
}
