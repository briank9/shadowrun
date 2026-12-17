// STATUS: MATCH (automatch: template indexbig)
struct E { int b[29]; };
struct S {
    char pad_0[0xf8];
    E* f_f8;
    E* FUN_00595280(int);
};

// FUNCTION: 00595280
E* S::FUN_00595280(int i)
{
    return &f_f8[i];
}
