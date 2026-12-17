// STATUS: MATCH (automatch: template indexbig)
struct E { int b[84]; };
struct S {
    char pad_0[0x4];
    E* f_4;
    E* FUN_00711e80(int);
};

// FUNCTION: 00711e80
E* S::FUN_00711e80(int i)
{
    return &f_4[i];
}
