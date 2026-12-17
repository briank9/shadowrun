// STATUS: MATCH (automatch: template indexbig)
struct E { int b[13]; };
struct S {
    char pad_0[0x34];
    E* f_34;
    E* Havok_FUN_00a59000(int);
};

// FUNCTION: 00a59000
E* S::Havok_FUN_00a59000(int i)
{
    return &f_34[i];
}
