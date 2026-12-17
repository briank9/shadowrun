// STATUS: MATCH (automatch: template indexbig)
struct E { int b[52]; };
struct S {
    char pad_0[0x24];
    E* f_24;
    E* FUN_00595200(int);
};

// FUNCTION: 00595200
E* S::FUN_00595200(int i)
{
    return &f_24[i];
}
