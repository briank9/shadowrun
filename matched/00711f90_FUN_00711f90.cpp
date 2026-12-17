// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x3c];
    int f_3c;
    int* FUN_00711f90();
};

// FUNCTION: 00711f90
int* S::FUN_00711f90()
{
    return &f_3c;
}
